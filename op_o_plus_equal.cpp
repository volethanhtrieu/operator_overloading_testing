#include<iostream>
#include<string>
#include<vector>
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

struct my_car_collection{
    vector<car> car_coll;

    void operator+=(const car& a){
        car_coll.push_back(a);
    } // ở đây chỉ có 1 tham số 

    void Print(){
        for(car x : car_coll){
            cout << x;
        }
    }
};

ostream& operator<<(ostream& COUT, my_car_collection& car_col_1) {

    for (car yt : car_col_1.car_coll) {

        COUT << yt; // Dùng trực tiếp cout

    }
    return COUT;
}

int main(){
    car first("honda", 4554);
    car second = car("mercedes", 5020001);

    my_car_collection car_col_1;
    car_col_1+= first;
    car_col_1+= second;

    my_car_collection car_col_2;
    car_col_2+= first;
    car_col_2+= second;

    //car_col_1.Print();
    cout << car_col_1 << car_col_2;

    int a = 2;
    int b = 0;
    b += a;
    cout << b << endl;
}