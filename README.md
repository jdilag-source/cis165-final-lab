How do you read the three fields, and how do you keep each record together during sorting?
Name the sorting algorithm you used and trace one pass or insertion with the assigned records.
-The date is run into the same index of three parallel arrays. So 0 holds Alex's name and 1 holds Marias and continues. During sorting, the same index is used for all three arrays. When a name is moved from position j to j + 1 so does ID and GPA. The three arrays never get out of step and end up attached with the wrong name. 
How do you ensure an already sorted file and a reverse-ordered file both work?
-each record is taken in turn and slid left past every larger name until it reaches its place. 
How do fstream, setw, your working directory, and the file-open checks affect the result? If you attempt the optional average, show its calculation.
-Without fstream the program couldn't get data in from the file or write the results out. setw sets the fixed width for the next value written so the collumn lines up. For working directory the program opens up student.txt by its bare name, so the file has to be in the folder the program runs from. Without the checks, a missing file would leave the arrays empty and the program might report a successful sort when nothing happened. The program also stops if zero records were read. 
