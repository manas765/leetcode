class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char,int>>st;
        int n = s.length();
        string results = "";

        for(int i = 0; i < n ; i++){
           
            if( !st.empty() && st.top().first == s[i]){
                 st.top().second++;
                if(st.top().second == k){
                    st.pop();
                }
            }
            else{
                st.push({s[i],1});
            }
        }
        while(!st.empty()){
            results += string(st.top().second , st.top().first);
            st.pop();
        }
        reverse(results.begin(), results.end());
        return results;
        
    }
};