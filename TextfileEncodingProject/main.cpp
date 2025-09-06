#include <iostream>
#include <fstream>
#include <string>

using namespace std;

string cipher(const string& text, int shift, bool encrypt, bool decrypt) {
    string changed = "";
    for (char m : text) {
        if (isalpha(m)) {
            char cVal = m;
            if (islower(m)) {
                if (encrypt) {
                    cVal = ((m - 'a' + shift) % 26) + 'a'; // fix range: 'a'-'z'
                } else if (decrypt) {
                    cVal = ((m - 'a' - shift + 26) % 26) + 'a';
                }
            } else if (isupper(m)) {
                if (encrypt) {
                    cVal = ((m - 'A' + shift) % 26) + 'A'; // fix range: 'A'-'Z'
                } else if (decrypt) {
                    cVal = ((m - 'A' - shift + 26) % 26) + 'A';
                }
            }
            changed += cVal;
        } else {
            changed += m;
        }
    }
    return changed;
}

int main(int argc, char* argv[]) {
    bool encrypt = false;
    bool decrypt = false;
    int shift = 0;
    string filenameI;
    string filenameO;

    for (int i = 1; i < argc; i++) {
        string tx = argv[i];
        if (tx == "-e") {
            encrypt = true;
            decrypt = false;
        } else if (tx == "-d") {
            encrypt = false;
            decrypt = true;
        } else if (tx == "-k") {
            if (i + 1 < argc) {
                shift = stoi(argv[i + 1]);
                i++;
            } else {
                cout << "Key Value not inserted" << endl;
            }
        } else if (tx == "-i") {
            if (i + 1 < argc) {
                filenameI = argv[i + 1];
                i++;
            } else {
                cout << "Input File Name not included" << endl;
            }
        } else if (tx == "-o") {
            if (i + 1 < argc) {
                filenameO = argv[i + 1];
                i++;
            } else {
                cout << "Output File Name not included" << endl;
            }
        }
    }

    // Exit if required inputs are missing
    if (filenameI.empty() || filenameO.empty() || shift == 0) {
        cout << "Some input is not available. Usage: ./test -e|-d -k <shift> -i <input.txt> -o <output.txt>" << endl;
        return 1; // ✅ exit program
    }

    ifstream inFile(filenameI);
    if (!inFile) {
        cout << "Input file cannot be opened: " << filenameI << endl;
        return 1;
    }

    ofstream outputFile(filenameO); // ✅ use ofstream for output
    if (!outputFile) {
        cout << "Output file cannot be opened: " << filenameO << endl;
        return 1;
    }

    string lines;
    while (getline(inFile, lines)) {
        string changed = cipher(lines, shift, encrypt, decrypt);
        outputFile << changed << endl;
    }

    inFile.close();
    outputFile.close();

    cout << "Operation completed successfully." << endl;
    return 0;
}
