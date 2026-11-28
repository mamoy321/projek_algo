#include <iostream>
#include <thread>
#include <chrono>
#include <iomanip>
using namespace std;
//Bismilah No Bug, Langsung Jalan :v
struct Ruangan {
    string namaRuang;
    string status;
    string namaPeminjam;
    string NPM;
};
void garis() {
    cout << "===============================================" << endl;
}

//Bismilah
int main () {
    int pilihMenu;
    Ruangan daftarRuangan[5] {
        {"Lab Komputer   ", "Kosong", "Kosong  ", "kosong"},
        {"Lab Multimedia ", "Kosong", "Kosong  ", "kosong"},
        {"Lab Pemrograman", "Kosong", "Kosong  ", "kosong"},
        {"Kelas 1.1      ", "Kosong", "Kosong  ", "kosong"},
        {"Kelas 2.1      ", "Kosong", "Kosong  ", "kosong"}
    };
    garis();
    cout << "                     MENU" << endl;
    garis();
    cout << "1. Absen" << endl;
    cout << "2. Cek Kelas" << endl;
    cout << "3. Pinjam Kelas" << endl;
    cout << "4. Exit" << endl;
    cout << "Pilih menu: ";
    cin >> pilihMenu;
    if (cin.fail()){
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "INPUT HARUS ANGKA.....";
        this_thread::sleep_for(chrono::seconds(2));
        pilihMenu = 0;
    };
    switch (pilihMenu) {
        case 1:
        system("cls");
        garis();
        cout << "                 MENU ABSEN" << endl;
        garis();
        break;
        case 2:
        do {
            system("cls");
            cout << "====================================" << " Pinjam Ruangan" << " =====================================" << endl;
            cout << "=========================================================================================" << endl;
            for (int i = 0; i < 5; i++) {
                cout << left << i + 1 << ". Ruang: " << setw(17) << daftarRuangan[i].namaRuang << " | Status: " << setw(10) << daftarRuangan[i].status << " | Nama Peminjam: " << setw(15) << daftarRuangan[i].namaPeminjam << " | NPM: " << daftarRuangan[i].NPM << endl;
            }
            cout << "6. Exit" << endl;
            cout << "Pilih ruangan: ";
            cin >> pilihMenu;
            if (cin.fail()) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Input harus berupa angka....";
                this_thread::sleep_for(chrono::seconds(2));
                pilihMenu = 0;
                continue;
            }
            if (pilihMenu >= 1 && pilihMenu <= 5) {
                cout << "Memilih ruang: " << daftarRuangan[pilihMenu - 1].namaRuang << endl;
                cout << "Cek status ruang...." << endl;
                this_thread::sleep_for(chrono::seconds(2));
                cout << "Ruangan " << daftarRuangan[pilihMenu - 1].status << "....." << endl;
                this_thread::sleep_for(chrono::seconds(2));
                if (daftarRuangan[pilihMenu - 1].status == "Kosong") {
                    system("cls");
                    cin.ignore(1000, '\n');
                    garis();
                    cout << "             INPUT DATA PEMINJAM" << endl;
                    garis();
                    cout << "Nama       : ";
                    getline(cin, daftarRuangan[pilihMenu - 1].namaPeminjam);
                    cout << "NPM        : ";
                    getline(cin, daftarRuangan[pilihMenu - 1].NPM);
                    daftarRuangan[pilihMenu - 1].status = "Terpakai";
                    this_thread::sleep_for(chrono::seconds(2));
                    
                }
            }
        } while (pilihMenu != 6);
    }




    // garis();
    // cout << "                BOOKING KELAS" << endl;
    // garis();
    // for (int i = 0; i < 5; i++) {
    //     cout << i + 1 << ". " << "Ruang: " << daftarRuangan[i].namaRuang << " Status: " << daftarRuangan[i].status << " Nama Peminjam: " << daftarRuangan[i].namaPeminjam << " NPM: " << daftarRuangan[i].NPM << endl;
    // }
}