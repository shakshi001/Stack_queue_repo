#include<iostream>
#include<vector>

using namespace std;


int main()
{
    vector<int>arr = {1 ,2 , 3 , 4 ,5};
    vector<int>ans;

    for (int i = 0; i < arr.size();i++)
    {
        int val = arr[i];
        int flag = 0;
        for (int j = i + 1; j < arr.size();j++)
        {
            if(val > arr[j])
            {
                flag = 1;
                ans.push_back(arr[j]);
                break;
            }
        }
      
      if(flag == 0){
        ans.push_back(-1);
      }
    }

    for (int i = 0;i<ans.size();i++)
        cout << ans[i] << endl;
        return 1;
}