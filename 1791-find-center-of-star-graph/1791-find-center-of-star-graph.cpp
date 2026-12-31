class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        // jis vertex ke saath baki sabhi vertex join hote hoo
        int n = edges.size();
        vector<int> freq(n+2, 0);

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < edges[i].size(); j++) {
                freq[edges[i][j]]++;
            }
        }

        for (int i = 0; i < n; i++)
            for (int j = 0; j < edges[i].size(); j++) {
                if (freq[edges[i][j]] == n)
                    return edges[i][j];
            }

            return 0;
    }
};