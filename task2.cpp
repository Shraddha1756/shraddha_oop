#include <iostream>
#include <string>
using namespace std;

class Passenger {
private:
    int pid;
    string name;
    int age;

public:
    void getPassenger(int id, string n, int a) {
        pid = id;
        name = n;
        age = a;
    }

    void showPassenger() {
        cout << "Passenger ID   : " << pid << endl;
        cout << "Passenger Name : " << name << endl;
        cout << "Age            : " << age << endl;
    }
};

class Car {
private:
    int carNo;
    string model;

public:
    void getCar(int cno, string m) {
        carNo = cno;
        model = m;
    }

    // Dependency: Car uses Passenger
    void showCarDetails(Passenger p) {
        cout << "\nPassenger Details" << endl;
        p.showPassenger();

        cout << "\nCar Details" << endl;
        cout << "Car Number : " << carNo << endl;
        cout << "Model      : " << model << endl;
        cout << "---------------------------" << endl;
    }
};

int main() {
    Passenger passengers[4];
    Car cars[4];

    // Test case data
    passengers[0].getPassenger(101, "Rahul", 25);
    cars[0].getCar(5001, "Swift");

    passengers[1].getPassenger(102, "Neha", 30);
    cars[1].getCar(5002, "Baleno");

    passengers[2].getPassenger(103, "Amit", 40);
    cars[2].getCar(5003, "Creta");

    passengers[3].getPassenger(104, "Pooja", 28);
    cars[3].getCar(5004, "Nexon");

    // Display details
    for (int i = 0; i < 4; i++) {
        cars[i].showCarDetails(passengers[i]);
    }

    return 0;
}
