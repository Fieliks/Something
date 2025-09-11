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
	float keyTime, keytimeMax;	//prevent multiple inputs
	sf::Vector2f mousePosView;
	float tileSize;
	bool exitGame;
	int tilesSelected;
	int nrOfActiveTiles;	//keep track of how many tiles are active in the game
	bool restarting;
	float displayTimer;
	int correct;
	int incorrect;

public:
};

