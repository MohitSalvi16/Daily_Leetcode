class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        
        int n=nums.size();
        set<vector<int>> st;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                for(int k=j+1;k<n;k++){
                    for(int l=k+1;l<n;l++){
                        long long sum=nums[i]+nums[j];
                        sum=sum+nums[k];
                        sum=sum+nums[l];
                        if(sum==target){
                            vector<int> tmp={nums[i],nums[j],nums[k],nums[l]};
                            sort(tmp.begin(),tmp.end());
                            tmp.push_back(tmp);
                        }
                    }
                }
            }
        }
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
    }
};