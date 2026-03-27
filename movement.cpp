#include <iostream>
#include <windows.h>
#include <conio.h>
#include <cmath>   
using namespace std;

static int pawn_x = 15;
static int pawn_y = 1;
static int map_boarder_x = 30;
static int map_boarder_y = 10;
static int x;
static int y;

static void map(bool show) {
	for (int i = 0; i <= map_boarder_y; i++) {
		for (int j = 0; j <= map_boarder_x; j++) {

			if (i == 0 || i == map_boarder_y || j == 0 || j == map_boarder_x) {
				cout << "#";
			}
			else if (i == pawn_y && j == pawn_x) {
				cout << "p";
			}
			else if (show && abs(i - pawn_y) <= 2 && abs(j - pawn_x) <= 2) {
				cout << "*";
			}
			else {
				cout << " ";
			}
		}
		cout << endl;
	}
}

static void move_pawn(int where_to_x, int where_to_y) {
	if (pawn_y + where_to_y > 0 && pawn_y + where_to_y < map_boarder_y &&
		pawn_x + where_to_x > 0 && pawn_x + where_to_x < map_boarder_x) {

		pawn_x += where_to_x;
		pawn_y += where_to_y;
	}
}

int main() {
	while (true) {
		char g = _getch();

	    bool show = false;
		if (g == 's') {
			map(show);
			cout << "where to go:";
			cin >> x >> y;
			move_pawn(x,y);
			map(show);
		}

		if (g == 'h') {
			show = true;
			map(show);
		}
	}
	return 0;
}