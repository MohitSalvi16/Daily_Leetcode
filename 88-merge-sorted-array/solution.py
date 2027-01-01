class Solution:
    def merge(self, nums1: list[int], m: int, nums2: list[int], n: int) -> None:
        left=0
        right=0
        nums3=[0]*(m+n)
        index=0
        while left<m and right <n:
            if nums1[left]<nums2[right]:
                nums3[index]=nums1[left]
                index=index+1
                left=left+1
            else:
                nums3[index]=nums2[right]
                index=index+1
                right=right+1
        while left <m:
            nums3[index]=nums1[left]
            index=index+1
            left=left+1
        while right <n:
            nums3[index]=nums2[right]
            index=index+1
            right=right+1

        for i in range(m+n):
            nums1[i]=nums3[i]
    
        