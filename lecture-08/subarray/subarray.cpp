//display subarray of an array
#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter the size of array:";
    cin >> size;
    int values[size];
    cout << "enter values:";
    for (int index = 0; index < size; index++)
    {
        cin >> values[index];
    }
    for (int start = 0; start < size; start++)
    {
        for (int end = start; end < size; end++)
        {
            for (int subarray = start; subarray <= end; subarray++)
            {
                cout << values[subarray];
            }
            cout << endl;
        }
    }
    return 0;
}