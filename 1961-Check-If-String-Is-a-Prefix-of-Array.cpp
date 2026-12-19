class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(string j : words){
            for(int k = 0; k < j.size(); k++){
                if(i == s.size() || s[i] != j[k]) return false;
                i++;
            }
            if(i == s.size()) return true;
        }
        return (i < s.size()) ? false : true ;
    }
};