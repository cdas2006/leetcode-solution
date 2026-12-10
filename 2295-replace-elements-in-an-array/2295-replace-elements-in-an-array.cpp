
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int, int> mp;

        // Store number -> index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Perform operations
        for(auto &op : operations) {
            int from = op[0];
            int to = op[1];

            int index = mp[from];

            nums[index] = to;

            mp.erase(from);
            mp[to] = index;
        }

        return nums;
    }
};
