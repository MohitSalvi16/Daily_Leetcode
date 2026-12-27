class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        
        int n=nums.size();

        vector<int> ans;

        for(int i=0;i<n;i++){
            mp[nums[i]]++;

            if(mp[nums[i]]==((n/3)+1)){
                ans.push_back(nums[i]);
            }
        }
        
        return ans;
    }
};