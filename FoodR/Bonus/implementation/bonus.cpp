#include "../bonus.h"

static float nilaiAspek(adrNode P, string aspek)
{
  if (aspek == "rasa") return P->info.ratingRasa;
  if (aspek == "harga") return P->info.ratingHarga;
  if (aspek == "pelayanan") return P->info.ratingPelayanan;
  return P->info.ratingSuasana;
}

void cariNodeRatingAspekTertinggi(adrNode root, string aspek, adrNode &maxNode)
{
  if (root != nullptr)
  {
    if (maxNode == nullptr || nilaiAspek(root, aspek) > nilaiAspek(maxNode, aspek))
    {
      maxNode = root;
    }
    cariNodeRatingAspekTertinggi(root->left, aspek, maxNode);
    cariNodeRatingAspekTertinggi(root->right, aspek, maxNode);
  }
}

void tampilkanRestoranRatingTertinggiPerAspek(bst T, ListRestoran LC)
{
  cout << "\n=== RESTORAN RATING TERTINGGI PER ASPEK ===" << endl;
  if (T.root == nullptr)
  {
    cout << "Belum ada data ulasan di BST." << endl;
    return;
  }
  string aspek[4] = {"rasa", "harga", "pelayanan", "suasana"};
  for (int i = 0; i < 4; i++)
  {
    adrNode maxNode = nullptr;
    cariNodeRatingAspekTertinggi(T.root, aspek[i], maxNode);
    adrRestoran C = findRestoran(LC, maxNode->info.idRestoran);
    cout << "Aspek " << aspek[i] << " : " << nilaiAspek(maxNode, aspek[i]) << " - ";
    if (C != nullptr)
    {
      cout << C->info.namaRestoran << " (" << C->info.alamat << ")" << endl;
    }
    else
    {
      cout << maxNode->info.idRestoran << endl;
    }
  }
}

// total = penjumlahan jumlahKunjungan dari semua relasi reviewer
int hitungTotalKunjunganReviewer(adrReviewer P)
{
  int total = 0;
  adrKunjungan R = P->relasi.first;
  while (R != nullptr)
  {
    total += R->info.jumlahKunjungan;
    R = R->next;
  }
  return total;
}

void tampilkanReviewerKunjunganTersedikit(ListReviewer LP)
{
  cout << "\n=== REVIEWER DENGAN KUNJUNGAN PALING SEDIKIT ===" << endl;
  if (LP.first == nullptr)
  {
    cout << "Data reviewer kosong." << endl;
    return;
  }
  int minimum = hitungTotalKunjunganReviewer(LP.first);
  for (adrReviewer P = LP.first->next; P != nullptr; P = P->next)
  {
    int total = hitungTotalKunjunganReviewer(P);
    if (total < minimum) minimum = total;
  }
  for (adrReviewer P = LP.first; P != nullptr; P = P->next)
  {
    if (hitungTotalKunjunganReviewer(P) == minimum)
    {
      cout << P->info.idReviewer << " - " << P->info.nama << " (" << P->info.platform
           << ") : " << minimum << " kunjungan" << endl;
    }
  }
}

void tampilkanUlasanReviewerBST(adrNode root, string idReviewer, bool &adaUlasan)
{
  if (root != nullptr)
  {
    tampilkanUlasanReviewerBST(root->left, idReviewer, adaUlasan);
    if (root->info.idReviewer == idReviewer)
    {
      adaUlasan = true;
      cout << "- " << root->info.namaMenu << " (" << root->info.idRestoran << ")"
           << " | rating: " << root->info.ratingKeseluruhan
           << " | " << root->info.komentar << endl;
    }
    tampilkanUlasanReviewerBST(root->right, idReviewer, adaUlasan);
  }
}

void tampilkanRiwayatDanUlasanReviewer(ListReviewer LP, bst T, string idReviewer)
{
  adrReviewer P = findReviewer(LP, idReviewer);
  if (P == nullptr)
  {
    cout << "Reviewer dengan ID " << idReviewer << " tidak ditemukan." << endl;
    return;
  }
  cout << "\n=== PROFIL REVIEWER ===" << endl;
  cout << P->info.idReviewer << " - " << P->info.nama << " (" << P->info.platform
       << ", " << P->info.jumlahPengikut << " pengikut)" << endl;

  cout << "\n--- Riwayat Kunjungan ---" << endl;
  if (P->relasi.first == nullptr) cout << "(belum ada kunjungan)" << endl;
  for (adrKunjungan R = P->relasi.first; R != nullptr; R = R->next)
  {
    cout << "- " << R->valChild->info.namaRestoran
         << " | pertama: " << R->info.tanggalKunjunganPertama
         << " | terakhir: " << R->info.tanggalKunjunganTerakhir
         << " | jumlah: " << R->info.jumlahKunjungan << endl;
  }

  cout << "\n--- Ulasan ---" << endl;
  bool adaUlasan = false;
  tampilkanUlasanReviewerBST(T.root, idReviewer, adaUlasan);
  if (!adaUlasan) cout << "(belum ada ulasan)" << endl;
}
