class Solution {
  public:
    vector<int> bracketNumbers(string &s) {
        // code here
        stack<int>st;
        vector<int>res;
        int count=0;
        for(int i=0; i<s.size(); i++) {
            if(s[i]=='(') {
                count++;
                res.push_back(count);
                st.push(count);
            }
            else if(s[i]==')') {
                res.push_back(st.top());
                st.pop();
            }
        }
        return res;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna