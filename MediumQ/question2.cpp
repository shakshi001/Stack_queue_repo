#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std;

// time complexity -> o(m) + o(n) + o(logn)
// space complexity -> o(m);

int nxtgreaterfunc(int indx , vector<int>&nums2, int elem)
{
    for (int i = indx; i < nums2.size();i++)
    {
        if(nums2[i]>elem)
        {
            return nums2[i];
        }
    }

    return -1;
}
int main()
{
    vector<int>nums1 = {4 , 1 , 2};
    vector<int>nums2 = {1 , 3 , 4 , 2};
    unordered_map<int , int>temp;
    vector<int> ans;

    for (int i = 0; i < nums2.size();i++)
    {
        temp[nums2[i]] = i;
    }

    // 1-0 3-1 4-2 2-2

    for (int i = 0;i<nums1.size();i++)
    {
        auto it = temp.find(nums1[i]);

        if(it != temp.end())
        {
            int indx = it->second;
            int elem = it->first;
            int nxtgreater = nxtgreaterfunc(indx + 1, nums2, elem);
            ans.push_back(nxtgreater);
        }
    }

    for (int i = 0; i < ans.size();i++)
    {
        cout << ans[i] << endl;
    }
        return 1;
}