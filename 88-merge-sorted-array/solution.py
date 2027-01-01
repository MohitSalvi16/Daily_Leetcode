class Solution:
    def merge(self, nums1: list[int], m: int, nums2: list[int], n: int) -> None:
        size=len(nums1)
        j=0
        for i in range(m,size):
            if j<n:
                nums1[i]=nums2[j]
                j=j+1
        
        nums1.sort()