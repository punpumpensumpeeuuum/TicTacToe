#include <iostream>
#include <iomanip>
#include <random>
#include <vector>

using namespace std;

class Board
{
	private:
	
	public:
		bool		pturn;
		bool		timer = false;
		char		key;
		char		grid[3][3];

		Board();
		~Board();

		vector<string>	printsquare();
		vector<string>	printcircle();
		vector<string>	printcross();
		void			printgame();
		void			printmenu();

		bool			checkwin();
		void			mainmenu();
		void			playervsplayer();
};

Board::Board()
{
	srand(time(0));
	pturn = rand() % 2;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            grid[i][j] = ' ';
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


void	Board::printmenu()
{
	cout << " _________________________________ " << endl;
	cout << "|                                 |" << endl;
	cout << "|          Jogo do Galo           |" << endl;
	cout << "+---------------------------------+" << endl;
	cout << "|                                 |" << endl;
	cout << "|      1. player vs player        |" << endl;
	cout << "|      2. player vs cpu           |" << endl;
	cout << "|      3. timer " << boolalpha << setw(5) << left << timer << "             |" << endl;
	cout << "|                                 |" << endl;
	cout << "|      4. exit                    |" << endl;
	cout << "|_________________________________|" << endl;
}

void	Board::printgame()
{
	for (int i = 0; i < 3; i++)
	{
		for (int line = 0; line < 7; line++)
		{
			for (int j = 0; j < 3; j++)
			{
				if (grid[i][j] == 'x')
					cout << printcross()[line] << " ";
				else if (grid[i][j] == 'o')
					cout << printcircle()[line] << " ";
				else
					cout << printsquare()[line] << " ";
			}
			cout << endl;
		}
	}
}

// bool	Board::checkwin()
// {
	
// }

// void	Board::playervsplayer()
// {
// 	while (!checkwin())
// 	{
		
// 	}
// }

void	Board::mainmenu()
{
	printmenu();
	cout << "Insert option: " << endl;
	cin >> key;
	switch (key)
	{
		case '1':
			// playervsplayer();
			printgame();
			break;
		case '2':
			// playervscpu();
			break;
		case '3':
			timer = !timer;
			printmenu();
			break;
		case '4':
			return;
	}
}