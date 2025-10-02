#include<iostream>
#include<string>
using namespace std;
int main(){
string cad="como 6534 v a";
int cont=0;
for (int i =0 ; i<cad.length(); i++){
if ((cad[i] >= 'A' and cad[i] <= 'Z') or (cad[i] >= 'a' and cad[i] <= 'z')) {
    cont++;
}}

cout<<cont<<endl;
return 0;
}

