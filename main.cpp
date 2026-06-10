#include <iostream>
#include <string>
using namespace std;

class Person{

public:

    int ID_;
    string name_;
    string mail_;


    Person(int ID, string name, string mail) {
        ID_=ID;
        name_=name;
        mail_=mail;
    }



};

class Lehrer:public Person {

public:
    int Noteneintragen();
};

class Schueler:public Person {

};

class Fach {

public:
    string bezeichnung_;

    Fach(string bezeichnung) {
        bezeichnung_=bezeichnung;
    }

};

class Leistungsnachweis:public Fach {

    float note_;
    float gewichtung_;
    string datum_;

    Leistungsnachweis(float note, float gewichtung, string datum, string bezeichnung): Fach(bezeichnung_) {
        note_ = note;
        gewichtung_ = gewichtung;
        datum_ = datum;
    }
void Notenschnittberechnen();

};




int main() {

    return 0;
}
