class Solution {
public:

    bool ispresent(vector<int> vec, int num){
        for(int val : vec){
            if(val == num) return true;
        }
        return false;
    }

    int secondHighest(string s) {
        vector<int> vec;

        for(char ch : s){
            if(ch >= '0' && ch <= '9' && !ispresent(vec, ch - '0')) vec.push_back(ch - '0');
        }

        sort(vec.begin(), vec.end());
        reverse(vec.begin(), vec.end());

        return (vec.size() > 1) ? vec[1] : -1; 
    }
};