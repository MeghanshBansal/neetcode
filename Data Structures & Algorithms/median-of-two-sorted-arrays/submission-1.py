class Solution:
    def findMedianSortedArrays(self, nums1: List[int], nums2: List[int]) -> float:
        if len(nums1) == 0 and len(nums2) == float('-inf'): 
            return -1 
        # nums1 is empty
        if len(nums1) == 0:
            #nums2 has odd length
            if len(nums2) & 1: 
                return nums2[len(nums2) // 2]
            #nums2 has even length
            else: 
                return (nums2[len(nums2) // 2] + nums2[(len(nums2) // 2) + 1]) / 2
        
        # nums2 is empty
        if len(nums2) == 0:
            # nums1 is odd length
            if len(nums1) & 1: 
                return nums1[len(nums1) // 2]
            else: 
                return (nums1[len(nums1) // 2] + nums1[(len(nums1) // 2) + 1]) / 2

        if len(nums1) > len(nums2): 
            nums1, nums2 = nums2, nums1
        
        m = len(nums1) 
        n = len(nums2) 
        total = (m + n) 
        half = total // 2

        i, j = 0, m - 1
        while True: 
            mid1 = (i + j) // 2
            mid2 = half - mid1 - 2

            Aleft = nums1[mid1] if mid1 >= 0 else float('-inf')
            Aright = nums1[mid1+1] if mid1+1 < m else float('inf')

            Bleft = nums2[mid2] if mid2 >= 0 else float('-inf')
            Bright = nums2[mid2+1] if mid2+1 <n else float('inf')

            if Aleft <= Bright and Bleft <= Aright:
                if total & 1: 
                    return min(Aright, Bright)
                else: 
                    return (max(Aleft, Bleft) + min(Aright, Bright)) / 2

            if Aleft > Bright: 
                j = mid1 - 1
            else: 
                i = mid1 + 1

        return float('inf')