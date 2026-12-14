
#include <fstream>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

const int MAX_STUDENTS = 100;
const int NAME_WIDTH = 10;
const int ID_WIDTH = 8;
const int GPA_WIDTH = 6;
const int GPA_DECIMALS = 1;
const string INPUT_FILE_NAME = "student.txt";
const string OUTPUT_FILE_NAME = "sorted_student.txt";

int main()
{
    string names[MAX_STUDENTS];
    int ids[MAX_STUDENTS];
    double gpas[MAX_STUDENTS];
    int studentCount = 0;

    // Open the input file and stop with a clear message if it fails.
    ifstream inputFile(INPUT_FILE_NAME);
    if (!inputFile)
    {
        cout << "Error: could not open " << INPUT_FILE_NAME << ". No sort was performed." << endl;
        return 1;
    }

    // Read all three fields of each record into parallel arrays.
    while (studentCount < MAX_STUDENTS &&
           inputFile >> names[studentCount] >> ids[studentCount] >> gpas[studentCount])
    {
        studentCount++;
    }
    inputFile.close();

    if (studentCount == 0)
    {
        cout << "Error: no records were read from " << INPUT_FILE_NAME << ". No sort was performed." << endl;
        return 1;
    }

    // Insertion sort by name. Each ID and GPA moves together with its name.
    for (int i = 1; i < studentCount; i++)
    {
        string keyName = names[i];
        int keyId = ids[i];
        double keyGpa = gpas[i];
        int j = i - 1;

        while (j >= 0 && names[j] > keyName)
        {
            names[j + 1] = names[j];
            ids[j + 1] = ids[j];
            gpas[j + 1] = gpas[j];
            j--;
        }

        names[j + 1] = keyName;
        ids[j + 1] = keyId;
        gpas[j + 1] = keyGpa;
    }

    // Open the output file and stop with a clear message if it fails.
    ofstream outputFile(OUTPUT_FILE_NAME);
    if (!outputFile)
    {
        cout << "Error: could not open " << OUTPUT_FILE_NAME << " for writing. Sorted file was not created." << endl;
        return 1;
    }

    // Write each sorted record with aligned columns.
    outputFile << fixed << setprecision(GPA_DECIMALS);
    for (int i = 0; i < studentCount; i++)
    {
        outputFile << left << setw(NAME_WIDTH) << names[i]
                   << right << setw(ID_WIDTH) << ids[i]
                   << setw(GPA_WIDTH) << gpas[i] << endl;
    }
    outputFile.close();

    cout << "Sorted " << studentCount << " records from " << INPUT_FILE_NAME
         << " into " << OUTPUT_FILE_NAME << "." << endl;
    return 0;
}
