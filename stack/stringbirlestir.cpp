#include<iostream>
#include<stack>
#include<string>
using namespace std;

int main(){
	
	stack<char>st1;
	stack<char>st2;
	stack<char>st3;
	
	string in1 = "kkkkfffffffaaaaa";
	string in2 = "kfffaaaaaa";
	
	for(int i=0 ; in1[i] != '\0' ; i++){
		
		st1.push(in1[i]);
	}
	for(int i=0 ; in2[i] != '\0' ; i++){
		
		st2.push(in2[i]);
	}
	
	//st1 ve st2 dolduruldu
	while(!st1.empty() && !st2.empty()){
		
		if(st1.top() == st2.top()){
			st3.push(st1.top());
			st3.push(st2.top());
			st1.pop(); 
			st2.pop();
			
		}
		else if(st1.top() == st3.top()){
			st3.push(st1.top());
			st1.pop();
		}
		else if(st2.top() == st3.top()){
			st3.push(st2.top());
			st2.pop();
		}
	
	}
	//geride kalan elemanlar
	while (!st1.empty()) {
        st3.push(st1.top());
        st1.pop();
    }

    while (!st2.empty()) {
        st3.push(st2.top());
        st2.pop();
    }

	while(!st3.empty()){
		
		char x = st3.top();
		st3.pop();
		cout<<x;
	}
}
