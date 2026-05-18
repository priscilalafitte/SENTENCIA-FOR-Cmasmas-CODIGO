#include <iostream>
using namespace std;

// ejercicio 1
void suma_cuad() {
    int suma = 0, N;

    cout << "Digite el numero enesimo: ";
    cin >> N;

    for(int i = 1; i <= N; i++) {
        int multiplicacion = i*i;
        suma += multiplicacion;
    }

    cout << "La suma de los cuadrados es: " << suma << endl;
}


// ejercicio 2
void tabla() {
    int num1;

    cout << "Digite el numero del cual desea conocer la tabla de multiplicar inversa: ";
    cin >> num1;

    for(int i=10; i>=1; i--) {
        int multi = num1*i;

        cout << num1 << " x "
             << i << " = "
             << multi << endl;
    }
}


// ejercicio 3
void ff(){

    int N;
    int factorial = 1;

    cout<<"Digite un numero entero para hallar su factorial: ";
    cin>>N;

    cout<<N<<"! = ";

    for(int i=N; i>=1; i--){

        factorial *= i; //multiplica acumulando

        cout<<i;

        if(i!=1){
            cout<<" x ";
        }
    }

    cout<<" = "<<factorial<<endl;
}




// ejercicio 4

void ejercicio4(){

    int anch, larg;

    cout<<"Digite el ancho del rectangulo: ";
    cin>>anch;

    cout<<"Digite el largo del rectangulo: ";
    cin>>larg;

    for(int i=0;i<anch;i++){

        for(int j=0;j<larg;j++){

            cout<<"*";
        }

        cout<<endl;
    }
}



// ejercicio 5

void ejercicio5(){

    int base, exponente;
    int suma=1;

    cout<<"Indicame la base: ";
    cin>>base;

    cout<<"Indicame el exponente: ";
    cin>>exponente;

    for(int i=0;i<exponente;i++){

        suma=base*suma;
    }

    cout<<"El resultado de la potencia es: "<<suma<<endl;
}



// ejercicio 6

void ejercicio6(){

    int pares=0;
    int impares=0;
    int num;

    for(int i=0;i<10;i++){

        cout<<"Digite un numero: ";
        cin>>num;

        if(num%2==0){

            pares+=num;
        }
        else{

            impares++;
        }

    }

    cout<<"La suma de los numeros pares es: "<<pares<<endl;
    cout<<"La cantidad de numeros impares es: "<<impares<<endl;

}



// ejercicio 7

void ejercicio7(){

    int x;
    int divisores=0;

    cout<<"Digite un numero entero para hallar todos sus divisores: ";
    cin>>x;

    for(int i=1;i<=x;i++){

        if(x%i==0){

            cout<<i<<endl;

            divisores++;
        }

    }

    if(divisores==2){

        cout<<"El numero "<<x<<" es primo"<<endl;
    }

}



// ejercicio 8

void ejercicio8(){

    for(int i=0;i<=50;i++){

        if(i%3==0){

            cout<<i<<": triki"<<endl;
        }

        else if(i%5==0){

            cout<<i<<": traka"<<endl;
        }

        else if(i%3==0 && i%5==0){

            cout<<i<<": triki traka"<<endl;
        }

        else{

            cout<<i<<": nada"<<endl;
        }

    }

}



int main(){

    string x;

    cout<<"Indique el numero del ejercicio que desea ejecutar: ";
    cin>>x;

    if(x=="1")
        suma_cuad();

    if(x=="2")
        tabla();

    if(x=="3")
        ff();

    if(x=="4")
        ejercicio4();

    if(x=="5")
        ejercicio5();

    if(x=="6")
        ejercicio6();

    if(x=="7")
        ejercicio7();

    if(x=="8")
        ejercicio8();

    return 0;
}
