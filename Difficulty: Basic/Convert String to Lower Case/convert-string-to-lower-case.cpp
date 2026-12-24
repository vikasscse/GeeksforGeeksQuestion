class Solution {
  public:
    string toLower(string& s) {
        // code here
        string ans="";
        for(int i=0;i<s.size();i++)
        {
            if(s[i]>='a' && s[i]<='z')
            ans+=s[i];
            else
            ans+=(s[i]-'A'+'a');
        }
        return ans;
    }
};