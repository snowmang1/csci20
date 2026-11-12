#include<iostream>
#include<string>

using std::string;
using std::cout;
using std::endl;

/* Boundary:
- pets larger than 2100 metric tons
- pet eats more than 2100 metric tons / week
- name > 10 character
*/

class Pet { // BASE
private:
    string name; // name = 10 characters
    int food; // kg food per week
    int size; // weight in grams
public:
    bool sameSizePet(Pet a, Pet b);
    bool sameNamePet(Pet a, Pet b);
    Pet();
    Pet(int s, int f, string n);
};

class Dog : protected Pet{
private:
    Pet a;
    int tooth_length;
    char coat_color;
public:
    // func that
    bool can_bite_thru(int d); // can bite all the way through
    bool broken_tooth(int x); // dog broke tooth with x subtract
    Dog();
    Dog(int s, int f, string n, int t, char c);
};

Dog::Dog(int s, int f, string n, int t, char c) {
    a = Pet(s,f,n);
    tooth_length = t;
    coat_color = c;
}

Dog::Dog() {
    a = Pet();
    tooth_length = 0;
    coat_color = 'q';
}

Pet::Pet() { // default
    size = 0;
    food = 0;
    name = "";
}

Pet::Pet(int s, int f, string n) {
    size = s;
    food = f;
    name = n;
}