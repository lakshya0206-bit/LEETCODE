class Solution {
public:
    vector<int> findDuplicates(vector<int>& arr) {
        unordered_map<int, int> freq;
        for (int x : arr) {
            freq[x]++;
        }

        vector<int> ans;
        for (auto p : freq) {
            if (p.second > 1) {
                ans.push_back(p.first);
            }
        }
        return ans;
    }
};
 