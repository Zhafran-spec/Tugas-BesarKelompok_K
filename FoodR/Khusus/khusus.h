#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED

#include <iostream>
#include <string>
#include "../MLL-01/reviewer.h"
#include "../BST/ulasanBST.h"

using namespace std;

/* I.S. ListReviewer LP, ListRestoran LC, dan bst T terdefinisi
   F.S. Kunjungan dan ulasan baru tercatat untuk reviewer dan restoran yang dipilih;
        relasi kunjungan pada MLL-01 diperbarui (atau dibuat baru jika belum ada),
        dan ulasan disimpan ke dalam BST T */
void catatKunjunganDanUlasan(ListReviewer &LP, ListRestoran &LC, bst &T);

/* I.S. bst T terdefinisi, data infotypeBST ulasan terdefinisi lengkap dengan ratingKeseluruhan
   F.S. Node ulasan baru dialokasikan dan disisipkan ke dalam BST T berdasarkan key ratingKeseluruhan */
void simpanUlasanKeBST(bst &T, infotypeBST ulasan);

/* I.S. bst T dan ListRestoran LC terdefinisi
   F.S. Menampilkan informasi lengkap restoran yang memiliki ratingKeseluruhan tertinggi
        berdasarkan data pada BST T dan detail restoran di LC */
void tampilkanRestoranRatingTertinggi(bst T, ListRestoran LC);

/* I.S. root terdefinisi (mungkin NULL)
   F.S. Mengembalikan total akumulasi estimasiBiaya dari seluruh node ulasan pada BST */
int hitungTotalTransaksi(adrNode root);

/* I.S. bst T terdefinisi
   F.S. Menampilkan total transaksi aplikasi (jumlah keseluruhan estimasiBiaya) ke layar */
void tampilkanTotalTransaksi(bst T);

#endif // KHUSUS_H_INCLUDED