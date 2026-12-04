#include <iostream>
#include <cstdlib>
using namespace std;

 int main ( ){
 	float i, contador = 0, suma= 0;
 	
 	for (float i = 5; i <= 50; i+=5) {
    	cout <<"Los Multiplos son: " << i << "\n";
    suma +=i;
    contador++;
}
cout << "La suma de Numeros es "<< suma << "\n";
cout <<"El conteo de numeros es "<< contador<< "\n";
    system ("Pause");
    
    return 0;
}

	
	
