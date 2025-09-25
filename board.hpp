#ifndef BOARD_H
# define BOARD_H

# include <iostream>
# include <iomanip>
# include <random>
# include <vector>
# include "game.hpp"

using namespace std;

class Game;

class Board
{
	private:
	
	public:
		Board();
		~Board();

		vector<string>	printsquare();
		vector<string>	printcircle();
		vector<string>	printcross();
		void			printselect();
		void			printmenu(Game& game);
		void			printvictory(Game& game, int moves);
		void			printgame(Game& game);
};

#endif