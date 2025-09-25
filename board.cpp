#include "board.hpp"
#include "game.hpp"

Board::Board()
{
}

Board::~Board()
{
}

vector<string>	Board::printsquare()
{
	return {
		"+-----------+",
		"|           |",
		"|           |",
		"|           |",
		"|           |",
		"|           |",
		"+-----------+"
	};
}

vector<string>	Board::printcircle()
{
	return {
		"+-----------+",
		"|    ooo    |",
		"| oO     Oo |",
		"|O         O|",
		"| oO     Oo |",
		"|    ooo    |",
		"+-----------+"
	};
}

vector<string>	Board::printcross()
{
	return {
		"+-----------+",
		"|XXX     XXX|",
		"|  XXX XXX  |",
		"|    XXX    |",
		"|  XXX XXX  |",
		"|XXX     XXX|",
		"+-----------+"
	};
}

void	Board::printselect()
{
	cout << " _________________________________ " << endl;
	cout << "|                                 |" << endl;
	cout << "|       Choose your player        |" << endl;
	cout << "+---------------------------------+" << endl;
	cout << "|                                 |" << endl;
	cout << "| 1. XXX     XXX  2.     ooo      |" << endl;
	cout << "|      XXX XXX        oO     Oo   |" << endl;
	cout << "|        XXX         O         O  |" << endl;
	cout << "|      XXX XXX        oO     Oo   |" << endl;
	cout << "|    XXX     XXX         ooo      |" << endl;
	cout << "|_________________________________|" << endl;
}

void	Board::printmenu(Game& game)
{
	cout << " _________________________________ " << endl;
	cout << "|                                 |" << endl;
	cout << "|           TicTacToe             |" << endl;
	cout << "+---------------------------------+" << endl;
	cout << "|                                 |" << endl;
	cout << "|      1. player vs player        |" << endl;
	cout << "|      2. player vs cpu           |" << endl;
	cout << "|      3. timed mode " << boolalpha << setw(5) << left << game.timer << "        |" << endl;
	cout << "|                                 |" << endl;
	cout << "|      4. exit                    |" << endl;
	cout << "|_________________________________|" << endl;
	cout << "Insert option: " << endl;
}

void	Board::printvictory(Game& game, int moves)
{
	printgame(game);
	if (moves == 9)
		cout << "🥱No one wins, its a draw🥱" << endl;
	else if (!game.pturn)
		cout << "🎈CONGRATULATIONS PLAYER O WON🎈" << endl;
	else
		cout << "🎈CONGRATULATIONS PLAYER X WON🎈" << endl;
	game.cleanBoard();
}

void	Board::printgame(Game& game)
{
	for (int i = 0; i < 3; i++)
	{
		for (int line = 0; line < 7; line++)
		{
			for (int j = 0; j < 3; j++)
			{
				if (game.grid[i][j] == 'x')
					cout << printcross()[line] << " ";
				else if (game.grid[i][j] == 'o')
					cout << printcircle()[line] << " ";
				else
					cout << printsquare()[line] << " ";
			}
			cout << endl;
		}
	}
}
