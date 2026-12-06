class Solution:
    def search(self, nums: List[int], target: int) -> int:
        low = 0
        high = len(nums) -1 
        findInd = -1

        while low <= high:
            mid = low + (high - low) // 2
            if nums[mid] == target: return mid
            if nums[mid] >= target  and nums[low] <= target: 
                high = mid -1 
            elif nums[mid] >= target and nums[low] >= target:
                low = mid + 1 
            elif nums[mid] <= target and nums[high] >= target: 
                low = mid + 1
            elif nums[mid] <= target and nums[high] <= target: 
                high = mid - 1
                
        return findInd 