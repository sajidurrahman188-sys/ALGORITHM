#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int val;
    node*next;
    node*prev;
    node(int val){
        this->val=val;
        this->prev=NULL;
        this->next=NULL;
    }
};
class mystack{
    public:
    node*head=NULL;
    node*tail=NULL;
    int sz=0;
    void push(int val){
        sz++;
        node*newnode=new node(val);
        if(head==NULL){
            head=newnode;
            tail=newnode;
            return;
        }
        tail->next=newnode;
        newnode->prev=tail;
        tail=newnode;
    }
    void pop(){
        sz--;
        node*deletenode=tail;
        tail=tail->prev;
        delete deletenode;
         if(tail==NULL){
            head=NULL;
            return;
        }
        tail->next=NULL;
    }
   int top(){
    return tail->val;
   }
   int size(){
    return sz;
   }
   int empty(){
    return head==NULL;
   }
};
int main(){
    mystack st;
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        st.push(x);
        while(!st.empty()){
            cout<<st.top()<<" ";
            st.pop();
        }
    }
}