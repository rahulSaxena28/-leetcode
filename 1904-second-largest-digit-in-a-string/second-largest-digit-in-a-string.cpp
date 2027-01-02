class Solution {
public:
    int secondHighest(string s) {
        bool check=false;
        unordered_map<int,int>mp;
        for(int i=0;i<s.length();i++){
            if(s[i]=='1' || s[i]=='2' || s[i]=='3'||s[i]=='4' || s[i]=='5' || s[i]=='6' || s[i]=='7' || s[i]=='8' || s[i]=='9' || s[i]=='0'){
                int ele=s[i]-'0';
                mp[ele]++;
                check=true;
            }
        }
        if(!check) return -1;
        if(mp.size()==1) return -1;
        vector<int> ans;
        for(auto it : mp){
           int e=it.first;
            ans.push_back(e);
            
        }
       
        sort(ans.begin(),ans.end());
        for(auto it : ans){
            cout<<it<<" ";
        }
        int n=ans.size();
        return ans[n-2];
        
    }
};