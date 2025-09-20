//THIS--> the problem is that if we use exact same variable name in constructor as of class . it will give garbage values

#include<bits/stdc++.h>
using namespace std;
class cricketer{
public:
    string name;
    int runs;

    cricketer(string name, int runs){
        this->name=name;
        this->runs=runs;
    }
};
int main()
{
    cricketer c1("virat kohli",25000);
    cricketer c2("rohit sharma",15000);

    cout<<c1.name<<" "<<c1.runs<<endl;
    cout<<c2.name<<" "<<c2.runs<<endl;
return 0;
}