#include <iostream>
using namespace std;

struct PHANSO
{
    float tu;
    float mau;
};

void nhapPhanSo(PHANSO &ps){
    cout << "Nhap tu: ";
    cin >> ps.tu;

    cout << "Nhap mau: ";
    cin >> ps.mau;
}

void xuatPhanSo(PHANSO ps){
    cout << ps.tu << "/" << ps.mau << endl;
}

PHANSO tongPhanSo(PHANSO ps1, PHANSO ps2){
    PHANSO ketqua;
    if(ps1.mau == ps2.mau ){
        ketqua.tu = ps1.tu + ps2.tu;
        ketqua.mau = ps1.mau;
    } else {
        ketqua.mau = ps1.mau * ps2.mau;
        ketqua.tu = ps1.tu * ps2.mau + ps2.tu * ps1.mau;
    }
    return ketqua;
}

PHANSO tichPhanSo(PHANSO ps1, PHANSO ps2){
    PHANSO ketqua;
    ketqua.tu = ps1.tu * ps2.tu;
    ketqua.mau = ps1.mau * ps2.mau;
    return ketqua;
}

int main(){
    PHANSO ps1, ps2, ps3;
    nhapPhanSo(ps1);
    nhapPhanSo(ps2);

    ps3 = tichPhanSo(ps1, ps2);
    xuatPhanSo(ps3);

    return 0;
}