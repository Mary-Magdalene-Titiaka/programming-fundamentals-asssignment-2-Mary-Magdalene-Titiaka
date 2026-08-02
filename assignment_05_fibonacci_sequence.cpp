// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 5
// =============================================================================
//
// TASK: Fibonacci Sequence Generator
//
// The Fibonacci sequence is a series of numbers where each number is the sum
// of the two numbers before it:
//
//   0, 1, 1, 2, 3, 5, 8, 13, 21, 34, ...
//
// Write a C++ program with TWO parts, each implemented as a function.
//
// -----------------------------------------------------------------------------
// PART A — Print the First N Terms
// -----------------------------------------------------------------------------
// - Ask the user how many terms (N) to display.
// - Print the first N numbers of the Fibonacci sequence on one line.
//
// Example:
//   How many terms? 7
//   Fibonacci sequence: 0 1 1 2 3 5 8
//
// -----------------------------------------------------------------------------
// PART B — Check if a Number Belongs to the Sequence
// -----------------------------------------------------------------------------
// - Ask the user to enter a number.
// - Determine whether that number is a Fibonacci number.
// - Print an appropriate message.
//
// Example:
//   Enter a number to check: 13
//   13 is a Fibonacci number.
//
//   Enter a number to check: 20
//   20 is NOT a Fibonacci number.
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - Use a loop (not recursion) to generate the sequence in both parts.
// - N must be a positive integer. If it is not, print an error message.
// - Each part must be implemented in its own function (see scaffold below).
//

//
// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================


#include <iostream>
using namespace std;

void printFibonacci(int termCount)
{
    if (termCount <= 0)
    {
        cout << "Error: Number of terms must be positive." << endl;
        return;
    }

    int previous = 0, current = 1, nextTerm;

    cout << "Fibonacci sequence: ";

    for (int i = 1; i <= termCount; i++)
    {
        if (i == 1)
        {
            cout << previous << " ";
        }
        else if (i == 2)
        {
            cout << current << " ";
        }
        else
        {
            nextTerm = previous + current;
            cout << nextTerm << " ";
            previous = current;
            current = nextTerm;
        }
    }

    cout << endl;
}

void checkFibonacci(int targetValue)
{
    if (targetValue < 0)
    {
        cout << targetValue << " is NOT a Fibonacci number." << endl;
        return;
    }

    int previous = 0, current = 1, nextTerm = 0;

    while (nextTerm < targetValue)
    {
        nextTerm = previous + current;
        previous = current;
        current = nextTerm;
    }

    if (targetValue == 0 || targetValue == 1 || nextTerm == targetValue)
    {
        cout << targetValue << " is a Fibonacci number." << endl;
    }
    else
    {
        cout << targetValue << " is NOT a Fibonacci number." << endl;
    }
}

int main()
{
    int termCount, targetValue;

    cout << "How many terms? ";
    cin >> termCount;

    printFibonacci(termCount);

    cout << "Enter a number to check: ";
    cin >> targetValue;

    checkFibonacci(targetValue);

    return 0;
}


