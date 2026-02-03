#include "GridSection.h"
#include <iostream>

void GridSection::SetState(GRIDSTATE input)
{
	if (input == CROSS)
	{
		m_gridSection[1] = 'X';
	}
	else if (input == NOUGHT)
	{
		m_gridSection[1] = 'O';
	}
	else if (input == EMPTY)
	{
		m_gridSection[1] = ' ';
	}
}

void GridSection::Select(bool selected)
{
	if (!selected)
	{
		m_gridSection[0] = ' ';
		m_gridSection[2] = ' ';
		m_selected = false;
	}
	else if (selected)
	{
		m_gridSection[0] = '>';
		m_gridSection[2] = '<';
		m_selected = true;
	}
	// Error Output
	else
	{
		m_gridSection[0] = '!';
		m_gridSection[2] = '!';
	}

}

GRIDSTATE GridSection::GetState()
{
	if (m_gridSection[1] == 'X')
	{
		return CROSS;
	}
	else if (m_gridSection[1] == 'O')
	{
		return NOUGHT;
	}
	else
	{
		return EMPTY;
	}
	
}

GridSection::GridSection() : m_gridSection(), m_selected(false)
{
}

void GridSection::Render()
{
	for (int i = 0; i < GRID_SIZE; i++)
	{
		std::cout << m_gridSection[i];

		if (i != 1)
		{
			// check if loaded correctly
			if (m_gridSection[i] != '<' && m_gridSection[i] != '>' && m_gridSection[i] != ' ')
			{
				std::cout << "<<<<< Grid Load ERROR >>>>>";
			}
		}
	}
}
