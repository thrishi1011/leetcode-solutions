class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<int, int> f1;
        unordered_map<int, int> f2;

        for(int i = 0; i < s.size(); i++) f1[s[i] - 'a']++;
        for(int i = 0; i < t.size(); i++) f2[t[i] - 'a']++;

        return f1 == f2;
    }
};