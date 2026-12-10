class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }
        for(auto &a : operations) {
            int oldVal = a[0];
            int newVal = a[1];
            int index = mp[oldVal];
            nums[index] = newVal;
            mp[newVal] = index;
        }
        return nums;
    }
};