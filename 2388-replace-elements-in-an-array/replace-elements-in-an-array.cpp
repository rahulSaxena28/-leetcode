class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto it : operations){
            int oldv=it[0];
            int newv=it[1];
            int idx=mp[oldv];
            mp.erase(oldv);
            mp[newv]=idx;
        }
        for(auto it : mp){
            nums[it.second]=it.first;
            
        }
        return nums;
    }
};