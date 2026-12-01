//find the product of all subarrays of an array
#include <iostream>
using namespace std;

int main()
{
    int size;
    cout << "Enter the size of array:";
    cin >> size;
    int values[size];
    cout << "Enter the numbers in array:";
    for (int index = 0; index < size; index++)
    {
        cin >> values[index];
    }
    int product = 1;
    for (int start = 0; start < size; start++)
    {
        for (int end = start; end < size; end++)
        {
            int individual_product = 1;
            for (int subarray = start; subarray <= end; subarray++)
            {
                product *= values[subarray];
                individual_product *= values[subarray];
            }
            cout << "Individual product of elements in subarray:" << individual_product << endl;
        }
    }
    cout << "Total product of elements in subarray:" << product;
    return 0;
}