class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int n = numbers.size();
        vector<int>ans;
        unordered_map<int , int>mpp;

        for(int i = 0; i < n; i++)
        {
            int diff = target - numbers[i];
            if(mpp.find(diff) != mpp.end())
            {
                return {mpp[diff] , i + 1};
            }
            mpp[numbers[i]] = i + 1;
        }
        return {};
    }
};
