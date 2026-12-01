//print sum of all individual subarrya , total sum of subarray  and no of subarray.
#include<iostream>
using namespace std;

int main(){
    int size;
    cout<<"Enter the size of array:";
    cin>>size;
    int values[size];
    cout<<"Enter valuse for array:";
    int sum = 0;
    int no_of_subarray=0;
    for(int index=0;index<size;index++){
        cin>>values[index];
    }
    for(int start=0;start<size;start++){
        for(int end=start;end<size;end++){
            int individual_sum=0;
            for(int subarray=start;subarray<=end;subarray++){
                sum += values[subarray];
                individual_sum += values[subarray];
                no_of_subarray++;
            }
            cout<<"Sum Of Individual Subarray:"<<individual_sum;
            cout<<endl; 
        }
    }
    cout<<"Sum Of All Subarray:"<<sum<<endl;
    cout<<"No Of Total Subarray:"<<no_of_subarray;
    return 0;
}