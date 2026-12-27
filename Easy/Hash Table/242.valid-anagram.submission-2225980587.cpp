class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.size() != t.size()) return false;

        int n = s.size();

        vector<int> cnt(26, 0);

        for (int i = 0; i < n; i++) {
            cnt[s[i] - 97]++;
            cnt[t[i] - 97]--;
        }

        return all_of(cnt.begin(), cnt.end(),
                      [](int x) { return x == 0; });
    }
};