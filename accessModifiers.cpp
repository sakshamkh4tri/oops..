// example 1  

#include<bits/stdc++.h>
using namespace std;
class student {
    public:
    int rno;
    string name;

    student(){         // default constructor

    }

    student(int rno, string name, float marks){   // constructor ke through private members ko access kr skte h
        this->rno=rno;
        this->name=name;
        this->marks=marks;
    }

    float getmarks(){      // getter
        return marks;
    }

    void setmarks(float m){
        marks=m;
    }
    
    private:
    float marks;

};
int main()
{
    student s1(512,"saksham khatri", 88);       // notice when we are using constructor even marks is in private there is no error 
    student s2;
    s2.name="ashutosh";
    s2.rno=513;
    //s2.marks=85;      // but whem we try to access marks using default constructor there is error
    // if we want ki marks atleast print ho jaye (modification is not permitted) then we use getter
    cout<<s1.getmarks()<<endl;
    s1.setmarks(98.5);    // we can still modify private members using setter fxn
return 0;
}