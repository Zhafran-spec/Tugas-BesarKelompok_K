#include "../bonus.h"

/* I.S. root terdefinisi (mungkin NULL), aspek bernilai "rasa", "harga",
        "pelayanan", atau "suasana", dan maxNode terdefinisi (awal NULL)
   F.S. maxNode menunjuk pada node BST dengan nilai rating tertinggi untuk aspek terkait */
void cariNodeRatingAspekTertinggi(adrNode root, string aspek, adrNode &maxNode) {
    if (root != NULL) {
        if (maxNode == NULL) {
            maxNode = root;
        } else {
            float nilaiSaatIni = 0.0f;
            float nilaiMax = 0.0f;

            if (aspek == "rasa") {
                nilaiSaatIni = root->info.ratingRasa;
                nilaiMax = maxNode->info.ratingRasa;
            } else if (aspek == "harga") {
                nilaiSaatIni = root->info.ratingHarga;
                nilaiMax = maxNode->info.ratingHarga;
            } else if (aspek == "pelayanan") {
                nilaiSaatIni = root->info.ratingPelayanan;
                nilaiMax = maxNode->info.ratingPelayanan;
            } else if (aspek == "suasana") {
                nilaiSaatIni = root->info.ratingSuasana;
                nilaiMax = maxNode->info.ratingSuasana;
            }

            if (nilaiSaatIni > nilaiMax) {
                maxNode = root;
            }
        }

        cariNodeRatingAspekTertinggi(root->left, aspek, maxNode);
        cariNodeRatingAspekTertinggi(root->right, aspek, maxNode);
    }
}

/* I.S. bst T dan ListRestoran LC terdefinisi
   F.S. Menampilkan informasi restoran dengan rating tertinggi untuk masing-masing
        aspek (rasa, harga, pelayanan, dan suasana) */
void tampilkanRestoranRatingTertinggiPerAspek(bst T, ListRestoran LC) {
    cout << "\n=== RESTORAN RATING TERTINGGI PER ASPEK ===" << endl;
    if (T.root == NULL) {
        cout << "Belum ada data ulasan di BST." << endl;
    } else {
        string daftarAspek[4] = {"rasa", "harga", "pelayanan", "suasana"};
        int i = 0;

        while (i < 4) {
            adrNode maxNode = NULL;
            cariNodeRatingAspekTertinggi(T.root, daftarAspek[i], maxNode);

            if (maxNode != NULL) {
                adrRestoran res = findRestoran(LC, maxNode->info.idRestoran);
                float skor = 0.0f;
                if (daftarAspek[i] == "rasa") skor = maxNode->info.ratingRasa;
                else if (daftarAspek[i] == "harga") skor = maxNode->info.ratingHarga;
                else if (daftarAspek[i] == "pelayanan") skor = maxNode->info.ratingPelayanan;
                else if (daftarAspek[i] == "suasana") skor = maxNode->info.ratingSuasana;

                cout << "- Aspek " << daftarAspek[i] << " (" << skor << ") : ";
                if (res != NULL) {
                    cout << res->info.namaRestoran << " [" << res->info.idRestoran << "]" << endl;
                } else {
                    cout << maxNode->info.idRestoran << endl;
                }
            }
            i = i + 1;
        }
    }
}

/* I.S. adrReviewer P terdefinisi (tidak NULL)
   F.S. Mengembalikan total jumlah riwayat kunjungan yang dimiliki reviewer P */
int hitungTotalKunjunganReviewer(adrReviewer P) {
    int total = 0;
    adrKunjungan K = P->relasi.first;
    while (K != NULL) {
        total = total + K->info.jumlahKunjungan;
        K = K->next;
    }
    return total;
}

/* I.S. ListReviewer LP terdefinisi
   F.S. Menampilkan informasi reviewer dengan riwayat kunjungan paling sedikit */
void tampilkanReviewerKunjunganTersedikit(ListReviewer LP) {
    cout << "\n=== REVIEWER DENGAN KUNJUNGAN PALING SEDIKIT ===" << endl;
    if (LP.first == NULL) {
        cout << "List reviewer kosong." << endl;
    } else {
        adrReviewer P = LP.first;
        adrReviewer minReviewer = P;
        int minKunjungan = hitungTotalKunjunganReviewer(P);

        P = P->next;
        while (P != NULL) {
            int jml = hitungTotalKunjunganReviewer(P);
            if (jml < minKunjungan) {
                minKunjungan = jml;
                minReviewer = P;
            }
            P = P->next;
        }

        cout << "ID Reviewer      : " << minReviewer->info.idReviewer << endl;
        cout << "Nama Reviewer    : " << minReviewer->info.nama << endl;
        cout << "Platform         : " << minReviewer->info.platform << endl;
        cout << "Total Kunjungan  : " << minKunjungan << " kali" << endl;
    }
}

/* I.S. root terdefinisi (mungkin NULL), idReviewer terdefinisi, adaUlasan terdefinisi
   F.S. Menampilkan seluruh ulasan pada BST yang ditulis oleh idReviewer;
        adaUlasan bernilai true jika minimal ditemukan satu ulasan */
void tampilkanUlasanReviewerBST(adrNode root, string idReviewer, bool &adaUlasan) {
    if (root != NULL) {
        tampilkanUlasanReviewerBST(root->left, idReviewer, adaUlasan);

        if (root->info.idReviewer == idReviewer) {
            adaUlasan = true;
            cout << "  * Restoran: " << root->info.idRestoran
                 << " | Menu: " << root->info.namaMenu
                 << " | Rating: " << root->info.ratingKeseluruhan
                 << " | Biaya: Rp " << root->info.estimasiBiaya << endl;
            cout << "    Komentar: " << root->info.komentar << endl;
        }

        tampilkanUlasanReviewerBST(root->right, idReviewer, adaUlasan);
    }
}

/* I.S. ListReviewer LP, bst T, dan idReviewer terdefinisi
   F.S. Menampilkan profil, daftar riwayat kunjungan (dari MLL-01), dan seluruh
        ulasan (dari BST) milik reviewer dengan idReviewer tersebut */
void tampilkanRiwayatDanUlasanReviewer(ListReviewer LP, bst T, string idReviewer) {
    cout << "\n=== RIWAYAT KUNJUNGAN & ULASAN REVIEWER ===" << endl;
    adrReviewer P = findReviewer(LP, idReviewer);

    if (P == NULL) {
        cout << "Reviewer dengan ID " << idReviewer << " tidak ditemukan." << endl;
    } else {
        cout << "Nama Reviewer : " << P->info.nama << " (" << P->info.idReviewer << ")" << endl;
        cout << "Platform      : " << P->info.platform << endl;

        cout << "\n[Riwayat Kunjungan (MLL-01)]" << endl;
        adrKunjungan K = P->relasi.first;
        if (K == NULL) {
            cout << "  Belum ada riwayat kunjungan." << endl;
        } else {
            while (K != NULL) {
                cout << "  - " << K->valChild->info.namaRestoran
                     << " (" << K->valChild->info.idRestoran << ")"
                     << " | Jumlah: " << K->info.jumlahKunjungan
                     << "x | Terakhir: " << K->info.tanggalKunjunganTerakhir << endl;
                K = K->next;
            }
        }

        cout << "\n[Daftar Ulasan (BST)]" << endl;
        bool adaUlasan = false;
        tampilkanUlasanReviewerBST(T.root, idReviewer, adaUlasan);
        if (!adaUlasan) {
            cout << "  Belum ada ulasan di BST." << endl;
        }
    }
}