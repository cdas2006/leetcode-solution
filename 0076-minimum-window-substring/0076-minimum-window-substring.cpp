class Solution {
public:
    string minWindow(string s, string t) {
        
        int total = t.size();
        unordered_map<char,int>m;

        for(int i=0;i<t.size();i++)
        {
            m[t[i]]++;
        }

        int start=0,end=0,ans=INT_MAX,index=-1;

        while(end<s.size())
        {
            m[s[end]]--; // decrease the count of char as end increases
            if(m[s[end]]>=0) // if decreament is non-negative
            total--;

            // can we decrease the size
            while(total==0 && start<=end)
            {
                // update the length of substring
                if(ans>end-start+1)
                {
                    ans=end-start+1;
                    index=start;
                }

                m[s[start]]++; // removing start means increase value of start in map
                if(m[s[start]]>0)
                total++;

                start++;
            }

            //increase the size
            end++;
        }

        if(index==-1)
        return "";

        string str = "";

        for(int i=index;i<index+ans;i++)
        {
            str+=s[i];
        }

        return str;
    }
};