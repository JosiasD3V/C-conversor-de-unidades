#include <iostream>
using namespace std;

float converterKmParaMilhas(float km){
    return km * 0.621371;
}

float converterMilhasParaKm(float milhas){
    return milhas / 0.621371;
}


float converterMetroParaPe(float metros){
    return metros * 3.28084;


}

float converterPeParaMetro(float pes){
    return pes / 3.28084;
}


int main(){
    int opcao;
    float valor;

    cout <<"Bem vindo ao conversor de unidades" << endl;

    do{
        cout << "Selecione uma opcao:" <<endl;
        cout << "1 - Converter quilometros para milhas " <<endl;
        cout << "2 - Converter milhas para quilometros" <<endl;
        cout << "3 - Converter metros para pes" <<endl;
        cout << "4 - Converter pes para metros" <<endl;
        cout << "5 - Sair" <<endl;
        cin >> opcao;

        switch(opcao){
            case 1:
            cout << "Digite o valor em Quilometros: ";
            cin >> valor;
            cout << valor << " Quilometro(s) e igual a :" << converterKmParaMilhas(valor) << " milha(s)." << endl;

            case 2:
            cout << "Digite o valor em milhas: ";
            cin >> valor;
            cout << "O valor de " << valor << " em quilometros e: " << converterMilhasParaKm(valor) << " km" << endl;
            case 3:
            cout << "Digite o calor em metros :";
            cin >> valor ;
            cout << "O valor de: " << valor << "metros em pes e: " << converterMetroParaPe(valor) << " pes" << endl; 
            case 4:
            cout << "Digite o valor em pes: ";
            cin >> valor;
            cout << "O valor de " <<valor << "pes em metros e: " << converterPeParaMetro(valor) << " metros" << endl;

        }
    }while (opcao !=5);
    

    return 0;
}






