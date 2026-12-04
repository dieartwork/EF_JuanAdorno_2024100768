#include <cstdlib>
#include <iostream>
using namespace std;

int main (){
	const int centinela = 0;
	float num, contador = 0, suma= 0;
   cout << "Introduzca un numero:"; 
	cin>> num;
	while (num != 0){
		suma += 1;
		cin >>num ;
		// fin de while
	}
	if (num >=10)
	 contador++;
		cout << "Los mayores a 10 son: "<< contador << endl;
	else 
		cout << num << " ";
	system ("PAUSE");
	return 0;
	
}
