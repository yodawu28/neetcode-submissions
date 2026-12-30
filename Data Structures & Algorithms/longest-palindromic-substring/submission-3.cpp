typedef pair<int,int> pairs;

class Solution {
public:
    pairs helper(const string &s, int left, int right) {
        int l = left, r = right;
        
        while (left > -1 && right < s.size() && s.at(left) == s.at(right)) {
            left--;
            right++;
            if (left > -1 && right < s.size() && s.at(left) == s.at(right)) {
                l = left;
                r = right;
            }
        }

        if (r < s.size() && s.at(l) != s.at(r)) {
            r = l;
        }
        
        return {l, r};
    }


    string longestPalindrome(string s) {
        string ans = "";
        for (int i = 0; i < s.size(); i++) {
            pairs p = helper(s, i,i);
            string ls = s.substr(p.first, p.second - p.first + 1);
            if (ls.size() > ans.size()) {
                ans = ls;
            }
            
            p = helper(s, i,i + 1);
            ls = s.substr(p.first, p.second - p.first + 1);
            if (ls.size() > ans.size()) {
                ans = ls;
            }
        }
        
        return ans;
    }
};
