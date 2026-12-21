class Solution {
public:
    struct sack {
        string s; 
        int y; 
        sack(string a, int b) {
            s = a; 
            y = b; 
        }
    }; 
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_map<string, bool> m; 
        queue<sack> q; 
        q.push(sack(beginWord, 1)); 
        while (!q.empty()) {
            sack a = q.front(); q.pop(); 
            m[a.s] = true; 
            if (a.s == endWord) return a.y; 
            a.y++; 
            for (string i : wordList) {
                if (m[i]) continue; 
                int p = 0; 
                for (int j = 0; j < i.length(); j++) {
                    if (i[j] != a.s[j]) {
                        if (p == 1) {
                            p++; 
                            break; 
                        }
                        p++; 
                    }
                }
                if (p == 1) {
                    m[i] = true; 
                    q.push(sack(i, a.y)); 
                }
            }
        }
        return 0; 
    }
};
