class Solution {
  public:
    vector<int> decodeArray(vector<int> &presum) {
      vector<int> res;
      res.push_back(presum[0]);
      for (int i = 1; i < presum.size(); i++)
        res.push_back(presum[i] - presum[i - 1]);
      return res;
    }
};  

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna