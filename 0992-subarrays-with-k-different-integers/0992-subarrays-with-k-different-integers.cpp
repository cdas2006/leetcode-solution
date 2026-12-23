class Solution {
public:
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        int total = 0;
       // Atleast(k) - Atleast(k+1)
        unordered_map<int,int>freq;

        int start=0,end=0,n=nums.size(),count=0; // count diff integer
        
        // for Atleast(k)
        while(end<n)
        {
            freq[nums[end]]++;

            // for first time of every num
            if(freq[nums[end]]==1)
            count++;

            // increase the window size till count==k

            // decrease the window size when count becomes equal k
            while(count>=k)
            {
                total += n-end;
                freq[nums[start]]--;
                if(freq[nums[start]]==0)
                count--;

                start++;
            }

            end++;
        }
        // for atleast k+1
        start=0,end=0,count=0;
        freq.clear();

         while(end<n)
        {
            freq[nums[end]]++;

            // for first time of every num
            if(freq[nums[end]]==1)
            count++;

            // increase the window size till count==k

            // decrease the window size when count becomes equal k
            while(count>=k+1)
            {
                total -= n-end;
                freq[nums[start]]--;
                if(freq[nums[start]]==0)
                count--;

                start++;
            }

            end++;
        }

        return total;

    }
};