#include<iostream>
#include<stack>

using namespace std;

int main(){
	
	string ifade = "algo";
	stack<int>myStack;
	
	for(int i =0 ;ifade[i] != '\0' ; i++){
		myStack.push(ifade[i]);
	}
	while(!myStack.empty()){
		char x = myStack.top();
		myStack.pop();
		cout<<x;
	}
}
