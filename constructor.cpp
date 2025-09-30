//constructor --> it has no return type but the name should be as same as class. must eb defined inside class 

//example 1--
// #include<bits/stdc++.h>
// using namespace std;
// class student{    
//     public:             // student is just a datatype like int,float 
//     int rolno;
//     float cgpa;
//     string name;

//     student(string s ,int r, float g){     // parameterized constructor
//         name=s;
//         rolno=r;
//         cgpa=g;
//     }
// };

// void display(student s){          // function to print objects
//     cout<<s.rolno<<" "<<s.name<<" "<<s.cgpa<<endl;
// }

// int main()
// {
//     student s1("saksham khatri",512,8.98);     // constructor call //becoz we have used constructor so there is no need to write seperately     
//     student s2("ashutosh tripathi",513,8.5);
//     student s3("bhaskar",516,8.8);
//     // s1.name="saksham khatri";
//     // s1.rolno=512;
//     // s1.cgpa=8.98;

//     // student s2;                             // now student s2 is a object (details)
//     // s2.name="bhaskar";
//     // s2.rolno=516;
//     // s2.cgpa=8.8;
    
//     // student s3;                             // now student s3 is a object (details)
//     // s3.name="ashutosh";
//     // s3.rolno=513;
//     // s3.cgpa=8.5;
    
//     // cout<<s1.rolno<<" "<<s1.name<<" "<<s1.cgpa<<endl;     // printing object 
//     // cout<<s2.rolno<<" "<<s2.name<<" "<<s2.cgpa<<endl;
//     // cout<<s3.rolno<<" "<<s3.name<<" "<<s3.cgpa<<endl;

//     display(s1);
//     display(s2);
//     display(s3);


// return 0;
// }

//example 2--

// #include<bits/stdc++.h>
// using namespace std;
// class car{
//     public:
//     string name;
//     string brand;
//     int price;
//     string type;

//     car(){    // default constructor (if we want ki initialization dono tarike se ho then ye bhi likhna padega)

//     }

//     car(string s, string b, int p, string t){  //   parameterized constructor
//         name=s;
//         brand=b;
//         price=p;
//         type=t;
//     }
// };

// void display(car c){
//     cout<<c.name<<" "<<c.brand<<" "<<c.price<<" "<<c.type<<" "<<endl; 
// }

// int main()
// {
//     car c1("fortuner","toyota",500000,"suv"); // constructor call
    // car c2("swift","maruti",700000,"hatchback");
    // car c3("verna","honda",1200000,"sedan");
    // c1.name="fortuner";
    // c1.brand="Toyota";
    // c1.price=500000;
    // c1.type="suv";

//     car c2;
//     c2.name="swift";
//     c2.brand="suzuki";
//     c2.price=700000;
//     c2.type="hatchback";
    
//     car c3;
//     c3.name="verna";
//     c3.brand="honda";
//     c3.price=1300000;
//     c3.type="sedan";
    
//     display(c1);
//     display(c2);
//     display(c3);

// return 0;
// }

//multiple constructor (we can create multiple constructor but no of parameters must be different if no of parameter is also saee then parameters must be diff )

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


// int main()
// {
//     student s1("saksham khatri",512,8.98);     // constructor call //becoz we have used constructor so there is no need to write seperately     
//     s1.cgpa=9.24; // it will overwrite cgpa

//     student s2;                   // due to default constructor           
//     s2.name="bhaskar";
//     s2.rolno=516;
//     s2.cgpa=8.8;
    
//     student s3("shrestha",69,9.6,"transgender");     // due to 4 parameterized const 
    
//     student s4=s1;  // copying the details of object s1 to s4
//     s4.name="anaisha";  // although it is copied detail but it will only make changes to s4 not s1 (deep copy)

//     student s5(s1); // another way of copying (deep copy)
   
//     cout<<s1.rolno<<" "<<s1.name<<" "<<s1.cgpa<<endl;     // printing object 
//     cout<<s2.rolno<<" "<<s2.name<<" "<<s2.cgpa<<endl;
//     cout<<s3.rolno<<" "<<s3.name<<" "<<s3.cgpa<<" "<<s3.gender<<endl;
//     cout<<s4.rolno<<" "<<s4.name<<" "<<s4.cgpa<<endl;
//     cout<<s5.rolno<<" "<<s5.name<<" "<<s5.cgpa<<endl;

    
// return 0;
// }


// copy constructor

#include<bits/stdc++.h>
using namespace std;
class sample{
    public:
    int a,b,c;
    sample(int x, int y, int z){
        a=x;
        b=y;
        c=z;
    }
    sample(sample &p){    // copy const
        a=p.a;
        b=p.b;
        c=p.c;
    }
    void display(){
        cout<<a<<" "<<b<<" "<<c<<" "<<endl;
    }
};

int main()
{
    sample s1(10,20,30);
    sample s2(s1);
    s1.display();    //10 20 30 
    s2.display();   // 10 20 30 


return 0;
}