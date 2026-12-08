#include"code.hpp"

int main() {
    cout << "hello world" << endl;
    return 0;
}

int Nat_arith::add(int l, int r) {
    return l + r;
}

int Z_arith::expo(int l, int r) {
    int x = l;
    for(int i=0;i<r;i+=1)
        x = mult(x,l);
    return x;
}