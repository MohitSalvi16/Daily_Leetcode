class Solution:
    def fourSum(self, nums: list[int], target: int) -> list[list[int]]:
        n=len(nums)
        st=set()
        for i in range(n):
            for j in range(i+1,n):
                hashmap=set()
                for k in range(j+1,n):
                        sum=nums[i]+nums[j]
                        sum=sum+nums[k]
                        fourth=target-sum
                        if fourth in hashmap:
                            temp=[nums[i],nums[j],nums[k],fourth]
                            temp.sort()
                            st.add(tuple(temp))
                        hashmap.add(nums[k])
        return [list(x) for x in st]