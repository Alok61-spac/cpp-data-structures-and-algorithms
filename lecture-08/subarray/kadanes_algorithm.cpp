// find the maximum sum of contiguous subarray using Kadane's algorithm.
#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int maxsum = INT_MIN;
    int sum = 0;
    int size;
    cout << "Enter the number of subject:";
    cin >> size;
    int marks[size];
    cout << "Enter your subject marks:";
    for (int index = 0; index < size; index++)
    {
        cin >> marks[index];
        sum += marks[index];
        maxsum = max(sum, maxsum);
        if (sum < 0)
        {
            sum = 0;
        }
    }
    cout << maxsum;
    return 0;
}