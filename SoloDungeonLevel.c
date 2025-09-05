#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <conio.h>
#include <string.h>
#include "Player.h"

int Vida = 100, Visitas = 0, LeuOPergaminho = 0;

void delay(int tempo){
	Sleep(tempo * 850);
}

void Sala1(Sala *s) {
    char preenchido[6][6] = {
        {'#','*','#','#','#','#'},
        {'*',',','.','.','.','#'},
        {'#','.','.','#','.','#'},
        {'#','.',',','*',',','#'},
        {'|','.','.','#','.','#'},
        {'L','_','#','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = -1;  // -1 = sem porta nesse lado
    s->portaBaixo = -1; // -1 = sem porta nesse lado
    s->portaEsq = -1;   // -1 = sem porta nesse lado
    s->portaDir = 4;

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

void Sala2(Sala *s) {
    char preenchido[6][6] = {
        {'#','#','*','#','#','#'},
        {'*',',',',','.','.','#'},
        {'#','.',',','#',',','*'},
        {'#','#','*','#',',','*'},
        {'#','.',',','.','.','#'},
        {'#','#','#','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = 1;   // -1 = sem porta nesse lado
    s->portaBaixo = -1; // -1 = sem porta nesse lado
    s->portaEsq = 4;   
    s->portaDir = -1;   // -1 = sem porta nesse lado

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

	void Sala3(Sala *s) {
    char preenchido[6][6] = {
        {'#','*','#','0','#','#'},
        {'#',',',',',',','*','#'},
        {'0',',',',','.',',','#'},
        {'#','#','*','#',',','*'},
        {'#','.',',','.',',','#'},
        {'#','#','#','#','*','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = 2;
    s->portaBaixo = 1;
    s->portaEsq = 1;   
    s->portaDir = 4;

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

	void Sala4(Sala *s) {
    char preenchido[6][6] = {
        {'#','#','*','#','*','#'},
        {'#','.',',','.',',','#'},
        {'#','.','.','.','#','#'},
        {'*',',','#','#','.','#'},
        {'#','.',',','.',',','*'},
        {'#','#','*','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = 3;
    s->portaBaixo = -1; // -1 = sem porta nesse lado
    s->portaEsq = -1;   // -1 = sem porta nesse lado
    s->portaDir = 4;

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

void Sala5(Sala *s) {
    char preenchido[6][6] = {
        {'*','*','*','#','#','#'},
        {'*','T',',','.','.','#'},
        {'*',',',',','.',',','*'},
        {'#',',','*','#',',','*'},
        {'#','#','#','.','.','#'},
        {'#','#','#','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = -1;  // -1 = sem porta nesse lado
    s->portaBaixo = 3;
    s->portaEsq = -1;   // -1 = sem porta nesse lado
    s->portaDir = -1;   // -1 = sem porta nesse lado

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

void Sala6(Sala *s) {
    char preenchido[6][6] = {
        {'#','#','#','#','#','#'},
        {'#',',',',',',',',','#'},
        {'#',',',',',',',',','&'},
        {'#',',',',',',',',','#'},
        {'#',',',',',',',',','#'},
        {'#','#','#','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = -1;
    s->portaBaixo = 2;
    s->portaEsq = -1;   // -1 = sem porta nesse lado
    s->portaDir = -1;   // -1 = sem porta nesse lado

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

void Sala7(Sala *s) {
    char preenchido[6][6] = {
        {'#','#','#','#','#','#'},
        {'#','#','#','.','.','#'},
        {'#','#','.','.','.','#'},
        {'#','.','.','#','.','#'},
        {'#','.','.','#','.','#'},
        {'#','#','#','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = 4;
    s->portaBaixo = 4;
    s->portaEsq = 4;   
    s->portaDir = -1;  // -1 = sem porta nesse lado

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

void Sala8(Sala *s) {
    char preenchido[6][6] = {
        {'#','#','#','#','#','#'},
        {'#',']','#','#','.','#'},
        {'#','.','.','#','.','#'},
        {'#','.','.','.','.','#'},
        {'#','#','.','.','#','#'},
        {'#','#','#','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = 4;   // -1 = sem porta nesse lado
    s->portaBaixo = -1; // -1 = sem porta nesse lado
    s->portaEsq = -1;   // -1 = sem porta nesse lado
    s->portaDir = -1;   // -1 = sem porta nesse lado

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}
//----------------------------------------------------------------------------------------------------------------------------------

void Sala9(Sala *s) {
    char preenchido[6][6] = {
        {'#','*','#','*','8','8'},
        {'*',',','.',',',',','8'},
        {'#','.','#','#',',','*'},
        {'#','.','[','#','.','#'},
        {'*',',',',','#','.','#'},
        {'#','#','*','#','#','#'}
    };

    for(int i=0;i<6;i++)
        for(int j=0;j<6;j++)
            s->conteudo[i][j] = preenchido[i][j];

    // Portas
    s->portaCima = -1;   // -1 = sem porta nesse lado
    s->portaBaixo = 4; // -1 = sem porta nesse lado
    s->portaEsq = -1;   // -1 = sem porta nesse lado
    s->portaDir = -1;   // -1 = sem porta nesse lado

    // coloca os símbolos de porta
    if(s->portaCima != -1) s->conteudo[0][s->portaCima] = SIMBOLO_PORTA;
    if(s->portaBaixo != -1) s->conteudo[SALA_TAM-1][s->portaBaixo] = SIMBOLO_PORTA;
    if(s->portaEsq != -1) s->conteudo[s->portaEsq][0] = SIMBOLO_PORTA;
    if(s->portaDir != -1) s->conteudo[s->portaDir][SALA_TAM-1] = SIMBOLO_PORTA;
}



// Inicializa mapa com salas
void inicializarMapa(Sala mapa[MAPA_TAM][MAPA_TAM]) {
    Sala1(&mapa[2][0]);
    Sala2(&mapa[2][1]);
    Sala3(&mapa[1][1]);
    Sala4(&mapa[1][0]);
    Sala5(&mapa[0][0]);
    Sala6(&mapa[0][1]);
    Sala7(&mapa[1][2]);
    Sala8(&mapa[2][2]);
    Sala9(&mapa[0][2]);
}

// Imprime uma sala
void imprimirSala(const Sala *s) {
    for (int i=0;i<SALA_TAM;i++){
        for(int j=0;j<SALA_TAM;j++){
            char c=s->conteudo[i][j];
            switch(c){
                case SIMBOLO_PAREDE: SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 8); break;
                case SIMBOLO_VAZIO:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7); break;
                case SIMBOLO_JOGADOR: SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11); break;
                case SIMBOLO_BAU:    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 5); break;
                case SIMBOLO_PORTA:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
                case SIMBOLO_PIPE:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
                case SIMBOLO_L:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
                case SIMBOLO_UNDERLINE:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
				case SIMBOLO_LAMPIAO:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 4); break;
				case SIMBOLO_PEDESTAL:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 6); break;
				case SIMBOLO_PORTA_ABERTA:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 1); break;
				case SIMBOLO_PERGAMINHO:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11); break;
				case SIMBOLO_PORTA_FALSA:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 2); break;
				case '*':  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 14); break;
				case ',':  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7); break;
				case '.':  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 8); break;                  
                default: SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7); break;
            }
            printf("%c ",c);
        }
        printf("\n");
    }
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7);
}

// Imprime mapa mostrando jogador
void imprimirMapa(Sala mapa[MAPA_TAM][MAPA_TAM], Jogador p) {
    Sala *atual = &mapa[p.posX][p.posY];
    char buffer[SALA_TAM][SALA_TAM];
    for(int i=0;i<SALA_TAM;i++)
        for(int j=0;j<SALA_TAM;j++)
            buffer[i][j] = atual->conteudo[i][j];

    buffer[p.posSalaX][p.posSalaY] = SIMBOLO_JOGADOR;

    for(int i=0;i<SALA_TAM;i++){
        for(int j=0;j<SALA_TAM;j++){
            char c=buffer[i][j];
            switch(c){
                case SIMBOLO_PAREDE: SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 8); break;
                case SIMBOLO_VAZIO:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7); break;
                case SIMBOLO_JOGADOR: SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 11); break;
                case SIMBOLO_BAU:    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 5); break;
                case SIMBOLO_PORTA:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
                case SIMBOLO_PIPE:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
                case SIMBOLO_L:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
                case SIMBOLO_UNDERLINE:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 10); break;
				case SIMBOLO_LAMPIAO:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 4); break;
				case SIMBOLO_PEDESTAL:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 6); break;
				case SIMBOLO_PORTA_ABERTA:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 1); break;
				case SIMBOLO_PERGAMINHO:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 2); break;
				case SIMBOLO_PORTA_FALSA:  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 2); break;				
				case '*':  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 14); break;
				case ',':  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7); break;
				case '.':  SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 8); break;                     
                default: SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7); break;
            }
            printf("%c ",c);
        }
        printf("\n");
    }
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), 7);
}

// Inicializa jogador
void inicializarPlayer(Jogador *p) {
    for (int i = 0; i < 3; i++) p->itens[i] = 0;

    p->posX = 2;
    p->posY = 0;
    p->posSalaX = 4;
    p->posSalaY = 1;
}

// Adiciona item ao inventário
void adicionarItem(Jogador *jogador, int item) {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	
    for (int i = 0; i < 5; i++) {
		
        if (jogador->itens[i] == 0) {
			jogador->itens[i] = item;
			
            SetConsoleTextAttribute(hConsole, 14);
            printf("Item adicionado ao inventario!\n");
            delay(6);
            SetConsoleTextAttribute(hConsole, 7);
            
            return;
        }
    }
    printf("Inventario cheio!\n");
}

// Verifica se possui um item

int possuiItem(Jogador *p, int item) { 
    for(int i=0; i<5; i++)
        if(p->itens[i] == item) return 1;
    return 0;
}


// Mostra inventário

const char* nomeDoItem(int id) { // Função que retorna o nome do item baseado no ID
    switch (id) {
        case 5: return "Corda - Parece ser resistente";
        case 6: return "Chave - A chave do portao que tem no fundo da caverna, onde sera que ele me levara ?";
        case 8: return "Lampiao - Uma chama que esta aqui a seculos, pode conseguir abrir o caminho da nevoa negra";
        default: return "Desconhecido";  // se aparecer outro número que n corresponda
    }
}

// Mostra inventário
void mostrarInventario(Jogador jogador) {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	
	SetConsoleTextAttribute(hConsole, 12);
    printf("Inventario:\n");
	SetConsoleTextAttribute(hConsole, 14);
	
    int vazio = 1;
    for (int i = 0; i < 3; i++) {
        if (jogador.itens[i] != 0) {
            printf(" - Slot %d: %s\n", i + 1, nomeDoItem(jogador.itens[i]));
            vazio = 0;
        } else {
            printf(" - Slot %d: (vazio)\n", i + 1);
        }
    }

    if (vazio) {
        printf("Seu inventario esta vazio!\n");
    }
    SetConsoleTextAttribute(hConsole, 7);
}


// Movimenta jogador dentro da sala e atravessa portas
void moverPlayer(Jogador *p, char direcao, Sala mapa[MAPA_TAM][MAPA_TAM]) {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	
    int nx = p->posSalaX;
    int ny = p->posSalaY;

    switch (direcao) {
        case 'w': case 'W': nx--; break;
        case 's': case 'S': nx++; break;
        case 'a': case 'A': ny--; break;
        case 'd': case 'D': ny++; break;
        default: return;
    }

    if (nx < 0 || nx >= SALA_TAM || ny < 0 || ny >= SALA_TAM) return;
    if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PAREDE || mapa[p->posX][p->posY].conteudo[nx][ny] == '*') return;
    if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PORTAL_FINAL){
    	SetConsoleTextAttribute(hConsole, 14);
	printf("O portao esta protegido por uma barreira!!");
	delay(5);
	return;
	}
	if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PORTA_FALSA){
		SetConsoleTextAttribute(hConsole, 4);
	printf("Voce abre e saem espinhos da porta, voce leva um dano consideravel!!\nDano recebido 30");
	Vida -= 30;
	delay(5);
	SetConsoleTextAttribute(hConsole, 7);
	return;
	}
	if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PERGAMINHO){
		system("cls");
		char Rei[10];
		if(LeuOPergaminho < 1){
			SetConsoleTextAttribute(hConsole, 14);
			printf("Voce olha o pergaminho antigo na parede, e nele esta escrito:\n\n");
			delay(4);
			printf("'Ah muito tempo aqui foi governado B por um guerreiro poderoso, cujo nunca foi descoberto o nome, mas seu vulgo era...\n\n");
			delay(8);
			printf("O REI HEREGE... disem que ele foi tao poderoso que as outras nacoes proximas temiam seu poder, e por conta disso reso-\n\n");
			delay(8);
			printf("veram sela-lo, entao os governates dessas A nacoes se juntaram, e com os seus magos e guerreiros mais poderosos fizeram\n\n");
			delay(8);
			printf("deste local que voce que esta lendo R esta, em ruinas, e selaram o Rei HEREGE em um sono eterno, mas, gracas ao seu poder\n\n");
			delay(8);
			printf("ele aceitou ser selado com tres condicoes, a O primeira, que se ele um dia fosse libertado, ele destruiria todo o continente\n\n");
			delay(8);
			printf("e a segunda seria que, quem o libertasse U seria seu braco direito na guerra, e receberia poder, e a terceira...\n\n ");
			delay(8);SetConsoleTextAttribute(hConsole, 4);
			printf("PARA LIBERTAR O REI HEREGE DEVERAS FALAR O SEU NOME EM VOZ ALTA...\n\n");
			delay(8);SetConsoleTextAttribute(hConsole, 14);
			printf("Voce fica abismado, e se pergunta...\n\n\n");
			delay(8);
			LeuOPergaminho++;
			}
			SetConsoleTextAttribute(hConsole, 14);
		printf("Qual o nome do Rei Herege ?\n");
		printf("Digite:");
		fgets(Rei, sizeof(Rei), stdin);
		Rei[strcspn(Rei, "\n")] = 0;
		
		if(strcasecmp(Rei, "barou") == 0) {
			SetConsoleTextAttribute(hConsole, 4);
			printf("\n\nVoce fala o nome em voz alta e escuta um barulho e um estrondo logo em seguida, e assim, tudo se escurece...");
			delay(5);
			exit(0);
		}
		else {
		printf("\n\nVoce fala o nome em voz alta... ");
		delay(1);
		printf("e nada acontece...\n\n");
		delay(2);
		printf("Voce tem a chave, entao pode sair da caverna, ou tentar libertar o rei novamente, ai, eh com voce\n\n");
		printf("Precione qualquer tecla para continuar...");
		getchar();
		
		}SetConsoleTextAttribute(hConsole, 7);
		return;
	}
	if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PIPE){
	printf("A masmorra esta selada por fora por conta do desmoronamento!!");
	delay(5);
	return;
	}
	if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_L){
	printf("A masmorra esta selada por fora por conta do desmoronamento!!");
	delay(5);
	return;
	}
	if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_UNDERLINE){
	printf("A masmorra esta selada por fora por conta do desmoronamento!!");
	delay(5);
	return;
	}
		
    p->posSalaX = nx;
    p->posSalaY = ny;

    if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_BAU) {
    	
    	SetConsoleTextAttribute(hConsole, 5);
        printf("\nVoce encontrou um bau com uma corda dentro!\n");
        SetConsoleTextAttribute(hConsole, 7);
        
        adicionarItem(p, ITEM_CORDA);
        mapa[p->posX][p->posY].conteudo[nx][ny] = SIMBOLO_VAZIO;
    }
    
    if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PEDESTAL) {
    	
    	SetConsoleTextAttribute(hConsole, 3);
        printf("\nVOCE ENCONTROU UM PEDESTAL COM A CHAVE!\n");
        SetConsoleTextAttribute(hConsole, 7);
        
        adicionarItem(p, ITEM_CHAVE);
        mapa[p->posX][p->posY].conteudo[nx][ny] = SIMBOLO_VAZIO;
    }
    
    if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_LAMPIAO) {
    	
    	SetConsoleTextAttribute(hConsole, 14);
        printf("\nVoce encontrou um Lapiao Magico para iluminar caminhos escuros!\n\n");
        delay(2);
        SetConsoleTextAttribute(hConsole, 4);
        printf("Quando voce pega o lampiao, por conta do calor voce recebe um dano por queimadura!!\nDano recebido: 45!\n\n");
        Vida -= 45;
        SetConsoleTextAttribute(hConsole, 7);
        
        adicionarItem(p, ITEM_LAMPIAO);
        mapa[p->posX][p->posY].conteudo[nx][ny] = SIMBOLO_VAZIO;
    }

    if (mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PORTA || mapa[p->posX][p->posY].conteudo[nx][ny] == SIMBOLO_PORTA_ABERTA) {
    	mapa[p->posX][p->posY].conteudo[nx][ny] = SIMBOLO_PORTA_ABERTA ;
    	Visitas++;
        if (nx == 0 && p->posX > 0) { p->posX--; p->posSalaX = SALA_TAM-2; }
        else if (nx == SALA_TAM-1 && p->posX < MAPA_TAM-1) { p->posX++; p->posSalaX = 1; }
        else if (ny == 0 && p->posY > 0) { p->posY--; p->posSalaY = SALA_TAM-2; }
        else if (ny == SALA_TAM-1 && p->posY < MAPA_TAM-1) { p->posY++; p->posSalaY = 1; }
        
    }
}



int main() { // INICIO DO JOGO / MAIN
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    Sala mapa[MAPA_TAM][MAPA_TAM];
    Jogador jogador;

    inicializarMapa(mapa);
    inicializarPlayer(&jogador);

    char comando;
    int certeza, Escolha;

    // Menu principal
    printf("\t\t  +---------------------------------+\n");
    printf("\t\t  | BEM VINDO AO DUNGEON SOLO LEVEL |\n");
    printf("\t\t  +---------------------------------+\n\n");

    printf("\t\t\t+--------------------+\n");
    printf("\t\t\t|       JOGAR:1      |\n");
    printf("\t\t\t+--------------------+\n\n");

    printf("\t\t\t+--------------------+\n");
    printf("\t\t\t|       SAIR:2       |\n");
    printf("\t\t\t+--------------------+\n\n");	

    printf("Digite sua escolha: ");
    scanf("%d", &Escolha);

    switch (Escolha) {
        case 1: 
            system("cls");
            printf("\t\tPara uma melhor experiencia, coloque em tela cheia...\n\n\n");
            delay(2);

            SetConsoleTextAttribute(hConsole, 14);
            printf("Voce eh um jovem aventureiro que vive nas terras de midgard, e busca por poder e riquezas\n\n");
            delay(5);
            printf("Voce ouve rumores de um lugar estranho, uma tumba em ruinas, que ja foi um antigo reino subterraneo poderoso.\n\n");
            delay(5);
            printf("Voce nem pensa duas vezes e ja se dirige para o local...\n\n");
            delay(5);
            printf("Chegando na entrada da tumba, voce sente um vento frio vindo de dentro, mas continua em frente...\n");
            delay(5);
            printf("Assim que entra, tudo comeca a tremer, e voce escuta uma voz no seu ouvido...\n\n\n");
            delay(3);

            SetConsoleTextAttribute(hConsole, 4);
            printf("Me liberte guerreiro, e voce vera o que e o verdadeiro poder... HA HA HA HA\n");
            delay(4);

            SetConsoleTextAttribute(hConsole, 14);
            printf("Tudo desmorona, e voce desmaia...\n");
            delay(2);
            printf("Quando acorda, olha em volta... esta tudo escuro. Voce ve apenas algumas vinhas iluminando a sala, e decide seguir em frente...\n");
            delay(4);

            SetConsoleTextAttribute(hConsole, 7);

            // Loop principal do jogo
            while (1) {
                system("cls");
                imprimirMapa(mapa, jogador);

                printf("\nVida: %d | Salas Visitadas: %d\n", Vida, Visitas);
                printf("Sala atual: [%d][%d]\n", jogador.posX, jogador.posY);

                printf("\nMapa de salas:\n");
                for (int i = 0; i < MAPA_TAM; i++) {
                    for (int j = 0; j < MAPA_TAM; j++) {
                        if (i == jogador.posX && j == jogador.posY) printf("[P]");
                        else printf("[ ]");
                    }
                    printf("\n");
                }

                printf("\nMovimente-se com W A S D *segure para dar dash\n");
                printf("(i >> Inventario | q >> Sair): ");
                comando = getch();

                if (comando == 'i' || comando == 'I') {
                    system("cls");
                    mostrarInventario(jogador);
                    printf("\nPressione qualquer tecla...");
                    getch();
                    continue;
                }

                if (comando == 'q' || comando == 'Q') {
                    printf("\nTem certeza que deseja sair? (1=sim | 2=nao): ");
                    if (scanf("%d", &certeza) == 1 && certeza == 1) break;
                    else continue;
                }

                moverPlayer(&jogador, comando, mapa);
                
                if(Vida <= 0) {
                	system("cls");
                	printf("SUA VIDA CHEGOU A ZERO, VOCE MORREEU...");
                	exit(0);
				}
				
            }
            break; // <-- fecha o case 1 certinho

        case 2:
            printf("Ok... Volte sempre...\n");
            delay(1);
            exit(0);
            break;

        default:
            printf("Opcao invalida!\n");
            break;
    }

    return 0;
}
