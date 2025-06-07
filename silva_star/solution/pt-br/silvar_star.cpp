#include <iomanip>
#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
#include <map>
#include <set>
#include <string>

using namespace std;

string name, category;
int analise;
double energetica;

string name1,category1;
int analise1;
double energetica1;

string name2,category2;
int analise2;
double energetica2;

string name3,category3 = "sintetico";
int analise3;
double energetica3;

map<string,int> categoriaPeso;

void swap_current_1() {
	name3 = name2;
	category3 = category2;
	analise3 = analise2;
	energetica3 = energetica2;
	
	name2 = name1;
	category2 = category1;
	analise2 = analise1;
	energetica2 = energetica1;
	
	name1 = name;
	category1 = category;
	analise1 = analise;
	energetica1 = energetica;
}

void swap_current_2() {	
	name3 = name2;
	category3 = category2;
	analise3 = analise2;
	energetica3 = energetica2;
	
	name2 = name;
	category2 = category;
	analise2 = analise;
	energetica2 = energetica;
}

void swap_current_3() {
	name3 = name;
	category3 = category;
	analise3 = analise;
	energetica3 = energetica;
}

bool compara(string name, string category, int analise, double energetica,string name1, string category1, int analise1, double energetica1) {
	if(categoriaPeso[category] > categoriaPeso[category1]){
		return true;
	}
	if(categoriaPeso[category] == categoriaPeso[category1]){
		if(category.compare("metalico")==0){
			int compare = name.compare(name1);
			if(compare > 1){
				return true;
			}
			if(compare == 0) {
				if(analise > analise1){
					return true;
				}
				if(analise == analise1){
					if(energetica > energetica1){ // Atualizar descricao
						return true;
					}
				}
			}
		}
		if(category.compare("cristalino")==0){
			if(analise < analise1){
				return true;
			}
			if(analise == analise1){
				int compare = name.compare(name1);
				if(compare > 1){
					return true;
				}
				if(compare == 0) {				
					if(energetica > energetica1){ // Atualizar descricao
						return true;
					}
				}
			}			
		}
		if(category.compare("gasoso")==0){
			if(energetica > energetica1){
				return true;
			}
			if(energetica == energetica1){
				int compare = name.compare(name1);
				if(compare > 1){
					return true;
				}
				if(compare == 0) {
					if(analise > analise1){// Atualizar descricao
						return true;
					}
				}
			}
		}
		if(category.compare("sintetico")==0){
			if(energetica < energetica1){
				return true;
			}
			if(energetica == energetica1){
				if(analise > analise1){
					return true;
				}
				if(analise == analise1){
					int compare = name.compare(name1);
					if(compare > 1){ // Atualizar descricao
						return true;
					}
				}				
			}
		}
		if(category.compare("organico")==0){
			int compare = name.compare(name1);
			if(compare > 1){
				return true;
			}
			if(compare == 0) {
				if(energetica < energetica1){ 
					return true;
				}
				if(energetica == energetica1){ // Atualizar descricao
					if(analise > analise1){
						return true;
					}
				}
			}			
		}
	}
	return false;
}


int main() {
	int n;
	while(cin>>n) {
		for (int planeta = 0; planeta < n; ++planeta) {
			int M;
            cin >> M;
			categoriaPeso["cristalino"] = 5;
			categoriaPeso["gasoso"] = 4;
			categoriaPeso["metalico"] = 3;
			categoriaPeso["organico"] = 2;
			categoriaPeso["sintetico"] = 1;
			
			name1 = name2 = name3 = string(50, (char)255);
			category1 = category2 = category3 = "sintetico";
			analise1 = analise2 = analise3 = 0;
			energetica1 = energetica2 = energetica3 = 0;
			
			for(int i = 0; i < M; i++){			
				cin>>name>>category>>analise>>energetica;
				if(compara(name,category,analise,energetica,name1,category1,analise1,energetica1)){
					swap_current_1();
				}
				else if(compara(name,category,analise,energetica,name2,category2,analise2,energetica2)){
					swap_current_2();
				}
				else if(compara(name,category,analise,energetica,name3,category3,analise3,energetica3)){
					swap_current_3();
				}			
			}
			cout<<name1<<" "<<analise1<<" "<<fixed<<setprecision(2)<<energetica1<<endl;
			cout<<name2<<" "<<analise2<<" "<<fixed<<setprecision(2)<<energetica2<<endl;
			cout<<name3<<" "<<analise3<<" "<<fixed<<setprecision(2)<<energetica3<<endl;
			cout<<endl;
		}
	}
	return 0;
}
