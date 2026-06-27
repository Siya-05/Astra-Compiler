#pragma once

#include <string>
using namespace std;

class Astra {
public:
    void runFile(string& path);
    void runPrompt();
    void run(string& source);  
    
    static bool hadError;

    static void error(int line, const string& message);
    static void report(int line, const string& where, const string& message);

};
