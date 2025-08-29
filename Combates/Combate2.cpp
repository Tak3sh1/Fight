#include <iostream>
using namespace std;

int calculaVidaAposDano(int vidaAtual, int danoSofrido) {
    return vidaAtual - danoSofrido;
}

int main() {
    int hpJogador, danoJogador;
    int hpMonstro, danoMonstro;
    
    cout << "=== SIMULADOR DE COMBATE ===" << endl;
    cout << "Digite o HP do jogador: ";
    cin >> hpJogador;
    cout << "Digite o dano do jogador: ";
    cin >> danoJogador;
    
    cout << "Digite o HP do monstro: ";
    cin >> hpMonstro;
    cout << "Digite o dano do monstro: ";
    cin >> danoMonstro;
    cout << endl;
    
    int turno = 1;
    
    while (hpJogador > 0 && hpMonstro > 0) {
        cout << "=== TURNO " << turno << " ===" << endl;
        
        if (hpJogador > 0) {
            cout << "Jogador ataca monstro causando " << danoJogador << " de dano!" << endl;
            hpMonstro = calculaVidaAposDano(hpMonstro, danoJogador);
            cout << "HP do monstro: " << (hpMonstro > 0 ? hpMonstro : 0) << endl;
        }
        

        if (hpMonstro > 0 && hpJogador > 0) {
            cout << "Monstro ataca jogador causando " << danoMonstro << " de dano!" << endl;
            hpJogador = calculaVidaAposDano(hpJogador, danoMonstro);
            cout << "HP do jogador: " << (hpJogador > 0 ? hpJogador : 0) << endl;
        }
        
        cout << endl;
        turno++;
    }
    

    cout << "=== FIM DO COMBATE ===" << endl;
    if (hpJogador <= 0 && hpMonstro <= 0) {
        cout << "EMPATE! Ambos morreram!" << endl;
    } else if (hpJogador <= 0) {
        cout << "O MONSTRO VENCEU!" << endl;
    } else {
        cout << "O JOGADOR VENCEU!" << endl;
    }
    
    return 0;
}