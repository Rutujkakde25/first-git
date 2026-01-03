#include<bits/stdc++.h>
using namespace std;
class node{
public:
    int data;
    node *next;

    node (int v){
        data = v;
        next = NULL;
    }
};

void addlast(node*head,int d){
node*temp=head;
while (temp->next!=nullptr)
{
    temp=temp->next;
}
node *newnode=new node(d);
  temp->next=newnode;       



}
void print(node*head){
    node*temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"NULL";
}
void rev( node*head){
node*prev=nullptr;
node*curr=head;
node*next=head->next;
while(next!=NULL){
 next=curr->next;
 
 
   
 curr->next=prev;
 prev=curr;
 curr=next;   

}
}

int main(){
    node *head = new node(10);
    
    addlast(head,50);
    addlast(head,101);
    addlast(head,512);
    print(head);
    //  cout<< head->data;  
    // cout<<head->next->data;

}

