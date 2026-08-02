// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 4
// =============================================================================
//
// TASK: Matrix Operations
//
// Write a C++ program that performs three operations on matrices (2D arrays),
// each implemented in its own function.
//
// NOTE: Use a fixed maximum size of 10 for array dimensions.
//       Declare arrays as int matrix[10][10].
//
// -----------------------------------------------------------------------------
// PART A — Transpose a Matrix
// -----------------------------------------------------------------------------
// - Read an M x N matrix from the user.
// - Compute and display its transpose (rows become columns, columns become rows).
//
// Example (2 x 3 input):
//
//   Original Matrix:      Transposed Matrix:
//   1  2  3               1  4
//   4  5  6               2  5
//                         3  6
//
// -----------------------------------------------------------------------------
// PART B — Add Two Matrices
// -----------------------------------------------------------------------------
// - Read two matrices of exactly the same size (M x N).
// - Compute their element-wise sum and display the result.
//
// -----------------------------------------------------------------------------
// PART C — Multiply Two Matrices
// -----------------------------------------------------------------------------
// - Read matrix A of size M x N and matrix B of size N x P.
//   (Number of COLUMNS in A must equal number of ROWS in B.)
// - Compute and display the matrix product A x B (result is M x P).
//
// -----------------------------------------------------------------------------
// EXPECTED INPUT FORMAT
// -----------------------------------------------------------------------------
// The user enters each row's values one at a time:
//
//   Enter number of rows: 2
//   Enter number of columns: 3
//   Enter element [0][0]: 1
//   Enter element [0][1]: 2
//   ...
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - Use nested loops for all operations (no external libraries).
// - Each operation must be in its own function (see scaffold below).
// - Display each matrix in a neat, aligned grid using setw().
// - Tip: Complete Part A first, then Parts B and C.
//

// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

void inputMatrix(int grid[10][10], int rowCount, int colCount)
{
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << "Enter element [" << i << "][" << j << "]: ";
            cin >> grid[i][j];
        }
    }
}

void displayMatrix(int grid[10][10], int rowCount, int colCount)
{
    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            cout << setw(5) << grid[i][j];
        }
        cout << endl;
    }
}

void transposeMatrix(int grid[10][10], int rowCount, int colCount)
{
    int transposed[10][10];

    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            transposed[j][i] = grid[i][j];
        }
    }

    cout << "\nTransposed Matrix:\n";
    displayMatrix(transposed, colCount, rowCount);
}

void addMatrices(int firstGrid[10][10], int secondGrid[10][10], int rowCount, int colCount)
{
    int sumGrid[10][10];

    for (int i = 0; i < rowCount; i++)
    {
        for (int j = 0; j < colCount; j++)
        {
            sumGrid[i][j] = firstGrid[i][j] + secondGrid[i][j];
        }
    }

    cout << "\nSum Matrix:\n";
    displayMatrix(sumGrid, rowCount, colCount);
}

void multiplyMatrices(int firstGrid[10][10], int secondGrid[10][10], int resultGrid[10][10], int rowsA, int colsA, int colsB)
{
    for (int i = 0; i < rowsA; i++)
    {
        for (int j = 0; j < colsB; j++)
        {
            resultGrid[i][j] = 0;

            for (int k = 0; k < colsA; k++)
            {
                resultGrid[i][j] += firstGrid[i][k] * secondGrid[k][j];
            }
        }
    }

    cout << "\nProduct Matrix:\n";
    displayMatrix(resultGrid, rowsA, colsB);
}

int main()
{
    int choice;

    cout << "1. Transpose Matrix\n";
    cout << "2. Add Matrices\n";
    cout << "3. Multiply Matrices\n";
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice == 1)
    {
        int rowCount, colCount;
        int grid[10][10];

        cout << "Enter number of rows: ";
        cin >> rowCount;
        cout << "Enter number of columns: ";
        cin >> colCount;

        inputMatrix(grid, rowCount, colCount);

        cout << "\nOriginal Matrix:\n";
        displayMatrix(grid, rowCount, colCount);

        transposeMatrix(grid, rowCount, colCount);
    }
    else if (choice == 2)
    {
        int rowCount, colCount;
        int firstGrid[10][10], secondGrid[10][10];

        cout << "Enter number of rows: ";
        cin >> rowCount;
        cout << "Enter number of columns: ";
        cin >> colCount;

        cout << "\nEnter first matrix:\n";
        inputMatrix(firstGrid, rowCount, colCount);

        cout << "\nEnter second matrix:\n";
        inputMatrix(secondGrid, rowCount, colCount);

        addMatrices(firstGrid, secondGrid, rowCount, colCount);
    }
    else if (choice == 3)
    {
        int rowsA, colsA, rowsB, colsB;
        int firstGrid[10][10], secondGrid[10][10], resultGrid[10][10];

        cout << "Enter rows of first matrix: ";
        cin >> rowsA;
        cout << "Enter columns of first matrix: ";
        cin >> colsA;

        cout << "\nEnter first matrix:\n";
        inputMatrix(firstGrid, rowsA, colsA);

        cout << "Enter rows of second matrix: ";
        cin >> rowsB;
        cout << "Enter columns of second matrix: ";
        cin >> colsB;

        if (colsA != rowsB)
        {
            cout << "Matrix multiplication is not possible." << endl;
            return 0;
        }

        cout << "\nEnter second matrix:\n";
        inputMatrix(secondGrid, rowsB, colsB);

        multiplyMatrices(firstGrid, secondGrid, resultGrid, rowsA, colsA, colsB);
    }
    else
    {
        cout << "Invalid choice." << endl;
    }

    return 0;
}
