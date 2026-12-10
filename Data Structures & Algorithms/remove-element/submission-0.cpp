class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int n = nums.size();
        int l = 0 , r = 0;

        while(l <= r && r < n)
        {
            if(nums[l] == val && nums[r] != val)
            {
                swap(nums[l] , nums[r]);
                l++;
            }
            if(nums[l] == val && nums[r] == val)
            {
                r++;
            }
            if(nums[l] != val && nums[r] != val)
            {
                l++;
                r++;
            }
        }
        return l;
    }
};