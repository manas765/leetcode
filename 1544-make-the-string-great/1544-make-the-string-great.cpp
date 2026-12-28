class Solution {
public:
    string makeGood(string s) {
        stack<char>st;
        int n = s.length();
        string results = "";

        for(int i = 0 ; i < n ; i++){
            if(st.empty() || abs(st.top() - s[i]) != 32){
                st.push(s[i]);
            }
            else{
                st.pop();
            }
        }
        while(!st.empty()){
            results.push_back(st.top());
            st.pop();
        }
        reverse(results.begin(),results.end());
        return results;
        
    }
};