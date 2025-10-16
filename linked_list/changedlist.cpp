#include<iostream>

using namespace std;

struct Node{
	
	int data;
	Node *next;
	Node *prev;
	
};
typedef Node *nodeptr;

void print(struct Node *head){
	while(head!=NULL){
		cout<<head->data<<" ";
		head = head->next;
	}
}

void insert(struct Node *head, int data){
	
	if(data==10){
		return;
	}
	
	else{
		
		nodeptr temp = new Node;
		temp->data=data;
		temp->next=NULL;
		head->next = temp;
		
		insert(temp,data+1);
	}
}
void change(struct Node *head, int data){
	
	nodeptr temp = head;
	int say = 0;
	
	while(temp!=NULL){
		say++;
		if(say==5){
			temp->data = data;
		}
		temp = temp->next;
	}
}
int main(){
	
	nodeptr head = new Node;
	head->data = 1;
	head->next = NULL;
	
	cout << "linked list: ";
	insert(head,2);
	print(head);
	
	cout<<"\nchanged list: ";
	change(head,100);
	print(head);
}
