class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto it : op){
            int oldv=it[0];
            int  newv=it[1];
            int idx=mp[oldv];
            mp.erase(oldv);
            mp[newv]=idx;

        }
        for(auto it : mp){
            int val=it.first;
            int idx=it.second;
            nums[idx]=val;
        }
        return nums;
    }
};