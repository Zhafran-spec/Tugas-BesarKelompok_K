#ifndef BONUS_H_INCLUDED
#define BONUS_H_INCLUDED

#include <iostream>
#include <string>
#include "../MLL-01/reviewer.h"
#include "../BST/ulasanBST.h"

using namespace std;

/* I.S. root terdefinisi (mungkin NULL), aspek bernilai "rasa", "harga",
        "pelayanan", atau "suasana", dan maxNode terdefinisi (awal NULL)
   F.S. maxNode menunjuk pada node BST dengan nilai rating tertinggi untuk aspek terkait */
void cariNodeRatingAspekTertinggi(adrNode root, string aspek, adrNode &maxNode);

/* I.S. bst T dan ListRestoran LC terdefinisi
   F.S. Menampilkan informasi restoran dengan rating tertinggi untuk masing-masing
        aspek (rasa, harga, pelayanan, dan suasana) */
void tampilkanRestoranRatingTertinggiPerAspek(bst T, ListRestoran LC);

/* I.S. adrReviewer P terdefinisi (tidak NULL)
   F.S. Mengembalikan total jumlah riwayat kunjungan yang dimiliki reviewer P */
int hitungTotalKunjunganReviewer(adrReviewer P);

/* I.S. ListReviewer LP terdefinisi
   F.S. Menampilkan informasi reviewer dengan riwayat kunjungan paling sedikit */
void tampilkanReviewerKunjunganTersedikit(ListReviewer LP);

/* I.S. root terdefinisi (mungkin NULL), idReviewer terdefinisi, adaUlasan terdefinisi
   F.S. Menampilkan seluruh ulasan pada BST yang ditulis oleh idReviewer;
        adaUlasan bernilai true jika minimal ditemukan satu ulasan */
void tampilkanUlasanReviewerBST(adrNode root, string idReviewer, bool &adaUlasan);

/* I.S. ListReviewer LP, bst T, dan idReviewer terdefinisi
   F.S. Menampilkan profil, daftar riwayat kunjungan (dari MLL-01), dan seluruh
        ulasan (dari BST) milik reviewer dengan idReviewer tersebut */
void tampilkanRiwayatDanUlasanReviewer(ListReviewer LP, bst T, string idReviewer);

#endif // BONUS_H_INCLUDED