# C-Programming-Matrix-Rotation-and-Traversal
FAST University – Programming Fundamentals: C – Matrix Rotation, Spiral and Wave Traversal

# Matrix Rotation and Traversal Concepts

This lab focuses on rotating and traversing matrices using C programming. It demonstrates how to store, access, and process elements in two-dimensional arrays using nested loops. The tasks cover rotating a square matrix by 90 and 180 degrees using transpose and row reversal, printing a matrix in spiral order, and printing a matrix in wave (snake) patterns row-wise and column-wise. These exercises develop logical thinking and practical programming skills.

Task 1: Matrix Rotation (90 and 180 Degrees)
Code Type: Two-Dimensional Arrays, Nested For Loops, and While Loop

1.Takes the size of a square matrix and its elements as input from the user. Displays the original matrix.

2.Finds the transpose of the matrix by swapping arr[i][j] with arr[j][i] using a temporary variable.

3.Reverses every row of the transposed matrix using two pointers (left and right) to get the 90 degree rotation.

4.Repeats the same transpose and row reversal steps once more to get the 180 degree rotation.

5.Displays the matrix after each step.

Task 2: Spiral Order Printing
Code Type: Two-Dimensional Arrays, Functions, and While Loop

1.Uses a function that takes the matrix and its size as parameters.

2.Maintains four boundaries: top, bottom, left, and right.

3.Prints the top row from left to right, then the right column from top to bottom.

4.Prints the bottom row from right to left, then the left column from bottom to top, only if rows and columns remain.

5.Moves the boundaries inward and repeats until the whole matrix is printed in spiral order.

Task 3: Wave Printing (Row-wise)
Code Type: Two-Dimensional Arrays, Nested For Loops, and If-Else

1.Takes the number of rows and columns and the elements of the matrix from the user. Displays the original matrix.

2.Uses the modulus operator to check whether the row number is even or odd.

3.Prints even rows from left to right and odd rows from right to left.

4.Displays the matrix in a wave (snake) pattern.

Task 4: Wave Printing (Column-wise)
Code Type: Two-Dimensional Arrays, Nested For Loops, and If-Else

1.Takes the number of rows and columns and the elements of the matrix from the user. Displays the original matrix.

2.Uses the modulus operator to check whether the column number is even or odd.

3.Prints even columns from bottom to top and odd columns from top to bottom.

4.Displays the matrix in a column-wise wave (snake) pattern.


# How to Compile and Run

1.Follow these steps to compile and execute the programs:

2.Download the ZIP file using the link below.

3.Extract the ZIP file into a folder.

3.Open the extracted folder in VS Code or Code::Blocks.

4.Select the required .c file.

5.Open the terminal and compile the program using GCC.

6.Run the generated executable to view the output.

Compilation Commands:

For Linux:
gcc 90degreerotate.c -o program
./program

For Windows:
gcc 90degreerotate.c -o program.exe
program.exe

For spiral order, use:
gcc spiralorder.c -o program
./program

For wave printing, use:
gcc waveprint.c -o program
./program

# Author 
Daniyal Ali
