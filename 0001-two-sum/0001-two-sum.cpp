class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int a=0;a<nums.size();a++)
        {
            for(int i=a+1;i<nums.size();i++)
            {
                if(nums[a]+nums[i]== target)
                {
                    return {a,i};
                }
            }
        }
        return {};
    }
};