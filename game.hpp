#ifndef GAME_H
# define GAME_H

# include <iostream>
# include <iomanip>
# include <random>
# include <vector>
# include "board.hpp"

using namespace std;

class Board;

class Game
{
	private:

	public:
		bool		pturn;
		bool		timer;
		char		key;
		char		grid[3][3];

		Game();
		~Game();

		void			cleanBoard();
		bool			checkwin();
		void			selectscreen(Board& board);
		void			mainmenu(Board& board);
		void			playervsplayer(Board& board);
		void			playervscpu(Board& board);
		void			easyai(int move);
};

#endif