class Solution {
public:
    void sortColors(vector<int>& nums) {
        int n = nums.size();
        int zeros = 0 , ones = 0 , twos = 0;
       // int i = 0;

        for(int i = 0; i < n; i++)
        {
            if(nums[i] == 0)
            {
                zeros++;
            }
            else if(nums[i] == 1)
            {
                ones++;
            }
            else
            {
                twos++;
            }
        }

        for(int i = 0; i < n; i++)
        {
            if(zeros != 0)
            {
                nums[i] = 0;
                zeros--;
            }
            else if(ones != 0)
            {
                nums[i] = 1;
                ones--;
            }
            else if(twos != 0)
            {
                nums[i] = 2;
                twos--;
            }
        }
    }
};