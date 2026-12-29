class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        int occ = 0;

        unordered_map<char,int> mp;

        for(int i = 0; i < chars.length(); i++) {
            mp[chars[i]] = limits[i];
        }

        for(int i = 0; i < word.length(); i++) {

            if(mp.find(word[i]) != mp.end() && mp[word[i]] > 0) {
                occ++;
                mp[word[i]]--;
            }
        }

        return occ;
    }
};