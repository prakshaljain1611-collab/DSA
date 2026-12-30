class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> m;
        for (string x : arr) {
            m[x]++;
        }
        int i = 0;
        string ans = "" ;
        for (string x : arr) {
           if(m[x]==1){
             i++;
           }
           if(i==k && m[x]==1){
             ans=x;
             break;
           }
        }
        return ans;
    }
};