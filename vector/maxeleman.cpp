#include<iostream>
#include<vector>

using namespace std;

int main(){
	
	vector <int> dizi;
	int x;
	
	cout<< "5 elemanli dizi gir: ";
	for(int i =0 ; i<5 ; i++){
		cin >> x ;
		dizi.push_back(x);
	}
	cout<<"\n";
	
	int max = 0;
	
	for(int i=0 ; i<5 ; i++){
		
		if(dizi[i]>max){
			
			max = dizi[i];
		}
	}
	cout<<max;
	
	
}
