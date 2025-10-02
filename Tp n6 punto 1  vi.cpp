#include<iostream>
#include<string>
using namespace std;
int main(){
	int opcion;
		cout<< "seleccione una opcion"<<endl;
	cin>>opcion;
	cin.ignore(); 
switch(opcion) {

    case 1:{
	cout<< "seleccionaste la opcion 1"<<endl;
	string cad;
    cout << "Ingrese una cadena: ";
    getline(cin, cad);
    cout <<"tiene "<< cad.length()<<"caracteres" << endl;
    return 0;
    	break;}
    case 2:{
    cout<< "seleccionaste la opcion 2"<<endl;
    string cad1;
	string cad2;
	 cout << "Ingrese una cadena:(poner espacio al final si las cadenas van separadas) ";
    getline(cin, cad1);
     cout << "Ingrese otra cadena: ";
    getline(cin, cad2);
	cout<<"su concatenacion es "<<cad1+cad2<<endl;
	return 0;
    	break;}
    case 3:{
	cout<< "seleccionaste la opcion 3"<<endl;
	string saludo;
	 cout << "Ingrese una cadena: ";
    getline(cin, saludo);
	for (int i = saludo.length()-1; i>= 0; i--)
	cout<< saludo.at(i)<<endl;
	return 0;
    	break;}
    case 4:{
	cout<< "seleccionaste la opcion 4"<<endl;
	string saludo;
	cout << "Ingrese una cadena: ";
    getline(cin, saludo);
	char c;
	cout << "Ingrese la letra que quiere encontrar: ";
    cin>> c;
	int contador= 0;
	for (int i =0 ; i<saludo.length(); i++){
	if(saludo[i]==c){
	contador++;
	}}
	cout <<" la letra "<< c<<" aparece "<<contador<<" veces"<< endl;
return 0;
    	break;}
    case 5:{
	cout<< "seleccionaste la opcion 5"<< endl;
	string cad;
	cout << "Ingrese una cadena: ";
    getline(cin, cad);
	int cont=0;
	for (int i =0 ; i<cad.length(); i++){
	if ((cad[i] >= 'A' and cad[i] <= 'Z') or (cad[i] >= 'a' and cad[i] <= 'z')) {
    cont++;
	}}
	cout<<"hay "<<cont<<" letras"<<endl;
return 0;
    	break;}
    default:
    cout << "Opcion invalida" << std::endl;
    break;
    }
return 0;
}

