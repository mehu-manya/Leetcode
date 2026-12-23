class Solution {
public:
    typedef long long ll;
    long long appealSum(string s) {
        int n = s.length();
        vector<int> last(26, -1);

        ll result = 0;

        for(int i = 0; i < n; i++) {
            int idx = s[i] - 'a';

            int leftStart = i - last[idx];
            int rightEnd = n-i;

            result += 1LL * leftStart * rightEnd;

            last[idx] = i;

        }
        return result;
    }
};