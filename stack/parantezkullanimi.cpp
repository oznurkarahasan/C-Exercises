#include <iostream>
#include <stack>
using namespace std;

int main() {
    
    string x = "[(a)]";
    stack <char> myStack;
	
    for(int i = 0; i < x.size(); i++) {
    	
        if(x[i] == '{' || x[i] == '[' || x[i] == '(' ) {
            myStack.push(x[i]);
            
        }
        else if((x[i] == '}' && myStack.top() == '{') ||
				(x[i] == ')' && myStack.top() == '(') ||
				(x[i] == ']' && myStack.top() == '[')) {
            
                myStack.pop();
        }
        
    }
    if (myStack.empty()) {
        cout << "dogru parantez kullanimi" << endl;
    }
    else {
        cout << "yanlis parantez kullanimi" << endl;
    }

    return 0;
}

