//use classes
//more than 1?

/*Jacob Bodnar
Lab 01A
Lab 9
Nov 4 2025
TicTacToe */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class TicTacToe {
    char board[3][3];
    char currentPlayer;
    char XO;
    int hor;
    int vert;

public:
    TicTacToe();           // constructor
    void displayBoard();   // show the board
    void playerMove();     // user move
    void computerMove();   // computer move
    bool checkWin(char XO);       // did anyone win?
    bool isFull();         // is the board full?
    bool legalMove(int hor, int vert);
    void switchPlayer();   // switch X ? O
    void run();            // main game loop
};

//tiny main
int main() {
    TicTacToe game;
    game.run();
    return 0;
}

//Funtion Time
//constructor func
TicTacToe::TicTacToe() {
    for (int i=0;i<3;i++)
        for (int j=0;j<3;j++)
            board[i][j] = ' ';

    srand(time(0));
    currentPlayer = (rand() % 2 == 0) ? 'X' : 'O';
    cout << "Player '" << currentPlayer << "' starts first!\n";
}

void TicTacToe::displayBoard() { //draw board
    cout << "\n";
    for (int i=0;i<3;i++) {
        for (int j=0;j<3;j++) {
            cout << (board[i][j] == ' ' ? '_' : board[i][j]);
            if (j < 2) cout << " | ";
        }
        cout << "\n";
    }
    cout << "\n";
}
//player action
void TicTacToe::playerMove() {
	int hor;
	int vert;
	while(true){
		cout << "Please Enter a Row (0-2), than a column (0-2)";
		cin >> hor >> vert;
		if (legalMove (hor,vert)){
			board[hor][vert] = currentPlayer; break;
		}
		else{
			cout << "Illegal Move Please Try Agian";
		}
	}
}
//computer move random
void TicTacToe::computerMove() {
	int hor;
	int vert;
	cout << "It's the Computers turn";
	do{
		hor = rand() % 3;
		vert = rand() % 3;
	}
	while (!legalMove(hor,vert));
	board[hor][vert] = currentPlayer;
}
//check for win tempermental
bool TicTacToe::checkWin(char XO) {
	for (int i=0;i<3;i++){
		if (board[i][0] == XO && board [i][1] == XO && board [i][2] == XO)
			return true;
		
		if (board[0][i] == XO && board [1][i] == XO && board [2][i] == XO)
			return true;
	}
		if (board[0][0] == XO && board [1][1] == XO && board [2][2] == XO)
			return true;
	
		if (board[0][2] == XO && board [1][1] == XO && board [2][0] == XO)
			return true;
		
	return false;
	
}
//is board full
bool TicTacToe::isFull() {
	for (int i=0;i<3;i++)
	for (int j=0;j<3;j++)
		if (board[i][j] == ' ')
			return false;
	return true;
}
//can i move there
bool TicTacToe::legalMove(int hor, int vert) {
	return (hor>= 0 && hor< 3 && vert>= 0 && vert < 3 && board[hor][vert]== ' ');
}
// switch
void TicTacToe::switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}
//run the game
void TicTacToe::run() {
	cout << "Good Luck Have Fun!" << endl;
		displayBoard();
		while (true){
			if (currentPlayer == 'X')
				playerMove ();
			else computerMove ();
			displayBoard ();
			if (checkWin(currentPlayer)) {
				cout << "'" << currentPlayer << "' Wins!" << endl;
				break;
			}
			if (isFull()) {
				cout << "Its a Draw Please Try Again!" << endl;
				break;
			}
		switchPlayer();
		}
}