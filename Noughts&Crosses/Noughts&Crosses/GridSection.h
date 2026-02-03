#pragma once

const int GRID_SIZE = 3;

enum GRIDSTATE
{
	CROSS = 1,
	NOUGHT,
	EMPTY
};

class GridSection
{
public:

	void Render();
	void SetState(GRIDSTATE input);
	void Select(bool selected);
	GRIDSTATE GetState();


	GridSection();

private:

	bool m_selected;
	char m_gridSection[GRID_SIZE];

};

