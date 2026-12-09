class Solution {
    public boolean hasDuplicate(int[] nums) {
        int n = nums.length;
        HashMap<Integer , Integer>mpp = new HashMap<>();

        for(int i = 0; i < n; i++)
        {
            mpp.put(nums[i] , mpp.getOrDefault(nums[i] , 0) + 1);
        }
        for(Map.Entry<Integer , Integer>m : mpp.entrySet())
        {
            if(m.getValue() > 1)
            {
                return true;
            }
        }
        return false;
    }
}