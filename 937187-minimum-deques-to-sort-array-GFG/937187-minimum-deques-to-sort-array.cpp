
class Solution {
public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();

        if (n == 0) return 0;

        vector<pair<int, int>> v;

        // Store {element, original index}
        for (int i = 0; i < n; i++) {
            v.push_back({arr[i], i});
        }

        // Sort according to element values
        sort(v.begin(), v.end());

        int ans = 1;
        bool increasing = false;

        for (int i = 1; i < n; i++) {

            if (v[i].second > v[i - 1].second) {
                increasing = true;
            }
            else if (increasing) {
                ans++;
                increasing = false;
            }
        }

        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna