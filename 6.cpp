#include<iostream>
#include<vector>
using namespace std;
class Solution{
  public:
    int MissingNumber(vector<int>& array, int n)
    {
        int sum1=0,sum2=0;
        for(int i=1;i<=array.size();i++)
        {
            sum1=sum1+i;
        }
        cout<<"sum1"<<sum1;
        for(int i=1;i<array.size();i++)
        {
            sum2=sum2+array[i];
        }
        cout<<"sum2="<<sum2;
        int result=sum1-sum2;
        return result;
    }
};
int main()
{
  int t;
  cin>>t;
  while(t--)
  {
     int n;
     cin>>n;
     vector<int>array(n-1);
    for(int i=0;i<n-1;++i)
    {
      cin>>array[i];
    }
    Solution obj;
    cout<<obj.MissingNumber(array,n)<<"\n";
  }
return 0;
}