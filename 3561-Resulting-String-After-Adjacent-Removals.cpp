class Solution {
public:
    string resultingString(string v) {
        stack<char>s;
        for(char i : v){
            if((s.size()) and (abs(i - s.top()) == 1 || abs(i - s.top()) == 25)){
                s.pop();
            }else {
                s.push(i);
            }
        }
        string ans = "";
        while(s.size()){
            ans += s.top();
            s.pop();
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};