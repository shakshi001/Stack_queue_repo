#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main()
{
    vector<int>arr = {1 , 2 ,3};

    int sum = 0;
    for (int i = 0; i < arr.size();i++)
    {
        int smallest = arr[i];
        int largest = arr[i];
        for (int j = i; j < arr.size();j++)
        {
             smallest = min(smallest , arr[j]);
             //cout << smallest << endl;
             largest = max(largest, arr[j]);
            // cout << largest << endl;

             sum = sum +  (largest - smallest);
        }
    }

    cout << sum << endl;
    return 1;
}