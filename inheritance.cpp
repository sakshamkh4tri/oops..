//single inheritance

// #include<bits/stdc++.h>
// using namespace std;
// class scooty{        // parent class
// public:
//     int topspeed;
//     float mileage;
// private:
//     int bootspace;
// };
// class bike : public scooty{    // child class (means jo members scooty class me the vo to honge hi plus kuch additional bhi hoga)
// public:
//     int gears;
// };
// int main()
// {
//     bike b1;
//     b1.topspeed=180; 
//     b1.mileage=12.5;
//     b1.gears=6;
//     //b1.bootspace=12;  // here i cant access scooty members in a private access modifier beacuse i have mentioned only public scooty during inheritance


// return 0;
// }


// multilevel inheritance

// #include<bits/stdc++.h>
// using namespace std;
// class vehicle{
//     public:
//     int topspeed;
//     float mileage;
//     string fuel;
// };
// class twowheeler : public vehicle{
// public:
 
// };
// class fourwheeler : public vehicle{
// public:

// };
// class scooty : public twowheeler{
// public:

// };
// class car : public fourwheeler{
// public:

// };
// int main()
// {

// return 0;
// }


// multiple inheritance

#include<bits/stdc++.h>
using namespace std;
class cricketer{
    public:
    int runs;
    int wickets;
    int avg;
};
class engineer{
    public:
    int experience;
    string domain;
};
class lodu : public engineer,cricketer{         // isme cricketer aur engineer dono ke atributes honge
    public:
    string name;
};
int main()
{

return 0;
}