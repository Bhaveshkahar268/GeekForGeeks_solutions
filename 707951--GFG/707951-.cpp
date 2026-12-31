class Solution {
    public:
        int minDecreasingSub(vector<int> &arr) {
        // code here
            int n = arr.size();
            vector<int> temp;

            for (int x : arr) {
            // Find first element strictly greater than x
                auto it = upper_bound(temp.begin(), temp.end(), x);

                if (it == temp.end())
                    temp.push_back(x);
                else
                    *it = x;
            }

           return temp.size();
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna