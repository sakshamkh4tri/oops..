#include<bits/stdc++.h>
using namespace std;
class cricketer{
public:
    string name;
    int runs;
    float avg;

    cricketer(string name, int runs, float avg){
        this->name=name;
        this->runs=runs;
        this->avg=avg;
    }

    void print(){       // printing fxn if it is declared inside class
        cout<<name<<" "<<runs<<" "<<avg<<endl;
    }
};

// void print(cricketer c){   // if declared outside the class
//     cout<<c.name<<" "<<c.runs<<" "<<c.avg<<endl;
// }
int main()
{
    cricketer c1("virat kohli",25000,57.8);
    cricketer c2("rohit sharma",15000,43.5);

    c1.print();  // now as c1 is a object it has access of class parameters, constructor and print function
    c2.print();
return 0;
}