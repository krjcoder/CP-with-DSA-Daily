class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
        vector<int> result;
        int runningSum = 0;
        for(int i = 0; i < nums.size(); i++){
            runningSum += nums[i];
            result.push_back(runningSum);
        }
        return result;
    }
};