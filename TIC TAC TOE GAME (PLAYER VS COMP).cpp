#include<iostream>
#include <cctype>
using namespace std;

// functions are declared...!
void board(char game [3][3]);
void p_move(char game [3][3]);
void comp_move(char game [3][3]);
bool win(char game [3][3]);
bool draw(char game [3][3]);
bool reset(char game[3][3]);

// MAIN FUNCTION
int main(){
	char game [3][3]={ {'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'} };
	bool a,b,c=true;
	while (c==true){
		a=false;
		b=false;
		cout << "\t  'TIC TAC TOE' " << endl << endl;
		board(game);
		while (a==false && b==false){
			p_move(game);
			a=win(game);
			if (a==true){
				break;
			}
			b=draw(game);
			if (b==true){
				break;
			}
			comp_move(game);
			a=win(game);
			if (a==true){
				break;
			}
			b=draw(game);
			if (b==true){
				break;
			}
		}
		c=reset(game);
	}
}

// Board
void board(char game [3][3]){
	for (int i=0; i<3; i++){
		cout << "\t     |     |     " << endl << "\t";
		for (int j=0; j<3; j++){
			cout << "  " << game[i][j];
			if (j!=2){
				cout << "  |";
			}
			else {
				cout << "  ";
			}
		}
		if (i!=2){
			cout << "\n\t_____|_____|_____" << endl;
		}
		else {
			cout << endl;
		}
	}
	cout << "\t     |     |     " << endl;
}

// Your turn
void p_move(char game [3][3]){
	int n,i,j;
	while(win(game) != true || draw(game) != true){
		cout << "\nEnter the number(1-9) where you want to make your move: ";
		cin>>n;
		while (n<1 || n>9){
			cout << "Invalid move, TRY AGAIN....!\n\nEnter the number(1-9) where you want to make your move: ";
			cin>>n;
		}
		i=(n-1)/3;
		j=(n-1)%3;
		if (game[i][j]=='X' || game[i][j]=='O'){
			cout << "Place Already Taken, TRY AGAIN....!\n ";
			continue;
		}
		else {
			game[i][j]='X';
			board(game);
			break;
		}
	}
}

// Computer's turn
void comp_move(char game [3][3]){
    cout << "\n Computer is making a move... \n";
	for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (game[i][j] != 'X' && game[i][j] != 'O') {
                game[i][j] = 'O';
                board(game);
                return;
            }
        }
    }
}

// Winning point
bool win(char game [3][3]){
	bool won=false;
	for (int i=0; i<3; i++){
		if (game[i][0] == game[i][1] && game[i][0] == game[i][2]){
			if (game[i][0] == 'X'){
				cout << "YOU WIN...!" <<endl;
				won=true;
			}
			else {
				cout << "YOU LOOSE...!" <<endl;
				won=true;
			}
		}
	}
	for (int j=0; j<3; j++){
		if (game[0][j] == game[1][j] && game[0][j] == game[2][j]){
			if (game[0][j] == 'X'){
				cout << "YOU WIN...!" <<endl;
				won=true;
			}
			else {
				cout << "YOU LOOSE...!" <<endl;
				won=true;
			}
		}
	}
	if (game[0][0] == game[1][1] && game[0][0] == game[2][2]){
		if (game[0][0] == 'X'){
			cout << "YOU WIN...!" <<endl;
			won=true;
		}
		else {
			cout << "YOU LOOSE...!" <<endl;
			won=true;
		}
	}
	if (game[0][2] == game[1][1] && game[0][2] == game[2][0]){
		if (game[0][2] == 'X'){
			cout << "YOU WIN...!" <<endl;
			won=true;
		}
		else {
			cout << "YOU LOOSE...!" <<endl;
			won=true;
		}
	}
	return won;
}


// Draw condition
bool draw(char game [3][3]) {
	bool drawn=false;
	int count=0;
    for (int i = 0; i<3; i++) {
        for (int j = 0; j<3; j++) {
            if (game[i][j] != 'X' &&  game[i][j] != 'O') {
                count+=1;
			}
        }
    }
    if (count==0){
    	if (win(game) !=true){
    		cout << "IT'S A DRAW....!\n";
    		drawn=true;
		}
	}
	else {
		drawn=false;
	}
    return drawn;
}

// Playing again
bool reset(char game[3][3]){
	string ask;
	bool d;
	char m='1';
	cout << "Do you want to play again??\n";
	cin>>ask;
	for (int i = 0; i < ask.length(); i++) {
	    ask[i] = tolower(ask[i]);
	}
	if (ask=="yes"){
		for (int i = 0; i < 3; i++) {
        	for (int j = 0; j < 3; j++) {
                game[i][j]=m;
                m++;
            }
    	}
    	d=true;
    }
    else{
    	cout << "THANKS FOR PLAYING...!";
    	d=false;
	}
	return d;
}
