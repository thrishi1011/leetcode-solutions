class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int ans = 0;
        vector<int> v1= edges[0];
        vector<int> v2 = edges[1];
        for(int val : v1){
            if(val == v2[0]){
                ans = val; 
                break;
            }
            if(val == v2[1]){
                ans = val; 
                break;
            }
        }

        return ans;
    }
};