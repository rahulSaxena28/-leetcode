class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> mp;
        for(auto it : bulbs){
            mp[it]++;
        }
        vector<int> ans;
        for(auto it : mp){
            int ele=it.first;
            int f=it.second;
            if(f%2){
                ans.push_back(ele);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};