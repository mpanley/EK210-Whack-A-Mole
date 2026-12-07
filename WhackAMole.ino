#include "Game.h"

Game game(5);   // change parameter 0-5 for however many moles desired

void setup()
{
    game.begin();
}

void loop()
{
    game.update();
}