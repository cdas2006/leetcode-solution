class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        
        sort(intervals.begin(),intervals.end());

        vector<vector<int>>ans;

        // ab sabhi interval ko iterate karke dekho kya overlapping exist 
        // we can simply compare the last element of pre with the first of cur
        // if cur<pre , then these are overlapped

        for(auto &interval : intervals)
        {
            if(ans.empty() || interval[0]>ans.back()[1])
            {
                ans.push_back(interval);
            }

             else {
                ans.back()[1] = max(ans.back()[1], interval[1]);
            }
        }

        return ans;

    }
};