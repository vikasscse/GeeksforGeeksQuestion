class Solution {
  public:
    string longestCommonPrefix(vector<string> arr) {
        // your code here
        
        if(arr.size()==0)
        return "";
        string ans="";
        int mini=INT_MAX;
        
        for(int i=0;i<arr.size();i++)
        {
            if(mini>arr[i].size())
            mini=arr[i].size();
        }
        
        for(int i=0;i<mini;i++)
        {
            char ch=arr[0][i];
            
            for(int j=1;j<arr.size();j++)
            {
                if(arr[j][i]!=ch)
                return ans;
            }
            ans+=ch;
        }
        return ans;
    }
};