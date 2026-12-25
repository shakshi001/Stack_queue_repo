#include<iostream>
#include<vector>

using namespace std;


int nxtgreaterelem(int elem , int indx, vector<int>&nums)
{
    int n = nums.size()*2;
    //cout << n << endl;
    int arrSize = nums.size();
   // cout << arrSize << endl;
    int i = indx;
   // cout << i << endl;
    int j = indx;
    while(j <= n)
    {
      //  i = i % arrSize;
      if(i>=arrSize)
      {
          i = i % arrSize;
      }
       // cout << i << endl;
        if(nums[i] > elem)
        {
           // cout << "hello" << endl;
            return nums[i];
        }
        i = i + 1;
        j = j + 1;
    }

    return -1;
}


int main()
{
    vector<int>nums = {1 , 2 , 3, 4 , 3};
    vector<int> ans;

    for (int i = 0; i < nums.size();i++)
    {
        int nxtgreater = nxtgreaterelem(nums[i], i+1, nums);
        ans.push_back(nxtgreater);
    }

    for (int i = 0; i < ans.size();i++)
    {
        cout << ans[i] << endl;
    }

    return 1;
}