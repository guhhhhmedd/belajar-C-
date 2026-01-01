#include <iostream>

int pangkat(int bilangan, int eksponen) {
    if (eksponen == 0) {
        return 1;
    } else {
        return bilangan * pangkat(bilangan, eksponen - 1);
    }
}

int main() {
    int bilangan, eksponen;

    std::cout << "Masukkan bilangan yang ingin dipangkatkan: " << std::endl;
    std::cin >> bilangan;
    std::cout << "Masukkan eksponen: " << std::endl;
    std::cin >> eksponen;

    int hasil = pangkat(bilangan, eksponen);
    std::cout << "Hasil dari " << bilangan << " pangkat " << eksponen << " adalah " << hasil << std::endl;

    return 0;
}

