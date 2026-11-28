#include <iostream>
#include <thread>
#include <chrono>
#include <iomanip>
#include <cctype>
using namespace std;
//Bismilah No Bug, Langsung Jalan :v
struct Ruangan {
    string namaRuang;
    string status;
    string namaPeminjam;
    string NPM;
};
void garis() {
    cout << "================================================" << endl;
}
bool hanyaAngka(string teks) {
    if (teks.empty()) return false;
    for (char c : teks) {
        if (!isdigit(c)) {
            return false;
        }
    }
    return true;
}

//Bismilah
int main () {
    int pilihMenu;
    string dadftarMenu[4] = {"Absen", "Pinjam Kelas", "Cek Kelas", "Exit"};
    Ruangan daftarRuangan[13] {
        {"Lab Komputer", "Terpakai", "Amirudin", "2671020018"},
        {"Lab Multimedia", "Kosong", "Kosong", "kosong"},
        {"Lab Pemrograman", "Kosong", "Kosong", "kosong"},
        {"Kelas 1.1", "Kosong", "Kosong", "kosong"},
        {"Kelas 1.2", "Kosong", "Kosong", "kosong"},
        {"Kelas 1.3", "Kosong", "Kosong", "kosong"},
        {"Kelas 1.4", "Kosong", "Kosong", "kosong"},
        {"Kelas 2.1", "Kosong", "Kosong", "kosong"},
        {"Kelas 2.2", "Kosong", "Kosong", "kosong"},
        {"Kelas 2.3", "Kosong", "Kosong", "kosong"},
        {"Kelas 2.4", "Kosong", "Kosong", "kosong"},
        {"Kelas 2.5", "Kosong", "Kosong", "kosong"},
        {"Kelas 2.6", "Kosong", "Kosong", "kosong"}
    };
    do {
    system("cls");
    garis();
    // cout << "                     MENU" << endl;
    cout << setw(31) << right << "DASHBOARD UTAMA" << endl;
    garis();
    for (int i = 0; i < 4; i++) {
        cout << left << i + 1 << setw(4) << ". " << dadftarMenu[i] << endl; 
    }
    cout << string(48, '=') << endl;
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
        cout << setw(28) << right << "MENU ABSEN" << endl;
        garis();

        break;
        case 2:
        do {
            system("cls");
            cout << string(75, '=') << endl;
            cout << left << setw(4) << "NO" << setw(18) << "Ruangan" << setw(12) << "Status" << setw(22) << "Nama Peminjam" << setw(15) << "NPM" << endl;
            cout << string(75, '-') << endl;
            for (int i = 0; i < 13; i++) {
                cout << left << setw(4) << i + 1 << setw(18) << daftarRuangan[i].namaRuang << setw(12) << daftarRuangan[i].status << setw(22) << daftarRuangan[i].namaPeminjam << setw(15) << daftarRuangan[i].NPM << endl;
            }
            cout << string(75, '-') << endl;
            cout << "14  Exit" << endl;
            cout << string(75, '=') << endl;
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
            if (pilihMenu >= 1 && pilihMenu <= 13) {
                cout << "Memilih ruang: " << daftarRuangan[pilihMenu - 1].namaRuang << endl;
                this_thread::sleep_for(chrono::seconds(1));
                cout << "Cek status ruang.... ";
                this_thread::sleep_for(chrono::seconds(2));
                cout << "(" << "Ruangan " << daftarRuangan[pilihMenu - 1].status << ")" << endl;
                this_thread::sleep_for(chrono::seconds(2));
                if (daftarRuangan[pilihMenu - 1].status == "Kosong") {
                    system("cls");
                    cin.ignore(1000, '\n');
                    garis();
                    cout << "             INPUT DATA PEMINJAM" << endl;
                    garis();
                    cout << "Nama       : ";
                    getline(cin, daftarRuangan[pilihMenu - 1].namaPeminjam);
                    do {
                        cout << "NPM        : ";
                        getline(cin, daftarRuangan[pilihMenu - 1].NPM);
                        if (!hanyaAngka(daftarRuangan[pilihMenu - 1].NPM)) {
                            cout << "NPM BERUKA ANGKA..." << endl;
                            }
                    } while (!hanyaAngka(daftarRuangan[pilihMenu - 1].NPM));
                    daftarRuangan[pilihMenu - 1].status = "Terpakai";
                    this_thread::sleep_for(chrono::seconds(2));
                    
                } else if (daftarRuangan[pilihMenu - 1].status == "Terpakai") {
                    cout << string(75, '=') << endl;
                    cout << "Maaf ruangan sudah terpakai...." << endl;
                    cout << string(75, '=') << endl;
                    this_thread::sleep_for(chrono::seconds(4));
                }
            }
        } while (pilihMenu != 14);
        break;
        case 3:
        cout << string(76, '=') << endl;
        cout << setw(43) << right << "CEK RUANGAN" << endl;
        cout << string(76, '=') << endl;
        cout << left << setw(4) << "NO" << setw(18) << "RUANG" << setw(12) << "STATUS" << setw(22) << "NAMA PEMINJAM" << setw(15) << "NPM" << endl;
        cout << string(76, '-') << endl;
        for (int i = 0; i < 13; i++) {
            cout << left << setw(4) << i + 1 << setw(18) << daftarRuangan[i].namaRuang << setw(12) << daftarRuangan[i].status << setw(22) << daftarRuangan[i].namaPeminjam << setw(15) << daftarRuangan[i].NPM << endl;
        }
        cout << string(76, '=') << endl;
        cout << "enter to exit.....";
        cin.ignore(1000, '\n');
        cin.get();
        // this_thread::sleep_for(chrono::seconds(10));

    }
    } while (pilihMenu != 4);




    // garis();
    // cout << "                BOOKING KELAS" << endl;
    // garis();
    // for (int i = 0; i < 5; i++) {
    //     cout << i + 1 << ". " << "Ruang: " << daftarRuangan[i].namaRuang << " Status: " << daftarRuangan[i].status << " Nama Peminjam: " << daftarRuangan[i].namaPeminjam << " NPM: " << daftarRuangan[i].NPM << endl;
    // }
}