#include<iostream>
#include<vector>

using namespace std;



int  nextgreaterfunc(int indx , int elem, vector<int>&nums2)
{
    for (int i = indx; i < nums2.size();i++)
    {
        if(nums2[i] > elem)
        {
            return nums2[i];
        }
    }

    return -1;
}
int main()
{
    vector<int> nums1 = {4, 1, 2};
    vector<int> nums2 = {1, 3, 4, 2};
    vector<int> ans;

    for (int i = 0; i < nums1.size();i++)
    {
        int el = nums1[i];
        //cout << el << endl;
        for (int j = 0;j<nums2.size();j++)
        {
            if(nums2[j] == el)
            {
                int nextgreater = nextgreaterfunc(j + 1, el, nums2);
               // cout << nextgreater << endl;
                ans.push_back(nextgreater);
            }
        }
    }

    for (int i = 0; i < ans.size();i++)
    {
        cout << ans[i] << endl;
    }
        return 1;
}