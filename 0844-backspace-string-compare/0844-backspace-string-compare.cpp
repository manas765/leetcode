class Solution {
public:
      string build(string s){
        stack<char>st;
        int n = s.length();
        string result = "";

        for(int i = 0 ; i < n ; i++){
            if(s[i] == '#'){

                if(!st.empty()){

                
                st.pop();
                }

            }
            else {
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

    bool backspaceCompare(string s, string t) {
        string a = build(s);
        string b = build(t);

        return a == b;
    }
};