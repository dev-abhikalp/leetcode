class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> ans;
        unordered_map<int,int> mp;

        for(int x : bulbs ){
            mp[x]++;
        }

        for(auto it:mp){
            if(it.second%2==1){
                ans.push_back(it.first);
            }
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};