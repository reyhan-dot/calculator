

//time spend 6 hours maybe?

#include <iostream>
#include <vector>
#include <iomanip>
#include <string>

using namespace std;

int main()
{
    vector <string> inventaris, namabarang, barang;
    vector <int> jumlahbarang, jumlah,kurang;
    int pilihan, i;

    while (true) {
        cout << "________________________" << endl;
        cout << "1. Masukkan barang" << endl;
        cout << "2. Hapus barang" << endl;
        cout << "3. Tampilkan inventaris" << endl;
        cout << "________________________" << endl;
        cin >> pilihan;


        if (pilihan == 1) {
            string namabarang;
            int jumlah;

            cin.ignore();
            cout << "Masukkan barang anda: ";
            getline(cin, namabarang);

            cout << "Masukkan jumlah: ";
            cin >> jumlah;

            inventaris.push_back(namabarang);
            jumlahbarang.push_back(jumlah);

            cout << "Barang anda: " << namabarang << " disimpan"<< endl;
            
            
        }
        if (pilihan == 2) {
            string barang, inventaris;
            int jumlah, jumlahbarang, kurang;

            cin.ignore();
            cout << "Masukkan barang yang ingin di hapus: ";
            getline (cin, barang);

            bool found = false;

            for (int i = 0; i < namabarang.size(); i++) {
                if (namabarang[i] == barang) {
                    found = true;

                    int kurang;
                    cout << "Kurangi: ";
                    cin >> kurang;

                    jumlahbarang [i] -= kurang;

                    break;
                }
                
            }
            if (!found) {
                cout << "barang tidak ada" << endl;

            }
        }
        
        if (pilihan == 3) {

            cout << "_______Inventaris_______" << endl;

            if (inventaris.empty()) {
                cout << "Kosong" << endl;
            }
            else {

                for (int i = 0; i < inventaris.size(); i++) {
                    cout << i + 1 << ". "
                        << inventaris[i]
                        << " (Jumlah: " << jumlahbarang[i] << ")\n";
                }

            }
            
        }

        if (pilihan == 0) {
            cout << "Program Selesai\n";
            break;
        }


    }

    return 0;
}
