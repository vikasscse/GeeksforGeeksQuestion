class Solution {
  public:
    string findSum(string &s1, string &s2) {
        // code here
        string ans="";
        int num,rem,carry=0;
        
        int i=s1.size()-1;
        int j=s2.size()-1;
        
        while(i >= 0 && j>=0)
        {
            num=(s1[i]-'0')+(s2[j]-'0')+carry;
            carry=num/10;
            rem=num%10;
            ans+=(rem+'0');
            i--;
            j--;
        }
        while(i>=0)
        {
            num=(s1[i]-'0')+carry;
            carry=num/10;
            rem=num%10;
            ans+=(rem+'0');
            i--;
        }
        while(j>=0)
        {
            num=(s2[j]-'0')+carry;
            carry=num/10;
            rem=num%10;
            ans+=(rem+'0');
            j--;
        }
        if(carry)
        ans+=(carry+'0');
        
        int k=ans.size()-1;
        while(k>0 && ans[k]=='0')
        {
            ans.pop_back();
            k--;
        }
        
        reverse(ans.begin(),ans.end());
        
        return ans;
    }
};