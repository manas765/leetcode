class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int n = s.length();
        string result = "";

        for(int i= 0; i < n ; i++){
            if(!st.empty() &&
             (abs(st.top() - s[i]) == 1 || abs(st.top() - s[i]) == 25)){ 
                st.pop();
            } 
           
            else{
                st.push(s[i]);
            }
        }
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin() , result.end());
        return result;
        
    }
};