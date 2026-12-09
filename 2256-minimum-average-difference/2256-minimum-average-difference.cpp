class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        long long mn= INT_MAX;
        long long totalsum=0;
        long long avg=0;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            totalsum+=nums[i];
        }
        long long sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
           int left=sum/(i+1);
           int right=0;
           if(i!=n-1){
             right= (totalsum-sum)/(n-i-1);
           }
           avg=abs(left-right);
           if(avg<mn){
             mn=avg;
             ans=i;
           }
        }
        return ans;
    }
};