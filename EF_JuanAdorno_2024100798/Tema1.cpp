#include <iostream>
using namespace std;
int main() {
    float temp;
    cout << "Ingrese la Temperatura: ";
    cin >> temp;
    if (temp >= 30) {
	cout<< "Clima Caluroso"; 
	} 
	else if(temp <15){
	cout<< "Clima Frio"; 
	}
	else{
	cout<< "Clima Templado";
}
    return 0;
}

