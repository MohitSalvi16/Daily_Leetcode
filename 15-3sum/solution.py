class Solution:
    def threeSum(self, nums: list[int]) -> list[list[int]]:
        n=len(nums)
        st=set()

        for i in range(n):
            hashmap=set()
            for j in range(i+1,n):
                    third=-(nums[i] + nums[j])
                    if third in hashmap:
                        temp=[nums[i],nums[j],third]
                        temp.sort()
                        st.add(tuple(temp))
                    hashmap.add(nums[j])
        ans=[list(t) for t in st]

        return ans

