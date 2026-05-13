#include <iostream>
#include "DynamicArray.hpp"

using namespace std;

int main(int argc, char *argv[]){
    DynamicArray arr (2);

    arr.add_back(1);
    arr.add_back(2);
    
    arr.add_back(3);
    arr.add_back(4);
    arr.add_back(5);
    
    arr.print();

    cout << "now removing elements" << endl;
    arr.remove_back();
    arr.remove_back();
    arr.remove_back();

    arr.add_back(6);
    arr.add_back(7);
    arr.add_back(8);
    



    arr.print();
}