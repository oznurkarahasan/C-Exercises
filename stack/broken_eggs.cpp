#include<iostream>
#include<stack>
#include <string>
using namespace std;

int main(){
	
	stack<char> st1;
	stack<char> st2;
	
	char x[] = "yabyycy";
	int temp = 0;
	
	for(int i=0 ; x[i] != '\0' ; i++){
		
		st1.push(x[i]);	
	}
	while(!st1.empty()){
		
		if(st1.top() == 'y'){
			temp++;
			st1.pop();
		}
		else{
			st2.push(st1.top());
			st1.pop();
			}
		
	}
	if(temp!=0){
		for(int i=0 ; i<temp ; i++){
			st2.push('y');
		}
	}
	
    while(!st2.empty()){
        
        cout << st2.top();
        st2.pop();
    }	
	return 0;
}
