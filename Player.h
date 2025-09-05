#ifndef PLAYER_H
#define PLAYER_H

#define MAPA_TAM 3
#define SALA_TAM 6

#define SIMBOLO_JOGADOR 'P'
#define SIMBOLO_VAZIO ' '
#define SIMBOLO_PAREDE '#'
#define SIMBOLO_BAU ']'
#define SIMBOLO_PERGAMINHO '['
#define SIMBOLO_LAMPIAO '&'
#define SIMBOLO_PEDESTAL 'T'
#define SIMBOLO_PORTA_ABERTA '7'
#define SIMBOLO_PORTA 'O'
#define SIMBOLO_PORTA_FALSA '0'
#define SIMBOLO_PORTAL_FINAL '8'
#define SIMBOLO_PIPE '|'
#define SIMBOLO_L 'L'
#define SIMBOLO_UNDERLINE '_'


// Itens
#define ITEM_CORDA 5
#define ITEM_CHAVE 6
#define ITEM_LAMPIAO 8


typedef struct Sala {
    char conteudo[SALA_TAM][SALA_TAM];
    int portaCima, portaBaixo, portaEsq, portaDir;
    int mensagemExibida; // 0 = nao exibida, 1 = exibida
} Sala;

typedef struct Jogador {
    int itens[5];
    int posX, posY;         // mapa de salas
    int posSalaX, posSalaY; // posição dentro da sala
} Jogador;

#endif
