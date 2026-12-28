class Solution {
    static bitset<10000001> getPrimes() {
        bitset<10000001> primes;
        primes.set();
        primes[0] = primes[1] = 0;
        for (int i = 2; i * i <= 10000000; i++) {
            if (primes[i]) {
                for (int j = i * i; j <= 10000000; j += i) {
                    primes[j] = 0;
                }
            }
        }
        return primes;
    }

public:
    int longestGoodSubsequence(vector<int>& nums) {
        static const bitset<10000001> primes = getPrimes();
        int n = nums.size();
        vector<int> ans(n, 0);

        for (int i = n - 2; i >= 0; i--) {
            for (int j = i + 1; j < n; j++) {
                if (primes[abs(nums[j] - nums[i])]) {
                    ans[i] = max(ans[i], 1 + ans[j]);
                }
            }
        }
        return 1 + *max_element(ans.begin(), ans.end());
    }
};
