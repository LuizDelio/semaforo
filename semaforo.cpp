#include <iostream>
using namespace std;

int main(){
    string verde, amarelo, vermelho;
    string Verde, Vermelho, Amarelo;
    string VERDE, VERMELHO, AMARELO;
    string cor_semaforo;

    cout<<"                ---SEMÁFORO---\n"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"I VERDE               ->             PASSE I"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"I AMARELO    ->       DIMINUA A VELOCIDADE I"<<endl;
    cout<<"--------------------------------------------"<<endl;
    cout<<"I VERMELHO           ->               PARE I"<<endl;
    cout<<"--------------------------------------------\n"<<endl;

    cout<<"\nObs.: Se beber, não dirija!\n"<<endl;
    
    cout<<"Digite a cor do semáforo:"<<"\n \n"<<endl;
    cin>>cor_semaforo;

    if (cor_semaforo == "verde" || cor_semaforo == "Verde" || cor_semaforo == "VERDE"){
        cout<<"\n--> Passe!"<<endl;
    }
    else if (cor_semaforo == "amarelo" || cor_semaforo == "Amarelo" || cor_semaforo == "AMARELO"){
        cout<<"\n--> Atenção! Diminua a velocidade"<<endl;
    }
    else if (cor_semaforo == "vermelho" || cor_semaforo == "Vermelho" || cor_semaforo == "VERMELHO"){
        cout<<"\n--> Pare e espere o sinal ficar verde"<<endl;
    }
    else{
        cout<<"Cor inválida! DIgite verde, amarelo ou vermelho"<<endl;
    }
    
    return 0;
}