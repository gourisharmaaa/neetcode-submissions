class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        n = len(nums)
        mpp = {}

        for i in range(0 , n):
            if nums[i] in mpp:
                mpp[nums[i]] += 1
            else:
                mpp[nums[i]] = 1
        
        for key , value in mpp.items():
            if value > 1:
                return True
        
        return False
        