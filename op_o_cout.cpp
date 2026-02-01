#include<iostream>
#include<string>
using namespace std;

struct car{
    string name;
    int number;

    car(string name, int number) : name(name), number(number){}
};

ostream& operator<<(ostream& COUT, car& CAR){
    COUT << CAR.name << ", " << CAR.number << endl;
    return COUT;
}// ở đây hàm đc truyền theo tham chiếu gốc.



int main(){
    car first("honda", 4554);
    car second = car("mercedes", 5020001);

    //cout << first; // cout sẽ là operand 1 và first sẽ là operand 2, đồng thời nó sẽ làm tham số truyền vào hàm để overload.
    // cout << second;

    //cout << first << second;
    operator<<(cout, first);

    cout << 6 << endl;

    cout << "done_first part";
}