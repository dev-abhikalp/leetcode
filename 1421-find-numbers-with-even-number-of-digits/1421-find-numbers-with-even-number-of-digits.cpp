class Solution {
public:
    int findNumbers(vector<int>& nums) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            int count=0;
            int a = nums[i];
            if(a==0){
                continue;
            }
            while(a>0){
                a=a/10;
                count++;
            }
            if(count % 2 ==0){
                cnt++;
            }
        }
        return cnt;
    }
};