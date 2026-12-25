class Solution {
public:
    int thirdMax(vector<int>& nums) {
        sort(nums.begin(), nums.end(), greater<int>());
        nums.erase(unique(nums.begin(), nums.end()), nums.end());

        int i=0;

        while(i<nums.size()){
            if(i==2){
                return nums[2];
            }
            i++;
        }
        return nums[0];
    }
};