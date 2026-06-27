#include "Astra.h"

#include <fstream>
#include <iostream>
#include <vector>
#include <string>

void Astra::runFile(string& path) {
    ifstream file(path, ios::binary);

    if (!file.is_open()) {
        cerr << "Could not open file: " << path << endl;
        return;
    }

    string source((istreambuf_iterator<char>(file)),
                   istreambuf_iterator<char>());

    run(source);
}

void Astra::runPrompt() {
    string line;

    for (;;) {
        cout << "> ";
        if (!getline(cin, line)) break;

        run(line);
    }
}

void Astra::run(string& source) {
    vector<string> tokens;

    // TEMP: mimic token output
    cout << "Scanning source...\n";
}

bool Astra::hadError = false;

void Astra::error(int line, const string& message) {
    report(line, "", message);
}

void Astra::report(int line, const string& where, const string& message) {
    cerr << "[line " << line << "] Error" << where << ": " << message << endl;
    hadError = true;
}