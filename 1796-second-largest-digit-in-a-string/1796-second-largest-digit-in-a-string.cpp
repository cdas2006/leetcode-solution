class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int slargest = -1;

        for(int i=0;i<s.size();i++)
        {
            if(s[i] >= '0' && s[i] <= '9')
            {
                if(s[i]-'0'>largest)
                {
                    slargest=largest;
                    largest=s[i]-'0';
                }
                else if(s[i]-'0'>slargest && s[i]-'0'<largest)
                slargest=s[i]-'0';
            }
        }

        return slargest;
    }
};