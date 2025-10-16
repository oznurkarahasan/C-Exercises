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

void reverse( nodeptr &head){
	
	nodeptr temp = head;
	nodeptr prev = NULL;
	nodeptr next = NULL;
	
	while(temp!=NULL){
		
		next = temp->next;
		temp->next = prev;
		prev = temp;
		temp = next;
	}
	head = prev;
}
int main(){
	
	nodeptr head = new Node;
	head->data = 1;
	head->next = NULL;
	
	cout << "linked list: ";
	insert(head,2);
	print(head);
	
	cout<<"\nreversed list: ";
	reverse(head);
	print(head);
}
