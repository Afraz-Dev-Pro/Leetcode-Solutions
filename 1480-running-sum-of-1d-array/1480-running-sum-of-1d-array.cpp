class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {
         vector<int> Result;
        int CurrentSum = 0;
        for(int i = 0; i < nums.size(); i++){
            CurrentSum += nums[i];
            Result.push_back(CurrentSum);
        }
        return Result;
        }
    };
