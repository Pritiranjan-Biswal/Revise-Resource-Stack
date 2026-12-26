class Solution {
  public:
    int removeConsecutiveSame(vector<string>& arr) {
        stack<string>st;
        for(int i=0; i<arr.size();i++) {
            if(st.empty()) {
                st.push(arr[i]);
            }
            else {
                if(st.top()==arr[i]) {
                    st.pop();
                }
                else {
                    st.push(arr[i]);
                }
            }
        }
        int count=0;
        while(!st.empty()) {
            count++;
            st.pop();
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna