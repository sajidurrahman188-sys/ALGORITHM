#include<bits/stdc++.h>
using namespace std;
class myqueue{
    public:
    list<int>l;
    void push(int val){
        l.push_back(val);
    }
    void pop(){
        l.pop_front();
    }
    int front(){
  return l.front();
    }
    int size(){
        return l.size();
    }
    int back(){
        return l.back();
    }
    bool empty(){
        return l.empty();
    }
};
int main(){
  myqueue st;
  int n;
  cin>>n;
  for(int i=0;i<n;i++){
    int x;
    cin>>x;
    st.push(x);
  }
  while(!st.empty())  {
    cout<<st.front();
    st.pop();
  }
}