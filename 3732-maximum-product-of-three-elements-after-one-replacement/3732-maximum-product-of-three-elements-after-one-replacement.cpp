class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long maxi = 0;
        long long smax = 0;

        for (int i = 0; i < nums.size(); i++) {
            int x = abs(nums[i]);

            if (x > maxi) 
            {
                smax = maxi;
                maxi = x;
            }
            else if (x > smax) 
            {
                smax = x;
            }
        }

       long long product = maxi*smax*100000;
       return product;
    }
};