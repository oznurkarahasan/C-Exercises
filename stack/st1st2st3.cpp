#include<iostream>
#include<stack>

using namespace std;

int main() {
    int st1size, st2size, a;
    stack<int> st1;
    stack<int> st2;
    stack<int> st3;

    cout << "st1 boyutu: ";
    cin >> st1size;

    cout << "st2 boyutu: ";
    cin >> st2size;

    cout << "st1: ";
    for (int i = 0; i < st1size; i++) {
        cin >> a;
        st1.push(a);
    }

    cout << "st2: ";
    for (int i = 0; i < st2size; i++) {
        cin >> a;
        st2.push(a);
    }

    while (!st1.empty() && !st2.empty()) {
        if (st1.top() > st2.top()) {
            st3.push(st1.top());
            st1.pop();
        } 
		else if (st1.top() < st2.top()) {
            st3.push(st2.top());
            st2.pop();
            
        } 
    }

    while (!st1.empty()) {
        st3.push(st1.top());
        st1.pop();
    }

    while (!st2.empty()) {
        st3.push(st2.top());
        st2.pop();
    }

    cout << "st3: ";
    while (!st3.empty()) {
        cout << st3.top() << " ";
        st3.pop();
    }

    return 0;
}

