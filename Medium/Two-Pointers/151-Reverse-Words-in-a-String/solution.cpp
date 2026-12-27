class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        vector<string> words;
        string temp = "";

        for(char ch : s){
            if (ch == ' ' && temp.length() > 0){
                words.push_back(temp);
                temp = "";
                continue;
            }
            if(ch != ' ')
                temp += ch;
        }

        if(temp.length() > 0)
            words.push_back(temp);

        for(int i = words.size()-1; i > 0; i--){
            ans += (words[i] + ' ');
        }

        if(words.size() > 0)
            ans += words[0];

        return ans;
    }
};