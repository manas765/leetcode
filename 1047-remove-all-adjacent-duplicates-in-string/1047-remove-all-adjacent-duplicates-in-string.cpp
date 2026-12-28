class Solution {
public:
    string removeDuplicates(string s) {
        int n = s.length();
       stack<char>st;
       string results = "";

       for(int i = 0 ; i < n ; i++){
        if(st.empty() || st.top() != s[i]){
             st.push(s[i]);
        }
        else {
            st.pop();
        }
       }
       while(!st.empty()){
        results.push_back(st.top());
        st.pop();
       }
       reverse(results.begin() , results.end());
       return results;
    }
};