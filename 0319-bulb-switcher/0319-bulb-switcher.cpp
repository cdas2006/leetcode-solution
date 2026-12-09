class Solution {
public:
    int perfectSquare(int n)
    {
        int count = 0;

        for(int i=1;i<=n;i++)
        {
            int x=sqrt(i);

            if(x*x==i)
            count++;
        }

        return count;
    }
    int bulbSwitch(int n) {
        return perfectSquare(n);
    }
};