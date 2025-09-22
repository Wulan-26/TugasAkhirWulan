#include <iostream>
using namespace std;

void menu() {
    cout << "\nMENU:\n";
    cout << "1. Input nilai array\n";
    cout << "2. Tampilkan nilai array\n";
    cout << "3. Jumlah total\n";
    cout << "4. Keluar\n";
    cout << "Pilih: ";
}

int main() {
    int a[5];         
    bool running = true;
    int choice;

    while (running) {
        menu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Masukkan 5 angka: ";
                for (int i = 0; i < 5; i++) cin >> a[i];
                break;

            case 2:
                cout << "Isi array: ";
                for (int i = 0; i < 5; i++) cout << a[i] << " ";
                cout << endl;

                break;

            case 3: {
                int total = 0;
                for (int i = 0; i < 5; i++) total += a[i];
                cout << "Jumlah total = " << total << endl;
                break;
            }

            case 4:
                running = false;
                cout << "Keluar program.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }
    }

    return 0;
}
