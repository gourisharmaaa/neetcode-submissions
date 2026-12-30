class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size();
        int l = 0 , r = 0;
        int minilen = INT_MAX;
        int sum = 0;

        while(r < n)
        {
            sum = nums[r] + sum;

            while(sum >= target)
            {
                int len = r - l + 1;
                minilen = min(minilen , len);
                sum -= nums[l];
                l++;
            }   

            if(sum < target)
            {
                r++;
            }
        }

        if(minilen < INT_MAX)
        {
            return minilen;
        }
        return 0;
    }
};