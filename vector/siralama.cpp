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
	
	//insertion sort
	int j,min;
	for(int i=1 ; i<5 ; i++){
		
		min = dizi[i];
		
		for(j = i-1 ; j>=0 && dizi[j]>min ; j--){
			
			dizi[j+1] = dizi[j];
		}
		
		dizi[j+1] = min;
	}
	for(int i =0 ; i<5 ; i++){
		cout<<dizi[i]<<" ";
	}
	
	
}
