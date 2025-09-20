// #include<bits/stdc++.h>
// using namespace std;
// class student{    
//     public:             // student is just a datatype like int,float 
//     int rolno;
//     float cgpa;
//     string name;
// };
// void display(student s){          // function to print objects
//     cout<<s.rolno<<" "<<s.name<<" "<<s.cgpa<<endl;
// }
// int main()
// {
//     student s1;                             // now student s1 is a object (details)
//     s1.name="saksham khatri";
//     s1.rolno=512;
//     s1.cgpa=8.98;

//     student s2;                             // now student s2 is a object (details)
//     s2.name="bhaskar";
//     s2.rolno=516;
//     s2.cgpa=8.8;
    
//     student s3;                             // now student s3 is a object (details)
//     s3.name="ashutosh";
//     s3.rolno=513;
//     s3.cgpa=8.5;
    
//     // cout<<s1.rolno<<" "<<s1.name<<" "<<s1.cgpa<<endl;     // printing object 
//     // cout<<s2.rolno<<" "<<s2.name<<" "<<s2.cgpa<<endl;
//     // cout<<s3.rolno<<" "<<s3.name<<" "<<s3.cgpa<<endl;

//     display(s1);
//     display(s2);
//     display(s3);


// return 0;
// }

#include<bits/stdc++.h>
using namespace std;
class car{
    public:
    string name;
    string brand;
    int price;
    string type;
};
void display(car c){
    cout<<c.name<<" "<<c.brand<<" "<<c.price<<" "<<c.type<<" "<<endl; 
}

int main()
{
    car c1;
    c1.name="fortuner";
    c1.brand="Toyota";
    c1.price=500000;
    c1.type="suv";

    car c2;
    c2.name="swift";
    c2.brand="suzuki";
    c2.price=700000;
    c2.type="hatchback";
    
    car c3;
    c3.name="verna";
    c3.brand="honda";
    c3.price=1300000;
    c3.type="sedan";
    
    display(c1);
    display(c2);
    display(c3);

return 0;
}