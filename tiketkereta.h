#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <iomanip>
#include <fstream>
#include <sstream>
#include <cstdlib>
#include <chrono>
#include <ctime>
#include <conio.h>

using namespace std;

struct kereta {
	string tanggalkeberangkatan, stasiunasal, stasiuntujuan, kelas, kereta,kode; 
	int jumlahpenumpang = 0; 
	int bayar = 0; 
	int harga;
	int slot1 = 25, slot2 = 50, slot3 = 50, slot4 = 25, slot5 = 50, slot6 = 50, slot7 = 25, slot8 = 50, slot9 = 50;
};

class tiketkereta
{
public: 
	void menu(kereta& p);
	void login(kereta& p);
	void kodenya(kereta& p); 
	
private:
	
	void stasal(kereta& user);
	void sttujuan(kereta& p);
	void tanggal(kereta& p);
	void penumpang(kereta& p);
	void transport(kereta& p);
	void nota(kereta& p);
	void bayar(kereta& p, const string& filename);
};

