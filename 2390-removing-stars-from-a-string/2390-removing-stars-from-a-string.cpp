class Solution {
public:
    string removeStars(string s) {
        stack<char>st;
        int n = s.length();
        string result = "";

        for(int i = 0 ; i < n ; i++){
            if(s[i] == '*'){

                if(!st.empty()){
                    st.pop();
                }
            }
            else{
                st.push(s[i]);
            }
        }
        while(!st.empty()){
            result.push_back(st.top());
            st.pop();
        }
        reverse(result.begin(), result.end());
        return result;

  
    }
};