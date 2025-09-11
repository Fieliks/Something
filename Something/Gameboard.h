#pragma once
#include "Tile.h"
#include <vector>
#include <iostream>
#include <time.h>
#include <windows.h>
#include <algorithm>


class Gameboard
{
private:
	sf::RenderWindow* window;
	std::vector <Tile*> tilesVec;
	std::vector <int> activeTilesVec;
	std::vector <int> selectionVec;

public:
};

