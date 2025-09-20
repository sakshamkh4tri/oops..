// example 1

// #include<bits/stdc++.h>
// using namespace std;
// class cricketer{
// public:
//     string name;
//     int runs;
//     float avg;

//     cricketer(string name, int runs, float avg){
//         this->name=name;
//         this->runs=runs;
//         this->avg=avg;
//     }

    
// };

//     void change(cricketer* c){
//         //(*c).avg=77.5;  // changing avg value
//         c->avg=68.7;   // second way of writting (c me adress pada h jis adress pr pda h uski avg change krdo)
//     }
// int main()
// {
//     cricketer c1("virat kohli",25000,57.8);
//     cout<<c1.avg<<endl;
//     change(&c1);    // call by reference . passing t address of c1 and it will bw recieved by pointer
//     cout<<c1.avg<<endl;
//    // cricketer c2("rohit sharma",15000,43.5);
    
//     cricketer* p1 = &c1;
//     //cout<<(*p1).runs<<endl;
//         //or
//     cout<<p1->runs<<endl;
//     cout<<c1.avg<<endl;
//     //(*p1).avg=77.6;
//     p1->avg=77.6;
//     cout<<c1.avg<<endl;

// return 0;
// }


// example 2

#include<bits/stdc++.h>
using namespace std;
class cricketer{
public:
    string name;
    int runs;
    float avg;

    cricketer(string name, int runs, float avg){   // constructor
        this->name=name;     // this arrow points to the class variables 
        this->runs=runs;
        this->avg=avg;
    }
};

int main()
{
    cricketer c1("virat kohli",25000,57.8);
    cricketer* c2 = new cricketer("rohit sharma",15000,43.5);  // c2 is a object pointer 
    
    cout<<c1.name<<" "<<c1.runs<<" "<<c1.avg<<endl;
    cout<<(*c2).name<<" "<<c2->runs<<" "<<c2->avg<<endl;
    
return 0;
}