#include <iostream>

using namespace std;

int main(){

int suma = 0, cont = 0;
for (int i = 5; i <= 50; i += 5){
cout << i << endl;
suma += i;
cont ++;
  }

cout << "Suma: " << suma << "Total de multiplos:" << cont << endl;
   
return 0;

 }
