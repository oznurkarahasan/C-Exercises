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

void deleted(struct Node *head){
	
	nodeptr temp = head;
	int say=0;
	
	while(temp!=NULL){
		
		say++;
		if(say==4){
			
			nodeptr temp2 = temp->next;
			temp->next = temp2->next;
			delete temp2;
		}
		temp = temp->next;
	}
}
int main(){
	
	nodeptr head = new Node;
	head->data = 1;
	head->next = NULL;
	
	cout<< "list: ";
	insert(head,2);
	print(head);
	
	cout<<"\ndeleted list: ";
	deleted(head);
	print(head);
}
