#include "DynamicArray.hpp"

using namespace std;

DynamicArray::DynamicArray(int size){
    m_size = size;
    m_array = new int[m_size];
    m_tail = m_size-1; //tail
    m_numElem = 0;
}

DynamicArray::~DynamicArray(){
    delete m_array;
}

void DynamicArray::add_back(int num){
    resize();
    m_array[m_numElem] = num;
    m_tail = m_size-1;
    m_numElem++;

}


void DynamicArray::insert_at(int num, int index){
    //Todo If we want to insert at like position 100, then we need to reize it to 100.
    m_array[index] = num;
    m_numElem++;

}

void DynamicArray::remove_at(int index){
    shrinkSize();
    m_array[index] = 0;
    shift(index);
    m_numElem--;
    //todo how do we decrement m_tail if we remove at tail 
    
}

void DynamicArray::shift(int index){
    for(int i = index; i < m_size; i++){
        m_array[i] = m_array[i+1];
    }
}

// half the amount of memory

// m_size = 8
// m_numElem 2
// m_numElem 5
// m_numElem 4 


void DynamicArray::shrinkSize(){
    if(m_size > m_numElem && (m_size - m_numElem) > m_size / 2){
        cout << "Shrinking the array by half" << endl;
        int * tempArray = new int[m_size/2];
        for(int i = 0; i < m_size/2; i++){
            tempArray[i] = m_array[i];
        }

        delete[] m_array;

        m_array = new int[m_size/2];
        for(int i = 0; i < m_size/2; i++){
            m_array[i] = tempArray[i];
        }

        m_size = m_size/2;
        delete[] tempArray;

        cout << "newsize after shrinking: " << m_size <<endl;
        m_tail = m_size-1; 

    }else{
        cout << "array does not need to be shrinked" << endl;

    }

}



// O(n) TODO change this name to growSize
void DynamicArray::resize(){
     if(m_numElem == m_size-1){
        cout << "Resizing Array" << endl;
        int * tempArray = new int[m_size];
        
        for(int i = 0; i < m_size; i++){
            tempArray[i] = m_array[i];
        }

        delete[] m_array;
        m_array = new int[m_size * 2];

        for(int i = 0; i < m_size; i++){
            m_array[i] = tempArray[i];
        }

        m_size = m_size * 2;
        delete[] tempArray;

        cout << "new size: " << m_size <<endl;
    }
    else{
        cout << "Array size does not need to be increased" << endl;
    }

}

void DynamicArray::remove_back(){
    shrinkSize();
    cout << "element we are removing" << m_array[m_numElem-1] << endl;
    m_array[m_numElem-1] = 0;
    m_numElem--;
    m_tail = m_size-1;

}

void DynamicArray::print(){
    for(int i = 0; i < m_size; i++){
        cout << m_array[i] << endl;
    }

    cout << "number of elements in array: " << m_numElem<<endl;
}
