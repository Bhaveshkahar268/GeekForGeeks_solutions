class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        list<int> l;
        for(int i = 0; i < arr.size(); i++){
            if(l.empty()){
                l.push_back(arr[i]);
            }else{
                int temp = l.front();
                if(temp > arr[i]){
                    l.push_back(arr[i]);
                }else{
                    l.push_front(arr[i]);
                }
            }
        }
        return vector<int>(l.begin(), l.end());
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna