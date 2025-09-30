#include<bits/stdc++.h>
using namespace std;
class sample{
    private:
    int a,b;
    public:
    sample(int x, int y){
        a=x;
        b=y;
    }
    friend void function1(sample s);    // this is used to access private data members and is only declared inside class
};
void function1(sample s){
        cout<<s.a<<" "<<s.b<<" ";
}
int main()
{
    sample s1(10,20);
    function1(s1);
    
return 0;
}