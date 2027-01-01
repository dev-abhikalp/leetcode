
class Solution {
public:
    int ans = INT_MAX;

    void solve(vector<int>& cookies, vector<int>& child,
               int idx, int k) {

        if (idx == cookies.size()) {
            int unfairness = *max_element(child.begin(), child.end());
            ans = min(ans, unfairness);
            return;
        }

        for (int i = 0; i < k; i++) {

            child[i] += cookies[idx];

            solve(cookies, child, idx + 1, k);

            child[i] -= cookies[idx];

            // Symmetry pruning
            if (child[i] == 0)
                break;
        }
    }
    int distributeCookies(vector<int>& cookies, int k) {
        vector<int> child(k, 0);

        solve(cookies, child, 0, k);

        return ans;
    }
};
