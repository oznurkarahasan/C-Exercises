#include <iostream>
#include <stack>

using namespace std;


const int rows = 5;
const int cols = 5;


const char WALL = '|';
const char EMPTY = '.';
const char START = 'S';
const char EXIT = 'Y';
const char PATH = '*';

char maze[rows][cols] = {
    {'S', '.', '.', '|', 'Y'},
    {'|', '|', '.', '|', '.'},
    {'|', '.', '.', '.', '.'},
    {'|', '|', '|', '|', '|'},
    {'|', '.', '|', '.', '|'}
};

// Stack için konum sýnýfý
struct Position {
    int row, col;

    Position(int r, int c) : row(r), col(c) {}
};

// Giriþten çýkýþa yol bulan fonksiyon
void findPath() {
    stack<Position> pathStack;

    int startRow, startCol;

    // Giriþ noktasýný bulma
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            if (maze[i][j] == START) {
                startRow = i;
                startCol = j;
                break;
            }
        }
    }

    pathStack.push(Position(startRow, startCol));

    while (!pathStack.empty()) {
        Position currentPos = pathStack.top();
        int row = currentPos.row;
        int col = currentPos.col;

        // Çýkýþa ulaþýldýysa program sonlanýr
        if (maze[row][col] == EXIT) {
            break;
        }

        // Þu anki hücreyi iþaretleyerek daha sonra tekrar ziyaret edilmemesini saðlar
        maze[row][col] = PATH;

        // Saða, sola, yukarý ve aþaðý yönlere doðru gidilip gidilemeyeceðini kontrol et
        if (col < cols - 1 && maze[row][col + 1] == EMPTY) {
            pathStack.push(Position(row, col + 1)); // Saða git
            continue;
        }
        if (row < rows - 1 && maze[row + 1][col] == EMPTY) {
            pathStack.push(Position(row + 1, col)); // Aþaðý git
            continue;
        }
        if (col > 0 && maze[row][col - 1] == EMPTY) {
            pathStack.push(Position(row, col - 1)); // Sola git
            continue;
        }
        if (row > 0 && maze[row - 1][col] == EMPTY) {
            pathStack.push(Position(row - 1, col)); // Yukarý git
            continue;
        }

        // Hiçbir yöne gidilemiyorsa, bu noktayý stack'ten çýkar
        pathStack.pop();
    }
}

void printMaze() {
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            cout << maze[i][j] << " ";
        }
        cout << endl;
    }
}

int main() {
    cout << "Labirent:" << endl;
    printMaze();

    findPath();

    cout << "\nYol bulunduktan sonra:" << endl;
      printMaze();

    return 0;
}

