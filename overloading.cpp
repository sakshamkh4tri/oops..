// constructor overloading - means there is two or more constructor in same class each with a different paramenter list (no or type)


// #include<bits/stdc++.h>
// using namespace std;
// class student{    
//     public:             // student is just a datatype like int,float 
//     int rolno;
//     float cgpa;
//     string name;
//     string gender;

//     student(){  // default constructor

//     }

//     student(string s,int r, int g, string gen){  // const no 1 (4 parameters)
//         name=s;
//         rolno=r;
//         cgpa=g;
//         gender=gen;
//     }

//     student(string s ,int r, float g){     //  const no 2 ( 3parameterized constructor)
//         name=s;
//         rolno=r;
//         cgpa=g;
//     }
// };


// fxn overloading example

// #include<bits/stdc++.h>
// using namespace std;
// class loading{
// public:
//     void sum(int a, int b){
//         cout<<a+b<<endl;
//     }

//     void sum(int a , int b, int c){
//         cout<<a+b+c<<endl;
//     }

//     void sum(string a, string b){
//         cout<<a+b<<endl;
//     }
// };
// int main()
// {
//     loading a;
//     a.sum(2,3);
//     a.sum(2,2,1);
//     a.sum("saksham","khatri");


// return 0;
// }


// operator overloading


// #include<bits/stdc++.h>
// using namespace std;
// class fraction{
//     public:
//     int num;
//     int den;
//     fraction(int num, int den){
//         this->num=num;
//         this->den=den;
//     }

//     void display(){
//         cout<<num<<"/"<<den<<endl;
//     }

//     fraction operator+(fraction f){      // return type will also be a fraction
//         int newNum =this->num*f.den + f.num*this->den;
//         int newDen = this->den*f.den;
//         fraction ans(newNum, newDen); // ek new fraction create kra jo new num aur den ko store kre
//         return ans;
//     }
    
// };
// int main()
// {
//     fraction f1(1,2);
//     fraction f2(1,3);
//     f1.display();
//     f2.display();
//     //fraction f3 = f1.add(f2);  // if we want ki f1.add(f2) ki jagah f1+f2 kru then change fxn name from add to operator+
//     fraction f3 = f1+f2;
//     f3.display();

// return 0;
// }

// unary operator overloading

#include<bits/stdc++.h>
using namespace std;
class space{
    public:
    int x,y,z;
    space(int x , int y, int z){
        this->x = x;
        this->y = y;
        this->z = z;
    }
    void display(){
        cout<<"x="<<x<<endl;
        cout<<"y="<<y<<endl;
        cout<<"z="<<z<<endl;
    }
    void operator-(){
        x=-x;
        y=-y;
        z=-z;
    }
};
int main()
{
    space s(10,-20,30);
    s.display();
    -s;
    s.display();

return 0;
}