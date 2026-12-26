class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int>m;
        for(int x:bulbs){
            m[x]++;
        }
        for(auto x:m){
            if(x.second%2!=0){
                ans.push_back(x.first);
            }
        }
        return ans;
    }
};