class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();

        vector<int> power(n+1, 0);
        int cnt = 0;

        for(int i = 0; i < n; i++){
            int v = lights[i];

            if(v > 0){
                int l = max(0, i-v);
                int r = min(n-1, i+v);
                power[l]++;
                power[r+1]--;
            }
        }

        int cover = 0;

        for(int i = 0; i < n; i++){
            cover += power[i];

            if(cover == 0){
                int pos = min(n-1, i+1);
                int l = max(0, pos-1);
                int r = min(n-1, pos+1);
                power[l]++;
                power[r+1]--;
                cnt++;
                cover++;
            }
        }

        return cnt;
    }
};