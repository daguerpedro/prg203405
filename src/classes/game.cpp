#include "Game.h"
#include "Dice.h"

#include <cstdio>
#include <iostream>
#include <string>

Game::Game()
{
    this->dice = Dice(6);
}

void Game::play()
{
    printf_s("> Bem vindo ao jogo de dados.\n\n - A cada rodada serão jogados 2 dados\n - Seu objetivo é ter a soma das faces igual a 7!\n");
    printf_s("\n> Aperte enter para jogar ou digite \"s\" para sair!\n");

    fflush(stdin);
    fflush(stdout);

    std::string in = "";
    std::getline(std::cin, in);

    int wins = 0;
    int loss = 0;
    int times = 0;

    while (in != "s")
    {
        int d1 = dice.roll();
        int d2 = dice.roll();

        times++;

        bool win = (d1 + d2) == 7;

        if(win)
            wins++;
        else
            loss++;

        printf_s("[% i+ %i = %i] Você %s!\n", 
            d1, 
            d2, 
            d1+d2, 
            win ? "ganhou" : "perdeu"
        );

        fflush(stdin);
        std::getline(std::cin, in);
    }

    printf("Vezes jogadas: %i\nVitórias: %i\nDerrotas: %i\nTaxa de acerto: %.1f%%\n",
        times,
        wins,
        loss,
        (100*(float)wins/(float)times)
    );
}