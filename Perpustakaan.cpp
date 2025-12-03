#include <iostream>
#include <string>
#include <vector>
#include <iomanip>
using namespace std;


struct Data{
    string Judul;
    string Genre;
    string Nama_Penulis;
};

void urutkanbuku(vector<Data>& Buku);

void TambahItem(vector<Data>& Buku){
    int jumlahBuku;
    string A, B, C;
    cout << "Masukkan jumlah buku yang ingin dimasukkan : ";
    cin >> jumlahBuku;

    for (int i = 1; i < jumlahBuku + 1 ; i++){
        cout <<"Masukkan Judul ke - " << i <<" : ";
        cin >> A;
        cout <<"Masukkan Genre ke - " << i <<" : ";
        cin >> B;
        cout <<"Masukkan Nama_Penulis ke - " << i <<" : ";
        cin >> C;
        Buku.push_back({A, B, C});
        }
        urutkanbuku(Buku);

    cout << "\nSukses!\n";  
    return;
}

void tampilkanMenu()
{
    cout << "\n====================================" << endl;
    cout << "========== Manajemen Buku ==========" << endl;
    cout << "====================================" << endl;
    cout << "1. Tambah buku" << endl;
    cout << "2. Tampilkan daftar buku" << endl;
    cout << "3. Cari buku" << endl;
    cout << "4. Urutkan buku" << endl;
    cout << "5. Total buku" << endl;
    cout << "6. Tampilkan genre"<< endl;
    cout << "7. Keluar" << endl;
    cout << "====================================" << endl;
    cout << "Pilihan menu: ";
}
void daftarbuku(const vector<Data>& Buku)
{
    if (Buku.empty()) {
        cout << "Tidak ada data buku." << endl;
        return;
    }

    cout << endl;
    cout << string(55, '=') << endl;
    cout << left
         << setw(5) << "No"
         << setw(25) << "Judul"
         << setw(15) << "Genre"
         << setw(20) << "Penulis" << endl;
    cout << string(55, '=') << endl;

    for(size_t i = 0; i < Buku.size(); i++)
    {
        cout << left
             << setw(5) << (i + 1)
             << setw(25) << Buku[i].Judul       
             << setw(15) << Buku[i].Genre
             << setw(20) << Buku[i].Nama_Penulis 
             << endl;
    }

    cout << string(55, '-') << endl;

}
void urutkanbuku(vector<Data>& Buku) {
    if (Buku.empty()) return;

    int n = Buku.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (Buku[j].Judul > Buku[j + 1].Judul) {
                Data temp = Buku[j];
                Buku[j] = Buku[j + 1];
                Buku[j + 1] = temp;
            }
        }
    }
}

void CariBuku(vector<Data>& Buku) {
    if (Buku.empty()) {
        cout << "Tidak ada buku yang bisa dicari" << endl;
        return;
    }

    urutkanbuku(Buku); 

    string target;
    cout << "Masukkan Judul buku yang dicari (Case Sensitive): ";
    cin >> target;

    int left = 0;
    int right = Buku.size() - 1;
    bool found = false;
    int i = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (Buku[mid].Judul == target) {
            i = mid;
            found = true;
            break;
        }
        else if (Buku[mid].Judul < target) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }

    if (found) {
        cout << "\n=== Buku Ditemukan! ===" << endl;
        cout << "Judul   : " << Buku[i].Judul << endl;
        cout << "Genre   : " << Buku[i].Genre << endl;
        cout << "Penulis : " << Buku[i].Nama_Penulis << endl;
    } else {
        cout << "\nBuku dengan judul '" << target << "' tidak ditemukan." << endl;
    }
}
int totalbuku(vector<Data>& Buku){
    return Buku.size();
}
void tampilkangenre(vector<Data>& Buku){
    string dicari;
    int a=0;
    cout<< "Genre yang dicari: ";
    cin>> dicari;
    for(int i=0; i<Buku.size(); i++){
        if (Buku[i].Genre==dicari) {
        cout << "Judul   : " << Buku[i].Judul << endl;
        cout << "Genre   : " << Buku[i].Genre << endl;
        cout << "Penulis : " << Buku[i].Nama_Penulis << endl;
        cout<<"====================================\n";

        }
        else {a+=1;}
    }
    if (a==Buku.size())cout<<"Genre tidak ditemukan";
}


int main(){
vector<Data> Buku;
    int pilihan;
    
    do{
        tampilkanMenu();
        cin>>pilihan;
        switch (pilihan){
            case 1:
            TambahItem(Buku);
            break;
            case 2:
            daftarbuku(Buku);
            break;
            case 3:
            CariBuku(Buku);
            break;
            case 4:
            urutkanbuku(Buku);
            break;
            case 5:
            cout << "Banyak bukunya adalah : " << totalbuku(Buku) << " buku";
            break;
            case 6:
            tampilkangenre(Buku);
            break;
        }
    } while(pilihan>=1 && pilihan<=6 );
    return 0;


}