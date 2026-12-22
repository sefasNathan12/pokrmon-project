#include<stdio.h>
#include<stdlib.h>
int op;
typedef struct{
    char nome[20];
    int vida;
    int ataque;
    int defesa;
}Pokemon;
void *inimigo(Pokemon *pokemon1, int dano){
    pokemon1->vida = pokemon1->vida - dano;

    return pokemon1;
}

int atk(int num1){
    int dano_padrao=10;
    int dano_especial=20;
    printf(" opcao 1: ataque padrao\n");
    printf(" opcao 2: ataque especial\n");
    scanf("%d",&op);
    if(op==1){
        printf("ataque padrao\n");
        printf("charizard perdeu 10 de vida\n");
        num1=num1-dano_padrao;

    }
    else{
        printf("ataque especial\n");
        printf("charizard perdeu 20 de vida\n");
        num1=num1-dano_especial;
    }
    return num1;


}


int main(){
    int atk(int num1);
    int contador=1;

    Pokemon charizard;
    charizard.vida=250;
    charizard.ataque=20;
    charizard.defesa=15;

    Pokemon pikachu;
    pikachu.vida=75;
    pikachu.ataque=15;
    pikachu.defesa=10;

    Pokemon blastoise;
    blastoise.vida=130;
    blastoise.ataque=25;
    blastoise.defesa=30;

    Pokemon venossauro;
    venossauro.vida=70;
    venossauro.ataque=20;
    venossauro.defesa=45;


    int selecao_pokemon;

    printf("bem-vindo ao mundo pokemon! voce esta lutando contra um charizard\n");
    printf("escolhar seu pokemon\n");
    printf("opcao 1: pikachu\n");
    printf("opcao 2: blastoise\n");
    printf("opcao 3: venossauro\n");
    scanf("%d",&selecao_pokemon);

    if(selecao_pokemon == 1){
        printf("voce selecionou o pikachu, vamos para o duelo\n\n");
    }
    else if (selecao_pokemon==2)
    {
        printf("voce selecionou o blastoise, vamos para o duelo\n\n");
    }
    else{
        printf("voce selecionou o venossauro, vamos para o duelo\n\n");
    }
    printf("============================================\n");
    printf("       POKEMON BATTLE ARENA!\n");
    printf("============================================\n");
    printf("O vento sopra forte enquanto você entra na arena. O público está em silêncio,aguardando o início do confronto.De repente, uma sombra surge no céu...\n");
    printf("Um rugido ensurdecedor ecoa pela arena! As chamas em sua cauda brilham intensamente, e o calor começa a tomar conta do campo.\n");

    printf("Charizard está pronto para lutar!\n\n");
    printf("a batalha comeca!\n\n");

    while (charizard.vida>0)
    {
        printf("      %d Round",contador);
        int vida_charizard = atk(charizard.vida);
    printf("vida restante do charizard: %d\n\n",vida_charizard);

    printf("charizard te deu um ataque padrao\n");
    
    if (op==1){
        if (selecao_pokemon==1){
            printf("pikachu recebeu 10 de dano\n");
            pikachu.vida=pikachu.vida-10;
            printf("vida restante do pikachu: %d\n",pikachu.vida);
        }
        else if (selecao_pokemon==2){
            printf("bastoise recebeu 10 de dano\n");
            blastoise.vida=blastoise.vida-10;
            printf("vida restante do blastoise: %d\n",blastoise.vida);
        }
        else {
            printf("venossauro recebeu 10 de dano\n");
            venossauro.vida=venossauro.vida-10;
            printf("vida restante do venossauro: %d\n",venossauro.vida);
        }
    }
    else{
        if (selecao_pokemon==1){
            printf("pikachu recebeu 20 de dano\n");
            pikachu.vida=pikachu.vida-20;
            printf("vida restante do pikachu: %d\n",pikachu.vida);
        }
        else if (selecao_pokemon==2){
            printf("bastoise recebeu 20 de dano\n");
            blastoise.vida=blastoise.vida-20;
            printf("vida restante do blastoise: %d\n",blastoise.vida);
        }
        else {
            printf("venossauro recebeu 20 de dano\n");
            venossauro.vida=venossauro.vida-20;
            printf("vida restante do venossauro: %d\n",venossauro.vida);
        }
    }
    printf("\n\n");
    contador++;
    }
    
    return 0;
}