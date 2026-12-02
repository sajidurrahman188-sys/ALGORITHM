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
void insertpos(node*&head,int item,int idx){
    node* newnode=new node(item);
    node*temp=head;
    for(int i=0;i<idx-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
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
   node*b=new node(30);
   head->next=a;
   a->next=b;
    insertpos(head,20,2);
    insertpos(head,40,3);
    print(head);
}