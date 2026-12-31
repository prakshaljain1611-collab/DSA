class Solution {
public:
    string reverseStr(string s, int k) {
        string ans="";
        for(int i=0;i<s.size();i=i+2*k){
            string m = s.substr(i,k);
            reverse(m.begin(),m.end());
            ans+=m;
            if(i+k<s.size()){
            ans+=s.substr(i+k,k);
            }
        }
        return ans;
    }
};