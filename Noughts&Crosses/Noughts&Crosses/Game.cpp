#include "Game.h"
#include <iostream>

Game::Game() : m_x(1), m_y(1), m_turnSwitch(false)
{
}

void Game::start()
{

	for (int i = 0; i < GRID_SIZE; i++)
	{
		for (int j = 0; j < GRID_SIZE; j++)
		{
			m_grid[j][i].SetState(EMPTY);
			m_grid[j][i].Select(false);
		}
	}

	m_x = 1;
	m_y = 1;

	m_grid[m_x][m_y].Select(true);

}

void Game::Update(char input)
{
	

	switch (input)
	{
	case('W'):
		if (m_x > 0)
		{
			m_grid[m_y][m_x].Select(false);
			m_x--;
			
		}
		break;
	case('A'):
		if (m_y > 0)
		{
			m_grid[m_y][m_x].Select(false);
			m_y--;
			
		}
		break;
	case('S'):
		if (m_x < 2)
		{
			m_grid[m_y][m_x].Select(false);
			m_x++;
			
		}
		break;
	case('D'):
		if (m_y < 2)
		{
			m_grid[m_y][m_x].Select(false);
			m_y++;
			
		}
		break;
	case(13):
		if (m_grid[m_y][m_x].GetState() == EMPTY)
		{
			if (m_turnSwitch)
			{
				m_grid[m_y][m_x].SetState(CROSS);
				m_turnSwitch = false;
			}
			else if (!m_turnSwitch)
			{
				m_grid[m_y][m_x].SetState(NOUGHT);
				m_turnSwitch = true;
			}

			
		}
		break;
	default:
		break;
	}


	Render();
}

void Game::Render()
{
	system("cls");

	m_grid[m_y][m_x].Select(true);

	for (int i = 0; i < GRID_SIZE; i++)
	{
		for (int j = 0; j < GRID_SIZE; j++)
		{
			m_grid[j][i].Render();

			if (j < 2)
			{
				std::cout << "|";
			}

		}

		if (i < 2)
		{
			std::cout << "\n-----------\n";
		}
		
	}

	std::cout << std::endl;

	if (m_turnSwitch)
	{
		std::cout << "It Is Your Turn X!" << std::endl;
	}
	else if (!m_turnSwitch)
	{
		std::cout << "It Is Your Turn 0!" << std::endl;
	}
	else
	{
		std::cout << " >>>>> Turn Switch ERROR <<<<<" << std::endl;
	}

}

bool Game::isGameOver()
{
	
	for (int i = 0; i < GRID_SIZE; i++)
	{
		int count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			if (m_grid[i][j].GetState() == CROSS)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "X has won" << std::endl;
				return true;
			}
		}
	}

	for (int i = 0; i < GRID_SIZE; i++)
	{
		int count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			if (m_grid[j][i].GetState() == CROSS)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "X has won" << std::endl;
				return true;
			}
		}
	}

	for (int i = 0; i < GRID_SIZE; i++)
	{
		
		int count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			if (m_grid[i][j].GetState() == CROSS)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "X has won" << std::endl;
				return true;
			}
			i++;
		}
		count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			i--;
			if (m_grid[i][j].GetState() == CROSS)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "X has won" << std::endl;
				return true;
			}

		}
	}

	for (int i = 0; i < GRID_SIZE; i++)
	{
		int count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			if (m_grid[i][j].GetState() == NOUGHT)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "O has won" << std::endl;
				return true;
			}
		}
	}

	for (int i = 0; i < GRID_SIZE; i++)
	{
		int count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			if (m_grid[j][i].GetState() == NOUGHT)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "O has won" << std::endl;
				return true;
			}
		}
	}

	for (int i = 0; i < GRID_SIZE; i++)
	{

		int count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			if (m_grid[i][j].GetState() == NOUGHT)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "O has won" << std::endl;
				return true;
			}
			i++;
		}
		count = 0;
		for (int j = 0; j < GRID_SIZE; j++)
		{
			i--;
			if (m_grid[i][j].GetState() == NOUGHT)
			{
				count++;
			}
			if (count == GRID_SIZE)
			{
				std::cout << "O has won" << std::endl;
				return true;
			}

		}
	}

	int count = 0;
	for (int i = 0; i < GRID_SIZE; i++)
	{
		for (int j = 0; j < GRID_SIZE; j++)
		{
			if (m_grid[j][i].GetState() != EMPTY)
			{
				count++;
			}
			if (count == GRID_SIZE * GRID_SIZE)
			{
				std::cout << "DRAW" << std::endl;
				return true;
			}
		}
	}

	return false;
}
