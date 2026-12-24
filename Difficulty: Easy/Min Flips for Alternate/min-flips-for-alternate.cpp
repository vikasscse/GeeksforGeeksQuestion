class Solution {
  public:
    int minFlips(string &s) {
        // code here
        bool flag=true;
        int count1=0;
        int count2=0;
        
        for(int i=0;i<s.size();i++)
        {
            if(flag)
            {
                if(s[i]=='0')
                count1++;
                flag=false;
            }
            else
            {
                if(s[i]=='1')
                count1++;
                flag=true;
            }
        }
        
        flag=false;
        for(int i=0;i<s.size();i++)
        {
            if(flag)
            {
                if(s[i]=='0')
                count2++;
                flag=false;
            }
            else
            {
                if(s[i]=='1')
                count2++;
                flag=true;
            }
        }
        return min(count1,count2);
    }
};