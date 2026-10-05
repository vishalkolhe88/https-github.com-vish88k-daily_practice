class Solution {
public:
    bool wordPattern(string pattern, string s) {
        stringstream ss(s);
        unordered_map<char, string> mp1;
        unordered_map<string, char> mp2;

        for (int i = 0; i < pattern.size(); i++) {
            string newword;
             if (!(ss >> newword)){
              return false;
            }
            if (mp1.find(pattern[i]) != mp1.end() &&
                mp1[pattern[i]] != newword) {
                return false;
            }
            if (mp2.find(newword) != mp2.end() &&
                mp2[newword] != pattern[i]) {
                return false;
            }
           
            mp1[pattern[i]] = newword;
            mp2[newword] = pattern[i];
        }
        string extra;
        if (ss >> extra)
         return false;

        return true;
    }
};
