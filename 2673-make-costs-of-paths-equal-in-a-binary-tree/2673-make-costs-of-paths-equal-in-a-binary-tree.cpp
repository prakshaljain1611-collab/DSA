class Solution {
public:
    int minIncrements(int n, vector<int>& cost) {
        int ans=0;
        for(int i=n/2;i>0;i--){
            int left= 2*i;
            int right= 2*i+1;
            ans+= abs(cost[left-1]-cost[right-1]);
            cost[i-1] += max(cost[left-1],cost[right-1]);
        }
        return ans;
    }
};