#include "interface.h"
#include "Khusus/khusus.h"
#include "Bonus/bonus.h"
#include <limits>

static void bersihkanInput()
{
  cin.clear();
  cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void runMenu(ListReviewer &LP, ListRestoran &LC, bst &T)
{
  int pilihan = -1;
  while (pilihan != 0)
  {
    cout << "\n=============== FOODR ===============" << endl;
    cout << " 1. Tampilkan reviewer" << endl;
    cout << " 2. Tampilkan restoran" << endl;
    cout << " 3. Tampilkan relasi kunjungan" << endl;
    cout << " 4. Tampilkan ulasan (pre/in/post-order)" << endl;
    cout << " 5. Catat kunjungan & ulasan" << endl;
    cout << " 6. Cari ulasan berdasarkan rating" << endl;
    cout << " 7. Hapus ulasan berdasarkan rating" << endl;
    cout << " 8. Restoran rating tertinggi" << endl;
    cout << " 9. Total transaksi" << endl;
    cout << "10. Restoran tertinggi per aspek" << endl;
    cout << "11. Reviewer kunjungan tersedikit" << endl;
    cout << "12. Riwayat & ulasan reviewer" << endl;
    cout << " 0. Keluar" << endl;
    cout << "Pilihan : ";

    if (!(cin >> pilihan))
    {
      if (cin.eof()) return;
      bersihkanInput();
      pilihan = -1;
    }

    switch (pilihan)
    {
    case 1:
      showReviewer(LP);
      break;
    case 2:
      showRestoran(LC);
      break;
    case 3:
      showAllMLL(LP);
      break;
    case 4:
      cout << "\n--- Pre-Order ---" << endl;
      printPreOrder(T.root);
      cout << "\n--- In-Order ---" << endl;
      printInOrder(T.root);
      cout << "\n--- Post-Order ---" << endl;
      printPostOrder(T.root);
      break;
    case 5:
      catatKunjunganDanUlasan(LP, LC, T);
      if (!cin && !cin.eof())
      {
        cout << "Input tidak valid." << endl;
        bersihkanInput();
      }
      break;
    case 6:
    case 7:
    {
      float rating;
      cout << "Rating : ";
      if (!(cin >> rating))
      {
        cout << "Input tidak valid." << endl;
        bersihkanInput();
        break;
      }
      adrNode hasil = findNode(T.root, rating);
      if (hasil == nullptr)
      {
        cout << "Ulasan dengan rating " << rating << " tidak ditemukan." << endl;
      }
      else if (pilihan == 6)
      {
        cout << "Ditemukan: " << hasil->info.namaMenu << " - " << hasil->info.komentar << endl;
      }
      else
      {
        deleteNode(T.root, rating);
        cout << "Ulasan berhasil dihapus." << endl;
      }
      break;
    }
    case 8:
      tampilkanRestoranRatingTertinggi(T, LC);
      break;
    case 9:
      tampilkanTotalTransaksi(T);
      break;
    case 10:
      tampilkanRestoranRatingTertinggiPerAspek(T, LC);
      break;
    case 11:
      tampilkanReviewerKunjunganTersedikit(LP);
      break;
    case 12:
    {
      string id;
      cout << "ID Reviewer : ";
      cin >> id;
      tampilkanRiwayatDanUlasanReviewer(LP, T, id);
      break;
    }
    case 0:
      cout << "Selesai." << endl;
      break;
    default:
      cout << "Pilihan tidak valid." << endl;
    }
  }
}
