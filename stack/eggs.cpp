#include<iostream>
#include<string>
#include<stack>

using namespace std;

int main(){
	
	stack<char> st1;
	stack<char> st2;
	
	string x = "yabyycy";
	
	for(int i=0 ; x[i] != '\0' ; i++){
		
		st1.push(x[i]);
	}
	
	while(!st1.empty()){
			
		if(st1.top() != 'y'){
			
			char temp = st1.top();
			st1.pop();
			
			while(!st2.empty() && st2.top() == 'y'  ){
				st1.push(st2.top());
				st2.pop();
				
			}
			st2.push(temp);
			
		}
		else{
			st2.push(st1.top());
			st1.pop();
		}
		
		
		
	}
	while(!st2.empty()){
		
		cout<<st2.top();
		st2.pop();
	}
	
	
	return 0;
}
