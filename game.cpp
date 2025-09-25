#include "game.hpp"

Game::Game()
{
	timer = false;
	cleanBoard();
}

Game::~Game()
{
}

void	Game::cleanBoard()
{
	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 3; j++)
			grid[i][j] = ' ';
}


bool	Game::checkwin()
{
	for (int i = 0; i < 3; i++)
	{
		if (grid[i][0] != ' ' && grid[i][0] == grid[i][1] && grid[i][1] == grid[i][2])
			return true;
	}
	for (int j = 0; j < 3; j++)
	{
		if (grid[0][j] != ' ' && grid[0][j] == grid[1][j] && grid[1][j] == grid[2][j])
			return true;
	}
	if (grid[0][0] != ' ' && grid[0][0] == grid[1][1] && grid[1][1] == grid[2][2])
		return true;
	if (grid[0][2] != ' ' && grid[0][2] == grid[1][1] && grid[1][1] == grid[2][0])
		return true;
	return false;
}

void	Game::selectscreen(Board& board)
{
	board.printselect();
	while (true)
	{
		cin >> key;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
	
		if (key == '1')
		{
			pturn == true;
			break;
		}
		if (key == '2')
		{
			pturn == false;
			break;
		}		else
			cout << "Invalid input" << endl;
	}
}

void	Game::playervsplayer(Board& board)
{
	int row, col, moves = 0;

	srand(time(0));
		pturn = rand() % 2;
	while (!checkwin() && moves < 9)
	{
		board.printgame(*this);
		if (pturn)
			cout << "Player O turn" << endl;
		else
			cout << "Player X turn" << endl;
		cout << "insert coordenates: (row) (column)" << endl;
		cin >> row >> col;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		row--;
		col--;
		if (row < 3 && row >= 0 && col >= 0 && col < 3 && grid[row][col] == ' ')
		{
			if (pturn)
				grid[row][col] = 'o';
			else
				grid[row][col] = 'x';
			pturn = !pturn;
			moves++;
		}
		else
			cout << "Invalid input, try again. " <<  endl;
	}
	board.printvictory(*this, moves);
}

void	Game::easyai(int moves)
{}

void	Game::playervscpu(Board& board)
{
	int row, col, moves = 0;
	bool	cputurn;

	srand(time(0));
	cputurn = rand() % 2;
	selectscreen(board);
	cputurn != pturn;
	while (!checkwin() && moves < 9)
	{
		board.printgame(*this);
		if (pturn)
			cout << "Player O turn" << endl;
		else
			cout << "Player X turn" << endl;
		cout << "insert coordenates: (row) (column)" << endl;
		cin >> row >> col;
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		row--;
		col--;
		if (row < 3 && row >= 0 && col >= 0 && col < 3 && grid[row][col] == ' ')
		{
			if (pturn)
				grid[row][col] = 'o';
			else
				grid[row][col] = 'x';
			moves++;
		}
		else
			cout << "Invalid input, try again. " <<  endl;
		easyai(moves);
	}
	board.printvictory(*this, moves);
}

void	Game::mainmenu(Board& board)
{
	board.printmenu(*this);
	while (cin >> key)
	{
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		switch (key)
		{
			case '1':
				playervsplayer(board);
				break;
			case '2':
				playervscpu(board);
				break;
			case '3':
				timer = !timer;
				board.printmenu(*this);
				break;
			case '4':
				return;
		}
		board.printmenu(*this);
	}
}
