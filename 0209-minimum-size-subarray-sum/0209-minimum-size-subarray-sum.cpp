class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int start=0, end=0;
        int total=INT_MAX, sum=0;

        while(end<nums.size())
        {
            sum += nums[end];

            // Shrink the window
            while(sum >= target)
            {
                total = min(total, end-start+1);

                sum -= nums[start];
                start++;
            }

            // Expand the window
            end++;
        }

        return total == INT_MAX ? 0 : total;
    }
};