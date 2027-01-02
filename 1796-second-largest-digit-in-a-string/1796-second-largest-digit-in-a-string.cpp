class Solution {
public:
    int secondHighest(string s) {
        unordered_map<char, int> m;
        for (int x : s) {
            if (isdigit(x)) {
                m[x-'0']++;
            }
        }
        int largest=-1,second=-1;
        for(auto x:m){
            if(x.first>largest){
                second=largest;
                largest=x.first;
            }
            else if(x.first>second){
                second=x.first;
            }
        }
        return second;
    }
};