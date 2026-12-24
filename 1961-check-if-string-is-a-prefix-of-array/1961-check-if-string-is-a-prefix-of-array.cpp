class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string curr = "";
        for (int i = 0; i < words.size(); i++) {
            curr += words[i];
            if (curr.length() < s.length()) {
                continue;
            } 
            else if (curr.length() == s.length()) {
                for (int j = 0; j < curr.length(); j++) {
                    if (curr[j] == s[j]) {
                        continue;
                    } 
                    else {
                        return false;
                    }
                }
                return true;
            }
            else{
                break;
            }
        }
        return false;
    }
};