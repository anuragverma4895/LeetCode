class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n=nums.size();
        int a=nums[0];
        int ans=0;
        for(int i=1;i<n;i++){
            if(nums[i]>a){
                ans+=nums[i]-a;
                a=nums[i];
            }else{
                a=nums[i];
            }
        }
        return ans;
    }
};