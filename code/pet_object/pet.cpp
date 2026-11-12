#include"pet.hpp"

int main() {
    Pet fido(20000, 1000, "fido");
    Pet goldie(200, 5, "goldie");

    cout << fido.sameSizePet(fido, goldie) << endl;

    return 0;
}

bool Dog::broken_tooth(int x) {
    if (x > tooth_length) {
        return false;
    } else {
        tooth_length = tooth_length - x;
        return true;
    }
}

bool Dog::can_bite_thru(int d) {
    if (d/2 <= tooth_length) {
        return true;
    }else {
        return false;
    }
}

bool Pet::sameSizePet(Pet a, Pet b) {
    if (a.size == b.size) {
        return true;
    } else {
        return false;
    }
}

bool Pet::sameNamePet(Pet a, Pet b) {
    if (a.name == b.name) {
        return true;
    } else {
        return false;
    }
}