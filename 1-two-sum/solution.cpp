class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        vector<int> ans;
        int first;
        int second;
        int n=nums.size();
        for(int i=0;i<n;i++){
           int compartment=target-nums[i];
            if(mp.find(compartment)!=mp.end()){

                return {mp[compartment],i};
            }
             mp[nums[i]]=i;
        }
    
        return {};
    }
};