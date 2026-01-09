#include <iostream>
#include <string>
using namespace std;

class Transport {
protected:
    string name;
    int speed;

public:
    Transport(string n = "Unknown", int s = 0)
        : name(n), speed(s) {
    }

    void setName(const string& n) { name = n; }
    void setSpeed(int s) { speed = s; }

    string getName() const { return name; }
    int getSpeed() const { return speed; }

    virtual void print() const {
        cout << "Transport: " << name
            << ", speed: " << speed << " km/h\n";
    }

    virtual void move() const {
        cout << "Transport is moving\n";
    }

    virtual ~Transport() {}
};


class Car : public Transport {
    string fuelType;
    int doors;

public:
    Car(string n, int s, string fuel, int d)
        : Transport(n, s), fuelType(fuel), doors(d) {
    }

    void print() const {
        cout << "Car: " << name << endl;
        cout << "Speed: " << speed<<endl;
        cout << "Fuel: " << fuelType << endl;
        cout<< "Doors: " << doors << endl;
    }

    void move() {
        cout << "Car is driving on the road\n";
    }
};


class Ship : public Transport {
    int crew;

public:
    Ship(string n, int s, int c)
        : Transport(n, s), crew(c) {
    }

    void print() const {
        cout << "Ship: " << name<<endl;
        cout << "Speed: " << speed << endl;
        cout<< "Crew: " << crew << endl;
    }

    void move() {
        cout << "Ship is going on water\n";
    }
};


class Plane : public Transport {
    int altitude;
    int engines;

public:
    Plane(string n, int s, int alt, int eng)
        : Transport(n, s), altitude(alt), engines(eng) {
    }

    void print() const {
        cout << "Plane: " << name << endl;
        cout<< "Speed: " << speed << endl;
        cout << "Altitude: " << altitude << endl;
        cout << "Engines: " << engines << endl;
    }

    void move() {
        cout << "Plane is flying in the sky\n";
    }
};


class Motorcycle : public Transport {
    bool hasSidesize;
    int engineVolume;

public:
    Motorcycle(string n, int s, bool sidecar, int volume)
        : Transport(n, s), hasSidesize(sidecar), engineVolume(volume) {
    }

    void print() const {
        cout << "Motorcycle: " << name << endl;
        cout << "Speed: " << speed << endl;
        cout << "Sidesize: " << (hasSidesize ? "yes" : "no") << endl;
        cout << "Engine: " << engineVolume << endl;
        
    }

    void move() {
        cout << "Motorcycle is riding on the road\n";
    }
};


int main() {
    Transport* t = nullptr;
    int ch;
    string name;
    int speed;

    cout << "Choose transport:\n";
    cout << "1 - Car\n";
    cout << "2 - Ship\n";
    cout << "3 - Plane\n";
    cout << "4 - Motorcycle\n";
    cout << "Your choice: ";
    cin >> ch;

    cout << "Enter name: ";
    cin >> name;
    cout << "Enter speed: ";
    cin >> speed;

    switch (ch) {
    case 1: {
        string fuel;
        int doors;
        cout << "Fuel type: ";
        cin >> fuel;
        cout << "Number of doors: ";
        cin >> doors;
        t = new Car(name, speed, fuel, doors);
        break;
    }
    case 2: {
        int crew;
        cout << "Crew size: ";
        cin >> crew;
        t = new Ship(name,speed, crew);
        break;
    }
    case 3: {
        int altitude, engines;
        cout << "Max altitude: ";
        cin >> altitude;
        cout << "Number of engines: ";
        cin >> engines;
        t = new Plane(name, speed, altitude, engines);
        break;
    }
    case 4: {
        bool sidecar;
        int volume;
        cout << "Has sidecar (1 - yes, 0 - no): ";
        cin >> sidecar;
        cout << "Engine volume: ";
        cin >> volume;
        t = new Motorcycle(name, speed, sidecar, volume);
        break;
    }
    default:
        cout << "Wrong choice!\n";
        return 0;
    }

    cout << "\nInformation:\n";
    t->print();
    t->move();

    delete t;
}