/*
A1: B
A2: B
A3: A
A4: B
A5: A
A6: A
A7: B
A8: C
A9: B
A10: B

B1: 11
B2: 012
B3: par
B4: 321
B5: 2 200

*/
#include <iostream>
#include <string>
using namespace std;

//C 1 
int max3(int a, int b, int c){
    int max = a;
    if (b >max)max = b;
    if (c > max)max =c;
    return max;}
//C2 
int sumarrango(int a, int b){
    int suma = 0;
    for(int i=a;i<=b;i++){
        suma+=i;
        
    }
    return suma;
}
// C3 
bool contieneDigito(int n, int d){
    do{
        int digito = n % 10;
        if (digito == d) return true;
        n/=10;
    }while (n>0);
    return false;
}
// C4
int tablaMultiplicar(int n) {
    for(int i =1;i<=10;i++){
        cout<<n<<" X "<<i<<" = "<<n*i<<endl;
    }
}



int main(){
    
}
