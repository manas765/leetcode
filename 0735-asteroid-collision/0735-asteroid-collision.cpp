class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int>st;
        int n = asteroids.size();
        vector<int>result;

        for(int i = 0 ; i < n ; i++){
            bool destroyed = false;
            while(!st.empty() && asteroids[i] < 0 && st.top() > 0){

                if(st.top() < abs(asteroids[i])){

                    st.pop();
                }
                else if(st.top() == abs(asteroids[i])){
                    st.pop();
                     destroyed = true;
                    break;

                }
                else {
                    destroyed = true;
                    break;
                }
            }
            if(!destroyed){
                st.push(asteroids[i]);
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