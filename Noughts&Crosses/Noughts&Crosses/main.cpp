#include <iostream>
#include <conio.h>
#include "Game.h"


int main()
{
	bool startUp = true;
	bool running = true;
	char playerInput;

	Game game;

	while (startUp)
	{
		system("cls");
		game.start();
		game.Render();

		while (!game.isGameOver())
		{

			_kbhit();
			playerInput = _getch();

			if (playerInput == 48 || playerInput == 0)
			{
				running = false;
				std::cout << "game end" << std::endl;
			}
			else
			{
				game.Update(toupper(playerInput));
			}

		}

		

		bool restart = true;

		while (restart)
		{
			std::cout << "Would You Like To Play Again?? (Y/N)" << std::endl;

			_kbhit();
			if (toupper(_getch()) == 'N')
			{
				startUp = false;
				restart = false;
			}
			else if (toupper(_getch()) == 'Y')
			{
				restart = false;
				break;
			}
		}

	}
	return 0;
}