class Solution {
public:
    deque<char> dq;
    string helper(const string &s, int left, int right) {
        dq.clear();
        
        string res;
        dq.push_front(s.at(left));
        
        if (right < s.size() && left < right && s.at(left) == s.at(right)) {
            dq.push_back(s.at(right));
        }
        
        
        while (left > -1 && right < s.size() && s.at(left) == s.at(right)) {
            left--;
            right++;
            
            if (left > -1 && right < s.size() && s.at(left) == s.at(right)) {
                dq.push_front(s.at(left));
                dq.push_back(s.at(right));
            }
        }
        
        for (char item : dq) {
            res += item;
        }
            
        return res;
    }


    string longestPalindrome(string s) {
        string ans = "";
        for (int i = 0; i < s.size(); i++) {
            string ls = helper(s, i,i);
            if (ls.size() > ans.size()) {
                ans = ls;
            }
            
            ls = helper(s, i, i+1);
            if (ls.size() > ans.size()) {
                ans = ls;
            }
        }
        
        return ans;
    }
};
