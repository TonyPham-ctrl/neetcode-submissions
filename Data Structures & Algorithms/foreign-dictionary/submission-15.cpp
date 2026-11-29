class Solution {
public:
    string foreignDictionary(vector<string>& words) {
        unordered_map<char, unordered_set<char>> adj;
        unordered_map<char, int> indeg;
        for (const string& w : words)
            for (char c : w) indeg.try_emplace(c, 0);

        for (size_t i = 0; i + 1 < words.size(); ++i) {
            const string& a = words[i];
            const string& b = words[i + 1];
            size_t minLen = min(a.size(), b.size());

            size_t j = 0;
            while (j < minLen && a[j] == b[j]) ++j;

            if (j == minLen) {
                if (a.size() > b.size()) return "";
                continue;
            }
            if (adj[a[j]].insert(b[j]).second) ++indeg[b[j]];
        }

        queue<char> q;
        for (const auto& [c, d] : indeg)
            if (d == 0) q.push(c);

        string ans;
        while (!q.empty()) {
            char u = q.front();
            q.pop();
            ans += u;
            auto it = adj.find(u);
            if (it == adj.end()) continue;
            for (char v : it->second)
                if (--indeg[v] == 0) q.push(v);
        }
        return ans.size() == indeg.size() ? ans : "";
    }
};