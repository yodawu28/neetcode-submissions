class Solution {
public:
    string ans;
    unordered_map<char, int> visited;
    unordered_map<char, vector<char>> adj;
    bool isCycle = false;

    void dfs(char u) {
        for (char v: adj[u]) {
            if (visited[v] == 0) {
                visited[v] = 1;
                dfs(v);
            } else if (visited[v] == 1) {
                isCycle = true;
                return;
            }
        }
        visited[u] = 2;
        ans += u;
    }

    string foreignDictionary(vector<string>& words) {
        ans = "";
        visited.clear();
        adj.clear();
        
        unordered_set<char> vertex;
        
        for (int i = 0; i < 26; i++) {
            visited['a' + i] = 0;
        }
        for (int i = 0; i < words.size(); i++) {
            vertex.insert(words[i].begin(), words[i].end());
        }
        
        for (int i = 0; i < words.size() - 1; i++) {
            bool isDiff = false;
            string s1 = words[i];
            string s2 = words[i+1];
            
            int len = min(s1.size(), s2.size());
            
            
            
            for (int j = 0; j < len; j++) {
                vertex.insert(s1[j]);
                vertex.insert(s2[j]);
                if (s1[j] != s2[j]) {
                    adj[s1[j]].push_back(s2[j]);
                    isDiff = true;
                    break;
                }
            }
            
            if (!isDiff && s1.size() > s2.size()) {
                return ans;
            }
        }
        
        for (char u: vertex) {
            if (visited[u] == 0) {
                visited[u] = 1;
                dfs(u);
                
                if (isCycle) {
                    ans = "";
                    return ans;
                }
            }
        }
        
        reverse(ans.begin(), ans.end());
        
        return ans;
    }
};
