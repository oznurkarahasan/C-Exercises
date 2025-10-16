#include<iostream>
#include<vector>

using namespace std;

int main(){
	
	vector <int> dizi;
	vector <int> dizi1;
	vector <int> dizi2;
	
	int x;
	
	cout<< "5 elemanli dizi gir: ";
	for(int i =0 ; i<5 ; i++){
		cin >> x ;
		dizi.push_back(x);
	}
	int y;
	for(int i = 0; i<dizi.size() ; i++){
		
		if(dizi[i]%2 == 0){
			y = dizi[i];
			dizi1.push_back(y);
		}
		else{
			y = dizi[i];
			dizi2.push_back(y);
		}
	}
	cout << "\n ciftdizi: ";
	for(int i=0 ; i<dizi1.size() ; i++){
		cout << dizi1[i]<<" ";
	}
	cout << "tek dizi: ";
	for(int i=0 ; i<dizi2.size() ; i++){
		cout << dizi2[i]<< " ";
	}
	
	
	
	
}
