// runtime polymorphism

#include<bits/stdc++.h>
using namespace std;
class scooty{
    public:
    int topspeed;
    float mileage;

    virtual void sound(){
        cout<<"Vroom Vroom"<<endl;
    }

    private:
    int bootspace;
};
class bike : public scooty{      // derived class
    public:
    int gears;

    void sound(){
        cout<<"Dhroom Dhroom"<<endl;
    }
};
int main()
{
   scooty* b = new bike();   // 
   b->sound();  // it should print dhroom dhroom because we are creatine new bike object and printing bike sound

// unfortunately it prints vroom vroom but if you want dhrrom dhroom then add virtual in class scooty


return 0;
}