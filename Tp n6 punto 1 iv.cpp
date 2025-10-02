#include<iostream>
#include<string>
using namespace std;
int main(){
string saludo="Hola como te va";
char o='o';
int contador= 0;
for (int i =0 ; i<saludo.length(); i++){
if(saludo[i]==o){
contador++;
}}
cout <<contador<< endl;
return 0;
}

