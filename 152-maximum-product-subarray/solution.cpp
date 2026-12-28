class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int n=nums.size();
        int product=1;
        int maxi=INT_MIN;

        for(int i=0;i<n;i++){
            product=product*nums[i];
            maxi=max(product,maxi);
        }

        return maxi;
        
    }
};