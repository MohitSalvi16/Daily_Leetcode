class Solution {
public:
    void sortColors(vector<int>& nums) {
        int zero = 0;
        int one = 0;
        int two = 0;
        int n=nums.size();

        for (int i = 0; i < n; i++) {
            if (nums[i] == 0) {
                zero++;
            } else if (nums[i] == 1) {
                one++;
            } else {
                two++;
            }
        }
   

        for(int i=0;i<zero;i++){
            nums[i]=0;
        }
        for(int j=zero;j<zero+one;j++){
            nums[j]=1;
        }
        for(int k=zero+one;k<n;k++){
            nums[k]=2;
        }
    }
};