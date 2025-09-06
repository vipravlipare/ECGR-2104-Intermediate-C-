#include <iostream>

using namespace std;

int numSpaces = 5000;

long long numTiles(int totalTiles, int tileSpaces) {
    long long numTile[numSpaces] = {0};
    if (totalTiles <= tileSpaces){
        return 0;
    } else {
        for(int i = tileSpaces; i <= totalTiles; i++){
            numTile[i] = numTile[i - 1] + 1;
            if(i >= tileSpaces){
                numTile[i] += numTile[i - tileSpaces];
            }
        }
        return numTile[totalTiles];
    }
    
}

long long ways(int totalTiles) {
    return numTiles(totalTiles, 2) + numTiles(totalTiles, 3) + numTiles(totalTiles, 4);
}

int main() {
    int totalTiles;
    cout << "Enter total length: ";
    cin >> totalTiles;
    cout << "Total ways: " << ways(totalTiles) << endl;
    return 0;
}