#include "tiketkereta.h"
#include <iostream>

using namespace std;


void tiketkereta::kodenya(kereta& p){
    for (int i = 0; i < 4; i++) {
        int digit = rand() % 10;
        p.kode += to_string(digit);
    }
}

void tiketkereta::menu(kereta& p) {
    int menu;
menu:
    system("cls");
    cout << "-----------------------------------------------------------\n";
    cout << "|                     MAU KEMANA KALI INI                 |\n";
    cout << "-----------------------------------------------------------\n";
    cout << "|1. Stasiun Asal                   : " << setw(21) << left << p.stasiunasal << "| " << endl;
    cout << "|2. Stasiun Tujuan                 : " << setw(21) << left << p.stasiuntujuan << "| " << endl;
    cout << "|3. Tanggal Keberangkatan          : " << setw(21) << left << p.tanggalkeberangkatan << "| " << endl;
    cout << "|4. Kereta                         : " << setw(21) << left << p.kereta << "| " << endl;
    cout << "|5. Bayar                                                 | " << endl;
    cout << "|6. Tampilkan Riwayat Pembelian                           | " << endl;
    cout << "|7. Keluar                                                | " << endl;
    cout << "-----------------------------------------------------------\n";
    cout << endl;
    cout << "Pilih Menu : "; cin >> menu;
    if (menu == 1) { stasal(p); goto menu;    }
    if (menu == 2) { sttujuan(p); goto menu;  }
    if (menu == 3) { tanggal(p); goto menu;   }
    if (menu == 4) { transport(p); kodenya(p); goto menu; }
    if (menu == 5) { bayar(p, "Nota Pembayaran_"+ p.kode +".txt"); goto menu; }
    if (menu == 6) { nota(p); goto menu; }
    if (menu == 7) { system("cls"); cout << "Terima Kasih Sudah Menggunakan Jasa Kami\n\n"; }
    else { cout << "Input Salah, Masukkan Lagi\n"; system("pause"); goto menu; }
}

void tiketkereta::login(kereta& p) {
    string username, pw;

loginulang:
    system("cls");
    cout << "----------------------------------------\n";
    cout << "                ATMI EXPRESS            \n";
    cout << "----------------------------------------\n";
    cout << "                                        \n";
    cout << "Username : " ;
    cin >> username;
    cout << "Password : ";
    pw.clear();

    char ch;
    while (true) {
        ch = _getch();

        if (ch == '\r') {
            break;
        }
        else if (ch == '\b') {
            if (!pw.empty()) {
                pw.pop_back();
                cout << "\b \b";
            }
        }
        else {
            pw += ch;
            cout << '*';
        }
    }

    if (username == "admin" && pw == "admin123") {
        cout << "\nLogin berhasil!\n";
        cout << "----------------------------------------\n\n";
        system("pause");
    }
    else {
        cout << "\n\nUsername/Password Salah, Silahkan Input Ulang\n\n";
        cout << "----------------------------------------\n\n";
        system("pause");
        goto loginulang;
    }
    
}

void tiketkereta::stasal(kereta& p) {
    int asal;
    cout << "1. Stasiun Jebres\n";
    cout << "2. Stasiun Solo Balapan\n";
    cout << "3 . Stasiun Purwosari\n";
    cout << "4. Stasiun Lempuyangan\n";
    cout << "5. Stasiun Maguwarjo\n";
    cout << "6. Stasiun Tugu\n\n";
    cout << "Pilih Stasiun Asal        : ";
    cin >> asal;
    if (asal == 1) { p.stasiunasal = "Stasiun Jebres"; }
    if (asal == 2) { p.stasiunasal = "Stasiun Solo Balapan"; }
    if (asal == 3) { p.stasiunasal = "Stasiun Purwosari"; }
    if (asal == 4) { p.stasiunasal = "Stasiun Lempuyangan"; }
    if (asal == 5) { p.stasiunasal = "Stasiun Maguwarjo"; }
    if (asal == 6) { p.stasiunasal = "Stasiun Tugu"; }

    
}

void tiketkereta::sttujuan(kereta& p) {
    int tujuan;
    cout << "1. Stasiun Jebres\n";
    cout << "2. Stasiun Solo Balapan\n";
    cout << "3. Stasiun Purwosari\n";
    cout << "4. Stasiun Lempuyangan\n";
    cout << "5. Stasiun Maguwarjo\n";
    cout << "6. Stasiun Tugu\n\n";
    cout << "Pilih Stasiun Tujuan        : ";
    cin >> tujuan;
    if (tujuan == 1) { p.stasiuntujuan = "Stasiun Jebres"; }
    if (tujuan == 2) { p.stasiuntujuan = "Stasiun Solo Balapan"; };
    if (tujuan == 3) { p.stasiuntujuan = "Stasiun Purwosari"; }
    if (tujuan == 4) { p.stasiuntujuan = "Stasiun Lempuyangan"; }
    if (tujuan == 5) { p.stasiuntujuan = "Stasiun Maguwarjo"; }
    if (tujuan == 6) { p.stasiuntujuan = "Stasiun Tugu"; }
}

void tiketkereta::tanggal(kereta& p) {
    stringstream ss;
    int tanggal, bulan, tahun;
    a :
    cout << "Masukkan Tanggal (1-31) : "; cin >> tanggal;
    cout << "Masukkan Bulan   (1-12) : "; cin >> bulan;
    cout << "Masukkan Tahun          : "; cin >> tahun;

    if(tanggal > 0 || tanggal < 32 && bulan == 1|| bulan == 3 || bulan == 5 || bulan == 7 || bulan == 9 || bulan == 11 && tahun > 0){
        ss << tanggal << "-" << bulan << "-" << tahun;
        goto selesai;
    }
    if (tanggal > 0 || tanggal < 31 && bulan == 4 || bulan == 6 || bulan == 8 || bulan == 10 || bulan == 12  && tahun > 0) {
        ss << tanggal << "-" << bulan << "-" << tahun;
        goto selesai;
    }
    if (tanggal > 0 || tanggal < 29 && bulan == 2 && tahun > 0) {
        ss << tanggal << "-" << bulan << "-" << tahun; 
        goto selesai;
    }
    else { cout << "Input Salah, Tolong Input Ulang\n"; goto a; }
selesai:
    p.tanggalkeberangkatan = ss.str(); 
}

void tiketkereta::penumpang(kereta& p) { cout << "Masukkan Jumlah Penumpang : "; cin >> p.jumlahpenumpang; }

void tiketkereta::transport(kereta& p) {
    int jenis, kelas;
    cout << "----------------------- PILIH KERETA ----------------------\n";
    cout << "1. Kereta Argomulyo\n";
    cout << "2. Kereta Mahabarata\n";
    cout << "3. Kereta Cinta Damai\n\n";
    cout << "Pilih Jenis Kereta           : ";
    cin >> jenis;
    cout << endl;
    if (jenis == 1) {
        cout << "------------------------ PILIH KELAS ----------------------\n";
        cout << "         Kelas          |      Harga    |        Slot\n";
		cout << "-----------------------------------------------------------\n";
        cout << "1.Kelas Eksekutif       |   Rp. 40.000  | " << p.slot1 << endl;
        cout << "2.Kelas Bisnis          |   Rp. 25.000  | " << p.slot2 << endl;
        cout << "3.Kelas Ekonomi         |   Rp. 10.000  | " << p.slot3 << endl<< endl;
        cout << "Pilih Kelas              : ";
        cin >> kelas;
        cout << "Jumlah Penumpang        : ";
        cin >> p.jumlahpenumpang;
        if (kelas == 1 && p.jumlahpenumpang <= p.slot1) { p.kereta = "Argomulyo (Eksekutif)";   p.harga = 40000; p.slot1 = p.slot1 - p.jumlahpenumpang;}
        if (kelas == 2 && p.jumlahpenumpang <= p.slot2) { p.kereta = "Argomulyo (Bisnis)";      p.harga = 25000; p.slot2 = p.slot2 - p.jumlahpenumpang; }
        if (kelas == 3 && p.jumlahpenumpang <= p.slot3) { p.kereta = "Argomulyo (Ekonomi)";     p.harga = 10000; p.slot3 = p.slot3 - p.jumlahpenumpang;
        }
    }
    if (jenis == 2) {
        cout << "------------------------ PILIH KELAS ----------------------\n";
        cout << "         Kelas          |      Harga    |        Slot\n";
        cout << "-----------------------------------------------------------\n";
        cout << "1.Kelas Eksekutif       |   Rp. 50.000 | " << p.slot4 << endl;
        cout << "2.Kelas Bisnis          |   Rp. 30.000 | " << p.slot5 << endl;
        cout << "3.Kelas Ekonomi         |   Rp. 15.000 | " << p.slot6 << endl << endl;
        cout << "Pilih Kelas              : ";
        cin >> kelas;
        cout << "Jumlah Penumpang        : ";
        cin >> p.jumlahpenumpang;
        if (kelas == 1 && p.jumlahpenumpang <= p.slot4) { p.kereta = "Mahabarata (Eksekutif)";     p.harga = 50000; p.slot4 = p.slot4 - p.jumlahpenumpang;
        }
        if (kelas == 2 && p.jumlahpenumpang <= p.slot5) { p.kereta = "Mahabarata (Bisnis)";        p.harga = 30000; p.slot5 = p.slot5 - p.jumlahpenumpang;
        }
        if (kelas == 3 && p.jumlahpenumpang <= p.slot6) { p.kereta = "Mahabarata (Ekonomi)";       p.harga = 15000; p.slot6 = p.slot6 - p.jumlahpenumpang;}
    }
    if (jenis == 3) {
        cout << "------------------------ PILIH KELAS ----------------------\n";
        cout << "         Kelas          |      Harga    |        Slot\n";
        cout << "-----------------------------------------------------------\n";
        cout << "1.Kelas Eksekutif       |   Rp. 60.000 | " << p.slot7 << endl;
        cout << "2.Kelas Bisnis          |   Rp. 40.000 | " << p.slot8 << endl;
        cout << "3.Kelas Ekonomi         |   Rp. 20.000 | " << p.slot9 << endl << endl;
        cout << "Pilih Kelas              : ";
        cin >> kelas;
		cout << "Jumlah Penumpang        : ";
		cin >> p.jumlahpenumpang; 
        if (kelas == 1 && p.jumlahpenumpang <= p.slot7) { p.kereta = "Cinta Damai (Eksekutif)";   p.harga = 60000; p.slot7= p.slot7 - p.jumlahpenumpang; }
        if (kelas == 2 && p.jumlahpenumpang <= p.slot8) { p.kereta = "Cinta Damai (Bisnis)";      p.harga = 40000; p.slot8 = p.slot8 - p.jumlahpenumpang; }
        if (kelas == 3 && p.jumlahpenumpang <= p.slot9) { p.kereta = "Cinta Damai (Ekonomi)";     p.harga = 20000; p.slot9 = p.slot9 - p.jumlahpenumpang; }
    }
}

void tiketkereta::nota(kereta&p){

}

void tiketkereta::bayar(kereta& p, const string& filename) {
    int totalharga = p.jumlahpenumpang * p.harga;
    int bayarya;
    string kode;
    time_t now = time(nullptr);
    char waktu[26];
    srand(time(0));
ulang:
    system("cls");
    cout << "-----------------------------------------------------------\n";
    cout << "|                     RINCIAN PEMESANAN                   |\n";
    cout << "-----------------------------------------------------------\n";
    cout << "|1. Stasiun Asal                   : " << setw(21) << left << p.stasiunasal          << "| " << endl;
    cout << "|2. Stasiun Tujuan                 : " << setw(21) << left << p.stasiuntujuan        << "| " << endl;
    cout << "|3. Tanggal Keberangkatan          : " << setw(21) << left << p.tanggalkeberangkatan << "| " << endl;
    cout << "|4. Jumlah Penumpang               : " << setw(21) << left << p.jumlahpenumpang      << "| " << endl;
    cout << "|5. Kereta                         : " << setw(21) << left << p.kereta               << "| " << endl;
    cout << "|6. Harga tiket                    : Rp. " << setw(17) << left << p.harga            << "| " << endl;
    cout << "-----------------------------------------------------------\n";
    cout << "|   Total Harga                    : Rp. " << setw(17) << left << totalharga << "| " << endl;
    cout << "-----------------------------------------------------------\n";
    cout << endl;
    cout << "Bayar (Bayar sesuai Total Harga)   : ";
    cin >> bayarya;
    if (bayarya < totalharga) { cout << "Nominal Pembayaran Tidak Sesuai"; goto ulang; }
    if (bayarya >= totalharga) {
        cout << "\n Pembayaran Berhasil\n";
        system("pause");
        system("cls");
        ofstream tampilkan(filename);
        tampilkan << "-----------------------------------------------------------\n";
        tampilkan << "|                        NOTA PEMBAYARAN                  |\n";
        tampilkan << "-----------------------------------------------------------\n\n";

        
        tampilkan << " Kode Pembayaran   : " << p.kode << endl;

        if (ctime_s(waktu, sizeof(waktu), &now) == 0) {
            tampilkan << " Waktu Pembelian   : " << waktu << endl;
        }

        tampilkan << endl << endl;
        tampilkan << "1. Stasiun Asal                   : " << p.stasiunasal<< endl;
        tampilkan << "2. Stasiun Tujuan                 : " << p.stasiuntujuan << endl; 
        tampilkan << "3. Tanggal Keberangkatan          : " << p.tanggalkeberangkatan << endl; 
        tampilkan << "4. Jumlah Penumpang               : " << p.jumlahpenumpang << endl;
        tampilkan << "5. Kereta                         : " << p.kereta << endl;
        tampilkan << "6. Harga tiket                    : Rp. "  << p.harga  << endl;
        tampilkan << "-----------------------------------------------------------\n";
        tampilkan << "   Total Harga                    : Rp. " << totalharga << endl;
        tampilkan << endl;
        tampilkan << "             TERIMAKASIH TELAH MENGGUNAKAN JASA KAMI         " << endl;
        tampilkan << "-----------------------------------------------------------\n";
        tampilkan.close();

		ifstream baca(filename);
        if (baca.is_open()) {
            string line;
            while (getline(baca, line)) {
                cout << line << endl;
            }
            baca.close();
        } else {
            cout << "Tidak dapat membuka file untuk dibaca." << endl;
		}
    }
    system("pause");

}