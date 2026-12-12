class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long maxi = 0;
        long long smax = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (abs(nums[i]) > maxi) 
            {
                smax = maxi;
                maxi = abs(nums[i]);
            }
            else if (abs(nums[i]) > smax) 
            {
                smax = abs(nums[i]);
            }
        }

       long long product = maxi*smax*100000;
       return product;
    }
};