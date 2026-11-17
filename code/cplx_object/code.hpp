#include<iostream>

using std::cout;
using std::endl;

class Nat_arith {
private:
    int left;
    int right;
    int answer;
public:
    Nat_arith();
    Nat_arith(int, int);
    int addition();
};

Nat_arith::Nat_arith() {
    left = 1;
    right = 1;
    answer = 1;
}

Nat_arith::Nat_arith(int l, int r) {
    // must assure that l and r are natural
    if ( (l > 0) && (r > 0) ) {
        left = l;
        right = r;
        answer = 1;
    } else {
        left = 1;
        right = 1;
        answer = 1;
    }
}