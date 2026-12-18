class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       unordered_map<int, int> M;
       int len = nums.size();
       for(int i = 0; i < len; i++){
            if(M.count(nums[i])) return vector<int>{M[nums[i]], i};
            M[target - nums[i]] = i;
       }
       return {};
    }
};