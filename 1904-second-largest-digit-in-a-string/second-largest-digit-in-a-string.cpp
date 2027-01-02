class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int>st;
        for(auto ch: s){
            if(isdigit(ch)){
                st.insert(ch-'0');
            }
        }
        if(st.size() < 2) return -1;
        int maxi1 = INT_MIN;
        int maxi2 = INT_MIN;

        for(auto x: st){
            if(x > maxi1){
                maxi2 = maxi1;
                maxi1 = x;
            }
            else if(x > maxi2) maxi2 = x;
        }
        return maxi2;
    }
};