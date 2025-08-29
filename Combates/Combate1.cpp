#include <iostream>
#include <cstdlib>  
#include <ctime>    
using namespace std;

void calculaVidaPosDano(int& vida, int dano) {
    vida -= dano;
    
    if (vida <= 0) {
        cout << "Morreu!" << endl;
    } else {
        cout << "Tomou dano, HP restante: " << vida << endl;
    }
}

int main() {
    srand(time(0));
    int hpJogador = 100;
    int hpMonstro = 100;
    int danoJogador = 20;
    int danoMonstro = 15;
    
    cout << "=== COMBATE INICIADO ===" << endl;
    cout << "Jogador: HP " << hpJogador << ", Dano " << danoJogador << endl;
    cout << "Monstro: HP " << hpMonstro << ", Dano " << danoMonstro << endl << endl;
    
    while (hpJogador > 0 && hpMonstro > 0) {
        cout << "Jogador ataca o monstro!" << endl;
        calculaVidaPosDano(hpMonstro, danoJogador);
        
        if (hpMonstro <= 0) {
            cout << "Jogador venceu!" << endl;
            break;
        }
        
        cout << "Monstro ataca o jogador!" << endl;
        calculaVidaPosDano(hpJogador, danoMonstro);
        
        if (hpJogador <= 0) {
            cout << "Monstro venceu!" << endl;
            break;
        }
        
        cout << "-----------------------" << endl;
    }
    
    return 0;
}