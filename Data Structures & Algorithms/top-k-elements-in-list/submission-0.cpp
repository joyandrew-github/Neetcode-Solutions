class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;

        // Step 1: Count frequencies
        for (int num : nums) {
            frequency[num]++;
        }

        // Step 2: Max heap {frequency, number}
        priority_queue<pair<int, int>> pq;

        for (auto it : frequency) {
            pq.push({it.second, it.first});
        }

        // Step 3: Extract top K elements
        vector<int> ans;

        for (int i = 0; i < k; i++) {
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;
    }
};