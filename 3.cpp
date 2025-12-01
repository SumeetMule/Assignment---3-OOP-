#include<iostream>
#include<stack>
using namespace std;

int main(){
    int a[] = {6, 5, 3, 25};
    int n = 4;

    stack<int> s;

    for(int i = n - 1; i >= 0; i--){
        //here it will remove smaller elements.
        while(!s.empty() && s.top() <= a[i]){
            s.pop();
        }
        if(s.empty()){
            cout<<a[i]<<" -> "<<-1<<endl;
        }
        else{
            cout<<a[i]<<" ->"<<s.top()<<endl;
        }
        
        //here it will push the current element into stack.
        s.push(a[i]);
    }
    return 0;
}
