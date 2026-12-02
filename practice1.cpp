#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int val;
    node*prev=NULL;
    node*next=NULL;
    node(int val){
        this->val=val;
        this->prev=NULL;
        this->val=val;
    }
};
class stack{
    public:
    node*head=NULL;
    node*tail=NULL;
    int sz=0;
    void push(int val){
        node*nn=new node( val);
        sz++;
        if(head==NULL){
            head=nn;
            tail=nn;
            return ;
        }
        tail->next=nn;
        nn->prev=tail;
        tail=nn;
    }
    void pop(){
        node*deletenode=tail;
      tail=tail->prev;
     delete*deletenode;

    }

};
int main(){
   stack s;

}