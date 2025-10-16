//postfixtoinfix
#include<iostream>
#include<stack>
#include<string>

using namespace std;

int main(){
	
	stack<char>st1;
	int temp=0;
	string x = "a-(b+c*d)/e"; //abcd*+e/-	
	
	for(int i=0 ; x[i] != '\0' ; i++){
		
		if(x[i] == '-' || x[i] == '+' || x[i] == '/' || x[i] == '*'){
			st1.push(x[i]);
		}
		else if(x[i] == '('){
			st1.push(x[i]);
			temp++;
		}
		else if(x[i] == ')'){
			if(temp!=0){
				while(!st1.empty() && st1.top() != '('){
					cout <<st1.top();
					st1.pop();
				}
				temp--;
			}
			st1.pop();
		}
		else{
			cout << x[i];
		}
	}
	while(!st1.empty()){
		cout<< st1.top();
		st1.pop();
	}
	return 0;
}
	

