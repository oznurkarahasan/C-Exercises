#include <iostream>
#include <stack>

using namespace std;


int main() {
   stack<int>myStack;
   int num=233;
   
   while(num!=0){
   	int temp = num%2;
   	num/=2;
   	myStack.push(temp);
   	
   }
   while(!myStack.empty()){
   	cout<<myStack.top();
   	myStack.pop();
   }

    return 0;
}

