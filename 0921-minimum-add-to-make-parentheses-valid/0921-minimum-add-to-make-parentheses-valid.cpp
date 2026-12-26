class Solution {
public:
    int minAddToMakeValid(string s) {
        stack<int>st;
        int count=0;
        for(char ch:s) {
            if(st.empty()) {
                st.push(ch);
                count=1;
            }
            else {
                if(st.top()=='(' && ch==')' || st.top()==')' && ch=='()') {
                    st.pop();
                    count--;
                }
                else {
                    st.push(ch);
                    count++;
                }
            }
        }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna