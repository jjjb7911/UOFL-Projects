//use classes
//use inheritance

/*Jacob Bodnar
Lab 01A
Lab 10
Nov 10 2025
TicTacToe3D */

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

class TicTacToe {
    char board[3][3];
    char XO;
    int hor;
    int vert;
protected:
	char currentPlayer;
	int Xs;
	int Os;
public:
    TicTacToe();           // constructor
    virtual void displayBoard();   // show the board
    virtual void playerMove();     // user move
    virtual void computerMove();   // computer move
    virtual bool checkWin(char XO);       // did anyone win?
    bool isFull();         // is the board full?
    bool legalMove(int hor, int vert);
    void switchPlayer();   // switch X ? O
    void run();            // main game loop
};

class TicTacToe3D : public TicTacToe {
private:
    char board3D[3][3][3];

public:
    TicTacToe3D();
    void displayBoard() override;
    void playerMove() override;
    void computerMove() override;
    bool checkWin(char XO) override;
    bool isFull3D();
    void run3D();
};

//tiny main
int main() {
    TicTacToe3D game;
    game.run3D();
    return 0;
}

//Funtion Time
//constructor funcs

TicTacToe3D::TicTacToe3D() {
    Xs=0;
    Os=0;
	for (int z = 0; z < 3; z++)
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                board3D[z][i][j] = ' ';

    srand(time(0));
    currentPlayer = (rand() % 2 == 0) ? 'X' : 'O';
    cout << "Player '" << currentPlayer << "' starts first!\n";
}

TicTacToe::TicTacToe() {
	Xs=0;
    Os=0;
    for (int i=0;i<3;i++)
        for (int j=0;j<3;j++)
            board[i][j] = ' ';

    srand(time(0));
    currentPlayer = (rand() % 2 == 0) ? 'X' : 'O';
    cout << "Player '" << currentPlayer << "' starts first!\n";
}

void TicTacToe3D::displayBoard() {
    for (int z = 0; z < 3; z++) {
        cout << "\nLayer " << z + 1 << ":\n";
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                cout << (board3D[z][i][j] == ' ' ? '_' : board3D[z][i][j]);
                if (j < 2) cout << " | ";
            }
            cout << "\n";
        }
    }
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

void TicTacToe3D::playerMove() {
    int layer, hor, vert;
    cout << "Enter layer (0-2), row (0-2), column (0-2): ";
    cin >> layer >> hor >> vert;

    if (board3D[layer][hor][vert] != ' ') {
        cout << "Illegal Move Please Try Agian.\n";
        playerMove();
        return;
    }
    board3D[layer][hor][vert] = currentPlayer;
}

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
void TicTacToe3D::computerMove() {
    int layer, hor, vert;
    do {
        layer = rand() % 3;
        hor = rand() % 3;
        vert = rand() % 3;
    } while (board3D[layer][hor][vert] != ' ');

    board3D[layer][hor][vert] = currentPlayer;
    cout << "Computer plays at Layer " << layer + 1 << ", Row " << hor + 1 << ", Col " << vert + 1 << "\n";
}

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

bool TicTacToe3D::checkWin(char XO) {
	for (int z=0;z<3;z++){
	for (int i=0;i<3;i++){
		if (board3D[z][i][0] == XO && board3D [z][i][1] == XO && board3D [z][i][2] == XO)
			return true;
		
		if (board3D[z][0][i] == XO && board3D [z][1][i] == XO && board3D [z][2][i] == XO)
			return true;
	}
		if (board3D[z][0][0] == XO && board3D [z][1][1] == XO && board3D [z][2][2] == XO)
			return true;
	
		if (board3D[z][0][2] == XO && board3D [z][1][1] == XO && board3D [z][2][0] == XO)
			return true;
	}
	for (int i=0;i<3;i++)
	for(int j=0;j<3;j++)
		if (board3D[0][i][j] == XO && board3D[1][i][j] == XO && board3D[2][i][j] == XO)
			return true;
			
		if (board3D[0][0][2] == XO && board3D [1][1][1] == XO && board3D [2][2][0] == XO)
			return true;
	
		if (board3D[0][2][0] == XO && board3D [1][1][1] == XO && board3D [2][0][2] == XO)
			return true;
			
		if (board3D[0][2][2] == XO && board3D [1][1][1] == XO && board3D [2][0][0] == XO)
			return true;
	
		if (board3D[0][0][0] == XO && board3D [1][1][1] == XO && board3D [2][2][2] == XO)
			return true;
	return false;
}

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

bool TicTacToe3D::isFull3D() {
	for (int i=0;i<3;i++)
	for (int j=0;j<3;j++)
	for (int z=0;z<3;z++)
		if (board3D[z][i][j] == ' ')
			return false;
	return true;
}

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

void TicTacToe3D::run3D(){
	cout << "Good Luck Have Fun!" << endl;
		displayBoard();
		while (true){
			if (currentPlayer == 'X')
				playerMove ();
			else computerMove ();
			displayBoard ();
			if (checkWin(currentPlayer)) {
				cout << "'" << currentPlayer << "' Wins!" << endl;
			if (currentPlayer == 'X')
					Xs++;
			else Os++;	
			}
			if (isFull3D()) {
			break;	
			}
		switchPlayer();
		}
		cout << "Current Score" << endl;
		cout << "Player X- " << Xs << endl;
		cout << "Player O- " << Os << endl;
}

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
				if (currentPlayer == 'X')
					Xs++;
				else Os++;
				
			}
			if (isFull()) {
				cout << "Its a Draw Please Try Again!" << endl;
			break;	
			}
		switchPlayer();
		}
		cout << "Current Score" << endl;
		cout << "Player X- " << Xs << endl;
		cout << "Player O- " << Os << endl;
}