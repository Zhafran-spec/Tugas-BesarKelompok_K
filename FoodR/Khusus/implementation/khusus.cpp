#include "../khusus.h"

/* I.S. bst T terdefinisi, data infotypeBST ulasan terdefinisi lengkap dengan ratingKeseluruhan
   F.S. Node ulasan baru dialokasikan dan disisipkan ke dalam BST T berdasarkan key ratingKeseluruhan */
void simpanUlasanKeBST(bst &T, infotypeBST ulasan) {
    adrNode newNode = allocateNode(ulasan);
    insertNode(T.root, newNode);
}

/* I.S. ListReviewer LP, ListRestoran LC, dan bst T terdefinisi
   F.S. Kunjungan dan ulasan baru tercatat untuk reviewer dan restoran yang dipilih;
        relasi kunjungan pada MLL-01 diperbarui (atau dibuat baru jika belum ada),
        dan ulasan disimpan ke dalam BST T */
void catatKunjunganDanUlasan(ListReviewer &LP, ListRestoran &LC, bst &T) {
    string idRev, idRes, tanggal;
    infotypeBST ulasan;

    cout << "\n=== CATAT KUNJUNGAN & ULASAN KULINER ===" << endl;
    cout << "Masukkan ID Reviewer : ";
    cin >> idRev;
    adrReviewer P = findReviewer(LP, idRev);

    if (P == nullptr) {
        cout << "Reviewer dengan ID " << idRev << " tidak ditemukan." << endl;
    } else {
        cout << "Masukkan ID Restoran : ";
        cin >> idRes;
        adrRestoran C = findRestoran(LC, idRes);

        if (C == nullptr) {
            cout << "Restoran dengan ID " << idRes << " tidak ditemukan." << endl;
        } else {
            cout << "Tanggal Kunjungan (YYYY-MM-DD) : ";
            cin >> tanggal;
            cin.ignore();

            ulasan.idReviewer = idRev;
            ulasan.idRestoran = idRes;
            ulasan.tanggalKunjungan = tanggal;

            cout << "Nama Menu                      : ";
            getline(cin, ulasan.namaMenu);
            cout << "Rating Rasa (0.0 - 5.0)        : ";
            cin >> ulasan.ratingRasa;
            cout << "Rating Harga (0.0 - 5.0)       : ";
            cin >> ulasan.ratingHarga;
            cout << "Rating Pelayanan (0.0 - 5.0)   : ";
            cin >> ulasan.ratingPelayanan;
            cout << "Rating Suasana (0.0 - 5.0)     : ";
            cin >> ulasan.ratingSuasana;

            ulasan.ratingKeseluruhan = (ulasan.ratingRasa + ulasan.ratingHarga +
                                        ulasan.ratingPelayanan + ulasan.ratingSuasana) / 4.0f;

            cout << "Estimasi Biaya (Rp)            : ";
            cin >> ulasan.estimasiBiaya;
            cin.ignore();
            cout << "Komentar Ulasan                : ";
            getline(cin, ulasan.komentar);

            char pilRek;
            cout << "Rekomendasikan? (y/n)          : ";
            cin >> pilRek;
            ulasan.rekomendasi = (pilRek == 'y' || pilRek == 'Y');
            ulasan.statusUlasan = "Published";

            // 1. Perbarui atau buat relasi kunjungan di MLL-01
            adrKunjungan K = P->relasi.first;
            bool ketemu = false;
            while (K != nullptr && !ketemu) {
                if (K->valChild == C) {
                    ketemu = true;
                } else {
                    K = K->next;
                }
            }

            if (ketemu) {
                K->info.tanggalKunjunganTerakhir = tanggal;
                K->info.jumlahKunjungan = K->info.jumlahKunjungan + 1;
                K->info.statusHubungan = "Aktif";
            } else {
                infotypeKunjungan kBaru;
                kBaru.tanggalKunjunganPertama = tanggal;
                kBaru.tanggalKunjunganTerakhir = tanggal;
                kBaru.jumlahKunjungan = 1;
                kBaru.statusHubungan = "Aktif";
                insertLastKunjungan(P->relasi, allocateKunjungan(kBaru, C));
            }

            // 2. Simpan ulasan ke BST berdasarkan ratingKeseluruhan
            simpanUlasanKeBST(T, ulasan);

            cout << "Kunjungan & ulasan berhasil dicatat! (Rating Keseluruhan: "
                 << ulasan.ratingKeseluruhan << ")" << endl;
        }
    }
}

/* I.S. bst T dan ListRestoran LC terdefinisi
   F.S. Menampilkan informasi lengkap restoran yang memiliki ratingKeseluruhan tertinggi
        berdasarkan data pada BST T dan detail restoran di LC */
void tampilkanRestoranRatingTertinggi(bst T, ListRestoran LC) {
    cout << "\n=== RESTORAN RATING KESELURUHAN TERTINGGI ===" << endl;
    if (T.root == nullptr) {
        cout << "Belum ada data ulasan di BST." << endl;
    } else {
        adrNode maxNode = findMax(T.root);
        adrRestoran res = findRestoran(LC, maxNode->info.idRestoran);

        cout << "Rating Keseluruhan : " << maxNode->info.ratingKeseluruhan << endl;
        cout << "Menu Diulas        : " << maxNode->info.namaMenu << endl;
        if (res != nullptr) {
            cout << "ID Restoran        : " << res->info.idRestoran << endl;
            cout << "Nama Restoran      : " << res->info.namaRestoran << endl;
            cout << "Alamat             : " << res->info.alamat << endl;
            cout << "Kategori           : " << res->info.kategoriRestoran << endl;
            cout << "Kisaran Harga      : " << res->info.kisaranHarga << endl;
        } else {
            cout << "ID Restoran        : " << maxNode->info.idRestoran
                 << " (Detail tidak ditemukan di list restoran)" << endl;
        }
    }
}

/* I.S. root terdefinisi (mungkin NULL)
   F.S. Mengembalikan total akumulasi estimasiBiaya dari seluruh node ulasan pada BST */
int hitungTotalTransaksi(adrNode root) {
    if (root == nullptr) {
        return 0;
    } else {
        return root->info.estimasiBiaya +
               hitungTotalTransaksi(root->left) +
               hitungTotalTransaksi(root->right);
    }
}

/* I.S. bst T terdefinisi
   F.S. Menampilkan total transaksi aplikasi (jumlah keseluruhan estimasiBiaya) ke layar */
void tampilkanTotalTransaksi(bst T) {
    int total = hitungTotalTransaksi(T.root);
    cout << "\n=== TOTAL TRANSAKSI APLIKASI ===" << endl;
    cout << "Total Akumulasi Transaksi : Rp " << total << endl;
}
