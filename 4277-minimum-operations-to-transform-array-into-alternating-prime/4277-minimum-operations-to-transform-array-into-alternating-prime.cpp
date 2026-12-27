class Solution {
public:
    int minOperations(vector<int>& nums) {
        int MAX = 200000;

        // Sieve of Eratosthenes
        vector<bool> prime(MAX + 1, true);

        prime[0] = prime[1] = false;

        for (int i = 2; i * i <= MAX; i++) {
            if (prime[i]) {
                for (int j = i * i; j <= MAX; j += i) {
                    prime[j] = false;
                }
            }
        }

        int cnt = 0;

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            if (i % 2 == 0) {
                // Even index: needs prime
                while (!prime[x]) {
                    x++;
                    cnt++;
                }
            }
            else {
                // Odd index: needs non-prime
                while (prime[x]) {
                    x++;
                    cnt++;
                }
            }
        }

        return cnt;
    }
};