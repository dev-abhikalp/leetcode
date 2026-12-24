class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        vector<int> ans;
        vector<int> temp = nums;
        sort(temp.begin(), temp.end());

        for(int i = 0; i < nums.size(); i++) {
            int cnt = lower_bound(temp.begin(), temp.end(), nums[i]) - temp.begin();
            ans.push_back(cnt);
        }
        return ans;
    }
};
// lower_bound() returns an iterator pointing to the first element that is greater than or equal to the given value.