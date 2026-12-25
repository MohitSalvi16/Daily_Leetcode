class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> mp;
        
        int n=nums.size();
        for(int i=0;i<n;i++){
        mp[nums[i]]++;
        }

        int ans=nums[0];
        int maxi;

        for(auto it: mp){
            if(it.second>=2){
                maxi=it.first;
            }
            ans=max(ans,maxi);
        }
        return ans;
    }
};