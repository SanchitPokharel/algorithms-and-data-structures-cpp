#ifndef DYNAMICARRAY_HPP
#define DYNAMICARRAY_HPP

#include <iostream>

class DynamicArray{

    public:
        DynamicArray(int);
        ~DynamicArray();
        void add_back(int);
        void remove_back();
        void insert_at(int, int);
        void remove_at(int);
        void shift(int); //todo move to private
        void resize();
        void print();
        void shrinkSize();

    private:
        int * m_array;
        int m_size; // tracks the size allocation of array
        int m_tail; // tracks the end of the array 
        int m_numElem; // tracks the number of elements in the array 

};



#endif