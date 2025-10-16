#include<iostream>
#include<stack>

using namespace std;

int main(){
	
	stack<int>myStack;
	myStack.push(1);
	
	for(int i=2 ; i<6;i++){
		
		int prev = myStack.top();
		myStack.push(i*prev);
	}
	
	cout << myStack.top();
}
