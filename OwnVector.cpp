#include<bits/stdc++.h>
using namespace std;
class Vector{
    public:
    int size;
    int capacity;
    int*arr;
    Vector(){  // default constructor
        size=0;     // size 0 se stat krna h
        capacity=1;     
        arr= new int[1]; // starting me ek arr chaiye i size ka
    }

    void add(int ele){
        if(size==capacity){
            capacity*=2;   // double the capacity
            int * arr2 = new int[capacity]; // create a array of that capacity
            for(int i=0; i<size; i++){    // copying old elements in the new arr
                arr2[i]=arr[i];
            }
            arr=arr2;
            arr[size]=ele;
            size++;
        }
        else{
           arr[size]=ele;
           size++; 
        }
    }

    void print(){
        for(int i=0; i<size; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }

    void remove(){
        size--; // actual me nhi hatana h bs size km kr do vo apne aap neglect hojayega
    }

};
int main()
{
    Vector v;
    v.add(10);
    v.print();
    v.add(15);
    v.print();
    v.add(4);
    v.print();
    v.remove();   // removes last element from the vector
    v.print();
return 0;
}