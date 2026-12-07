class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>um;
        vector<int> ans (2,-1);
        for(int i=0; i<nums.size();i++){
            if(um.find(nums[i])!= um.end()){
                ans[0] = um[nums[i]];
                ans[1] = i;
                return ans;
            }
            else{
                um[target-nums[i]] = i;
            }
        }
        return ans;
        
    }
};
