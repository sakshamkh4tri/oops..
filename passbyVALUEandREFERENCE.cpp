// pass by value

// #include<bits/stdc++.h>
// using namespace std;
// class car{
//     public:
//     string name;
//     string brand;
//     int price;
//     string type;
// };
// void display(car c){
//     cout<<c.name<<" "<<c.brand<<" "<<c.price<<" "<<c.type<<" "<<endl; 
// }
// void change(car c){
//     c.name="tirri";
// }

// int main()
// {
//     car c1;
//     c1.name="fortuner";
//     c1.brand="Toyota";
//     c1.price=500000;
//     c1.type="suv";

//     display(c1);
//     change(c1);      // this is pass by value (name change nhi hoga)
//     display(c1);

    // car c2;
    // c2.name="swift";
    // c2.brand="suzuki";
    // c2.price=700000;
    // c2.type="hatchback";
    
    // car c3;
    // c3.name="verna";
    // c3.brand="honda";
    // c3.price=1300000;
    // c3.type="sedan";
    
    // display(c1);
    // display(c2);
    // display(c3);

// return 0;
// }

// pass by reference

// #include<bits/stdc++.h>
// using namespace std;
// class car{
//     public:
//     string name;
//     string brand;
//     int price;
//     string type;
// };
// void display(car c){
//     cout<<c.name<<" "<<c.brand<<" "<<c.price<<" "<<c.type<<" "<<endl; 
// }
// void change(car& c){
//     c.name="tirri";
// }

// int main()
// {
//     car c1;
//     c1.name="fortuner";
//     c1.brand="Toyota";
//     c1.price=500000;
//     c1.type="suv";

//     display(c1);
//     change(c1);      // this is pass by reference (name change hoga)
//     display(c1);
// }


