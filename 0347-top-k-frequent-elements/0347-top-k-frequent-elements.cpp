class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int,int> freq;
        for (int x : nums) freq[x]++;

        // bucket[i] = wo saare elements jinki frequency i hai
        vector<vector<int>> bucket(n + 1);
        for (auto& p : freq) {
            bucket[p.second].push_back(p.first);
        }

        vector<int> ans;
        for (int i = n; i >= 1 && ans.size() < k; i--) {   // highest freq se peeche
            for (int x : bucket[i]) {
                ans.push_back(x);
                if (ans.size() == k) break;
            }
        }
        return ans;
    }
};