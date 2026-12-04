#include <iostream>

using namespace std;

int main(){

  float temp;
  cout << "Temperatura C°:" ;
   cin >> temp;

  if (temp >= 30) cout << "Clima Caluroso" << endl;

  else if (temp < 15) cout << "Clima Frio" << endl;

  else cout << "Clima Templado" << endl;

 return 0;

}
