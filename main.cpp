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
bool npmSudahAda(Ruangan daftar[], int jumlahRuang, string npmInput) {
    for (int i = 0; i < jumlahRuang; i++) {
        if (daftar[i].NPM == npmInput) {
            return true;
        }
    }
    return false;
}

//Bismilah
int main () {
    int pilihRuang;
    int pilihMenu;
    string dadftarMenu[4] = {"Absen", "Pinjam Kelas", "Cek Kelas", "Exit"};
    Ruangan daftarRuangan[13] {
        {"Lab Komputer", "Terpakai", "Amirudin", "2671020018"},
        {"Lab Multimedia", "Kosong", "Kosong", "kosong"},
        {"Lab Pemrograman", "Kosong", "Kosong", "kosong"},
        {"Kelas 1.1", "Kosong", "Kosong", "Kosong"},
        {"Kelas 1.2", "Kosong", "Kosong", "Kosong"},
        {"Kelas 1.3", "Kosong", "Kosong", "Kosong"},
        {"Kelas 1.4", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.1", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.2", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.3", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.4", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.5", "Kosong", "Kosong", "Kosong"},
        {"Kelas 2.6", "Kosong", "Kosong", "Kosong"}
    };
    do {
        system("cls");
        garis();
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
                cin >> pilihRuang;
                if (cin.fail()) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Input harus berupa angka....";
                    this_thread::sleep_for(chrono::seconds(2));
                    pilihRuang = 0;
                    continue;
                }
                if (pilihRuang >= 1 && pilihRuang <= 13) {
                    cout << "Memilih ruang: " << daftarRuangan[pilihRuang - 1].namaRuang << endl;
                    this_thread::sleep_for(chrono::seconds(1));
                    cout << "Cek status ruang.... ";
                    this_thread::sleep_for(chrono::seconds(2));
                    cout << "(" << "Ruangan " << daftarRuangan[pilihRuang - 1].status << ")" << endl;
                    this_thread::sleep_for(chrono::seconds(2));
                    if (daftarRuangan[pilihRuang - 1].status == "Kosong") {
                        system("cls");
                        cin.ignore(1000, '\n');
                        garis();
                        cout << setw(32) << right << "INPUT DATA PEMINJAM" << endl;
                        garis();
                        cout << "Nama       : ";
                        getline(cin, daftarRuangan[pilihRuang - 1].namaPeminjam);
                        string npmBaru;
                        bool npmValid;
                        do {
                            npmValid = true;
                            cout << "NPM        : ";
                            getline(cin, npmBaru);

                            if (!hanyaAngka(npmBaru)) {
                                cout << "[!] NPM harus berupa angka!" << endl;
                                npmValid = false;
                            } else if (npmSudahAda(daftarRuangan, 13, npmBaru)) {
                                cout << "[!] NPM " << npmBaru << " sudah mem-booking ruanagan lain!" << endl;
                                npmValid = false;
                            }
                        } while (!npmValid);
                        daftarRuangan[pilihRuang - 1].NPM = npmBaru;
                        daftarRuangan[pilihRuang - 1].status = "Terpakai";
                        cout << "\nBerhasil booking " << daftarRuangan[pilihRuang - 1].namaRuang << "!" << endl;
                        this_thread::sleep_for(chrono::seconds(2));
                        // do {
                        //     cout << "NPM        : ";
                        //     getline(cin, daftarRuangan[pilihRuang - 1].NPM);
                        //     if (!hanyaAngka(daftarRuangan[pilihRuang - 1].NPM)) {
                        //         cout << "NPM BERUPA ANGKA..." << endl;
                        //         }
                        // } while (!hanyaAngka(daftarRuangan[pilihRuang - 1].NPM));
                        // daftarRuangan[pilihRuang - 1].status = "Terpakai";
                        // this_thread::sleep_for(chrono::seconds(2));
                        
                    } else if (daftarRuangan[pilihRuang - 1].status == "Terpakai") {
                        cout << string(75, '=') << endl;
                        cout << "Maaf ruangan sudah terpakai...." << endl;
                        cout << string(75, '=') << endl;
                        this_thread::sleep_for(chrono::seconds(4));
                    }
                }
            } while (pilihRuang != 14);
            break;
            case 3:
            system("cls");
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
            break;
            default: {
                cout << "MENU TIDAK ADA....";
                this_thread::sleep_for(chrono::seconds(2));
            }
            case 4:
            system("cls");
            garis();
            cout << right << setw(31) << "Terimakasih..." << endl;
            garis();
            break;

        }
    } while (pilihMenu != 4);

}