#include <iostream>
#include <stack>
#include <string>
using namespace std;

     int solve(string s) {
       stack<int>st;
       st.push(-1);
       int ans=0;
       for(int i=0;i<s.size();i++){
           if(s[i]=='('){
             st.push(i);
            }
           else{
               st.pop();
               if(st.empty()){
                 st.push(i);
                }
                else{
                    int len=i-st.top();
                    ans=max(ans,len);
                }
            }
        } 
       return ans;
    }

int main() {

    string s;
    cin >> s;

    cout <<solve(s);

    return 0;
}