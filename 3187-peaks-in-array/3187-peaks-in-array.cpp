
class Solution {
public:
    vector<int> countOfPeaks(vector<int>& nums, vector<vector<int>>& queries) {
        int n = nums.size();
        vector<int> bit(n + 1, 0);

        auto isPeak = [&](int i) {
            return i > 0 && i < n - 1 &&
                   nums[i] > nums[i - 1] &&
                   nums[i] > nums[i + 1];
        };

        auto add = [&](int i, int val) {
            for (; i <= n; i += i & -i) {
                bit[i] += val;
            }
        };

        auto sum = [&](int i) {
            int s = 0;
            for (; i > 0; i -= i & -i) {
                s += bit[i];
            }
            return s;
        };

        for (int i = 1; i < n - 1; i++) {
            if (isPeak(i)) {
                add(i + 1, 1);
            }
        }

        vector<int> ans;

        for (auto &q : queries) {
            if (q[0] == 1) {
                int l = q[1];
                int r = q[2];

                if (r - l < 2) {
                    ans.push_back(0);
                } else {
                    ans.push_back(sum(r) - sum(l + 1));
                }
            }
            else {
                int idx = q[1];
                int val = q[2];

                for (int i = max(1, idx - 1);
                     i <= min(n - 2, idx + 1); i++) {
                    if (isPeak(i))
                        add(i + 1, -1);
                }

                nums[idx] = val;

                for (int i = max(1, idx - 1);
                     i <= min(n - 2, idx + 1); i++) {
                    if (isPeak(i))
                        add(i + 1, 1);
                }
            }
        }

        return ans;
    }
};
