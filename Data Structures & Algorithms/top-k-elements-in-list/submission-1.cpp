
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> um;
        int size = nums.size();

        vector<vector<int>> ans(size + 1);

        // Step 1: Calculate frequency
        for(int i = 0; i < size; i++) {
            um[nums[i]]++;
        }

        // Step 2: Put elements into frequency buckets
        for(auto &it : um) {
            ans[it.second].push_back(it.first);
        }

        // Step 3: Traverse buckets in reverse order
        vector<int> result;

        for(int i = size; i >= 1; i--) {
            for(auto &num : ans[i]) {
                result.push_back(num);

                if(result.size() == k) {
                    return result;
                }
            }
        }

        return result;
    }
};
