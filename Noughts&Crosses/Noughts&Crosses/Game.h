#pragma once
#include "GridSection.h"

class Game
{
public:

	Game();

	void start();
	void Update(char input);
	void Render();
	bool isGameOver();

private:

	GridSection m_grid[GRID_SIZE][GRID_SIZE];
	bool m_turnSwitch;
	int m_x;
	int m_y;

};

