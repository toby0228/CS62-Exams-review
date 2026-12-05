#include <iostream>
using namespace std;

int global = 10; // store in data segment

void function(){
    int x = 20; // store on stack
    int* p = new int(30); // "p(an address)" store on stack, "*p" (30) stores on heap
    // pointer "p" is a local variable, but the int in represent is stored on heap.
    // Note: "new" ask for space in heap

    delete p; // free the heap memory that p points to; p itself still exists on the stack
    // so if we *p after p is deleted, c++ can't promise what happen, it might still be 30, or crush, or random things.
}

int main(){
    int y = 40; // store on stack
    int* y_address = &y; // store on stack, and point to y

    std::size_t y_size = sizeof(y); // store on stack, 4 bytes (32 bits)
    std::size_t y_address_size = sizeof(y_address); // store on stack 8 bytes (y_address is pointer, holds 64 bits)

    /*size of data types:
    char & bool : 1 bytes
    int & float : 4bytes
    double & pinter : 8bytes
    */

    function();

    return 0;
}

