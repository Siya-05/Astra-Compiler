#include <iostream>
#include Astra.h

using namespace std;

int main(int argc, char *argv[]){
    Astra astra;

    if(argc>2){
        cout<<"astra [script]";
        return 64;
    }

    else if(argc==2){
        astra.runFile(argv[1]);
    }

    else {
        astra.runPrompt();
    }

    return 0;
}