// =============================================================================
// PROGRAMMING FUNDAMENTALS — Assignment 3
// =============================================================================
//
// TASK: Array Statistics Calculator
//
// Write a C++ program that reads a collection of numbers from the user
// and computes key statistical values using separate functions.
//
// -----------------------------------------------------------------------------
// EXPECTED INPUT / OUTPUT EXAMPLE
// -----------------------------------------------------------------------------
//
//   How many numbers? 5
//   Enter number 1: 4
//   Enter number 2: 7
//   Enter number 3: 2
//   Enter number 4: 9
//   Enter number 5: 1
//
//   Results:
//   Sum:     23
//   Average: 4.6
//   Maximum: 9
//   Minimum: 1
//
// -----------------------------------------------------------------------------
// REQUIREMENTS
// -----------------------------------------------------------------------------
// - You MUST implement each calculation in its own function (see scaffold).
// - You may NOT use any standard library functions like accumulate(), max(),
//   or min(). Implement the logic yourself using loops.
// - N must be a positive integer. If the user enters 0 or a negative number,
//   print an error message and stop.
//

//
// =============================================================================
// YOUR CODE BELOW — remove the // symbols from the scaffold and fill it in
// =============================================================================

#include <iostream>
using namespace std;

int getSum(int values[], int itemCount)
{
    int total = 0;

    for (int i = 0; i < itemCount; i++)
    {
        total += values[i];
    }

    return total;
}

double getAverage(int values[], int itemCount)
{
    return (double)getSum(values, itemCount) / itemCount;
}

int getMaximum(int values[], int itemCount)
{
    int largest = values[0];

    for (int i = 1; i < itemCount; i++)
    {
        if (values[i] > largest)
        {
            largest = values[i];
        }
    }

    return largest;
}

int getMinimum(int values[], int itemCount)
{
    int smallest = values[0];

    for (int i = 1; i < itemCount; i++)
    {
        if (values[i] < smallest)
        {
            smallest = values[i];
        }
    }

    return smallest;
}

int main()
{
    int quantity;

    cout << "How many numbers? ";
    cin >> quantity;

    if (quantity <= 0)
    {
        cout << "Error: N must be a positive integer." << endl;
        return 0;
    }

    int values[quantity];

    for (int i = 0; i < quantity; i++)
    {
        cout << "Enter number " << i + 1 << ": ";
        cin >> values[i];
    }

    cout << "\nResults:" << endl;
    cout << "Sum: " << getSum(values, quantity) << endl;
    cout << "Average: " << getAverage(values, quantity) << endl;
    cout << "Maximum: " << getMaximum(values, quantity) << endl;
    cout << "Minimum: " << getMinimum(values, quantity) << endl;

    return 0;
}


