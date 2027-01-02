class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        vector<pair<int,int>> ans;
        vector<int> out;

        
        for (int num : nums) {
            mp[num]++;
        }

        for (auto& p : mp) {
            ans.push_back({p.second, p.first});
        }

        
        sort(ans.rbegin(), ans.rend());

      
        for (int i = 0; i < k; i++) {
            out.push_back(ans[i].second);
        }
        return out;
    }
};