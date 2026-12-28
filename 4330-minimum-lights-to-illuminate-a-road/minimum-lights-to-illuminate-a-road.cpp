class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size(), cnt = 0, ans = 0;
        vector<int>pref(n+1,0);
        vector<int>idx;

        for(int i =0;i<n;i++){
            int v = lights[i];
            if(v > 0){
                pref[max(0,i - v)] += 1;
                pref[min(n-1,v+i) + 1] -=1;
            }
        }


        for(int i = 0;i<n;i++){
            cnt+=pref[i];
            if(cnt == 0)idx.push_back(i);
        }


        for(int i = 0;i<idx.size();){
            int j = i, val = idx[i];
            while(j < idx.size() and idx[j] == val ){
                j++;
                val++;
            }
            ans += (j-i)%3?((j-i)/3) + 1 : (j-i)/3;
            i = j;
        }
        return ans;
    }
};