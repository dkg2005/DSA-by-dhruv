class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        int n = nums.size();
        vector<int>res;
        unordered_map<int,int>mp;
        for(int i=0; i<n; i++){
            if(mp[nums[i]] == 0) mp[nums[i]] = 1;
            else mp[nums[i]] = 0;
        }
        for(auto it :mp){
            if(it.second == 1) res.push_back(it.first);
        }
        sort(res.begin(), res.end());
        return res;
    }
};