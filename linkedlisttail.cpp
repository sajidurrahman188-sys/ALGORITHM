#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int val;
    node*next;
    node(int val){
        this->val=val;
        this->next=NULL;
    }
};
void insertlast(node*&head,node* &tail,int item){
    node* newnode=new node(item);
    if(head==NULL){
        head=newnode;
    return;
    }
    tail->next=newnode;
}
void print(node*head){
    node*tmp=head;
    while(tmp!=NULL){
        cout<<tmp->val<<endl;
        tmp=tmp->next;
    }
}
int main(){
   node*head=new node(10);
   node*a=new node(20);
   node*tail=new node(30);
   head->next=a;
   a->next=tail;
    insertlast(head,tail,20);  
    print(head);
}