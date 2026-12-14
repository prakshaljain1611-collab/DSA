class Solution {
public:
    string removeOccurrences(string s, string part) {
        int pos;
        while (s.size() > 0 && (pos = s.find(part)) != string::npos) {
            s.erase(pos,part.size());
        }
        return s;
    }
};