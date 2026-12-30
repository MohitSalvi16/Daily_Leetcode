class Solution:
    def threeSum(self, nums: list[int]) -> list[list[int]]:
        n=len(nums)
        st=set()

        for i in range(n):
            for j in range(i+1,n):
                for k in range(j+1,n):
                    if nums[i] + nums[j] + nums[k] == 0:
                        temp=[nums[i],nums[j],nums[k]]
                        temp.sort()
                        st.add(tuple(temp))
        ans=[list(t) for t in st]

        return ans
                        
