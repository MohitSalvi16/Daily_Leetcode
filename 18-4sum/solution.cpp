class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        
        int n=nums.size();
        set<vector<int>> st;
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                set<long long> hashmap;
                for(int k=j+1;k<n;k++){
                        long long sum=nums[i]+nums[j];
                        sum=sum+nums[k];
                        long long fourth=target-(sum);
                        if(hashmap.find(fourth)!=hashmap.end()){
                            vector<int> tmp={nums[i],nums[j],nums[k],(int)fourth};
                            sort(tmp.begin(),tmp.end());
                            st.insert(tmp);
                        }
                        hashmap.insert(nums[k]);
                    }
            }
        }
        vector<vector<int>> ans(st.begin(),st.end());
        return ans;
    }
};