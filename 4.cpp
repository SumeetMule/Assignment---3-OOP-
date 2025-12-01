#include<iostream>
#include<stack>
using namespace std;

int main(){
    string s = "{[()]}";
    stack<char> st;

    for(char c : s){
        //here it will push the opening brackets.
        if(c == '(' || c == '{' || c == '['){
            st.push(c);
        }
        else{
            //here it is finding if there is match with opening bracket or not. 
            if(st.empty()){
                cout<<"Invalid\n";
                return 0;
            }

            char top = st.top();
            st.pop();

            //here it will check if there is match.
            if((c == ')' && top != '(') || (c == '}' && top != '{') || (c == ']' && top != '[')){
                cout << "Invalid\n";
                return 0;
            }
        }
    }

    //here the stack should be empty means all brackets are matched properly.
    if(st.empty()){
        cout << "Valid\n";
    }
    else{
        cout << "Invalid\n";
    }
    return 0;
}
