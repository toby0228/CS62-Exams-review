#include <iostream>
using namespace std;

void example(const char* input){
    
    int status = 0;
    char buffer[8];

    strcpy(buffer, input);

    cout << status << endl;
}

int main(){
    example("AAAAAAAAAAAAAAAAAAaaaAAAAA");

    return 0;
}