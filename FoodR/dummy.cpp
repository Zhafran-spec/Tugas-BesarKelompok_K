#include "dummy.h"

/* I.S. ListReviewer LP, ListRestoran LC, dan bst T sudah terinisialisasi (kosong)
   F.S. LP, LC, relasi kunjungan, dan T terisi dengan data dummy untuk pengujian */
void loadDummyData(ListReviewer &LP, ListRestoran &LC, bst &T)
{
  // 1. Dummy Parent (Food Reviewer)
  infotypeReviewer r1 = {"REV01", "Nex Carlos", "YouTube", 4800000};
  infotypeReviewer r2 = {"REV02", "Magdalenaf", "Instagram", 2500000};
  infotypeReviewer r3 = {"REV03", "Sibungbung", "TikTok", 5200000};

  insertLastReviewer(LP, allocateReviewer(r1));
  insertLastReviewer(LP, allocateReviewer(r2));
  insertLastReviewer(LP, allocateReviewer(r3));

  // 2. Dummy Child (Restoran)
  infotypeRestoran c1 = {"RES01", "Warung Nasi Ibu Imas", "Jl. Balonggede, Bandung", "Sunda", "25rb - 50rb"};
  infotypeRestoran c2 = {"RES02", "Bakmi GM", "Jl. Riau, Bandung", "Chinese Food", "40rb - 80rb"};
  infotypeRestoran c3 = {"RES03", "Sate Maulana Yusuf", "Jl. Maulana Yusuf, Bandung", "Sate", "35rb - 70rb"};
  infotypeRestoran c4 = {"RES04", "Mie Gacoan", "Jl. Paskal, Bandung", "Mie Pedas", "15rb - 30rb"};

  insertLastRestoran(LC, allocateRestoran(c1));
  insertLastRestoran(LC, allocateRestoran(c2));
  insertLastRestoran(LC, allocateRestoran(c3));
  insertLastRestoran(LC, allocateRestoran(c4));

  // 3. Dummy Relasi (Riwayat Kunjungan)
  adrReviewer p1 = findReviewer(LP, "REV01");
  adrReviewer p2 = findReviewer(LP, "REV02");
  adrReviewer p3 = findReviewer(LP, "REV03");

  adrRestoran res1 = findRestoran(LC, "RES01");
  adrRestoran res2 = findRestoran(LC, "RES02");
  adrRestoran res3 = findRestoran(LC, "RES03");
  adrRestoran res4 = findRestoran(LC, "RES04");

  if (p1 != nullptr && res1 != nullptr)
  {
    infotypeKunjungan k1 = {"2026-01-10", "2026-03-15", 2, "Aktif"};
    insertLastKunjungan(p1->relasi, allocateKunjungan(k1, res1));
  }
  if (p1 != nullptr && res3 != nullptr)
  {
    infotypeKunjungan k2 = {"2026-02-05", "2026-02-05", 1, "Aktif"};
    insertLastKunjungan(p1->relasi, allocateKunjungan(k2, res3));
  }
  if (p2 != nullptr && res2 != nullptr)
  {
    infotypeKunjungan k3 = {"2026-01-20", "2026-04-01", 3, "Aktif"};
    insertLastKunjungan(p2->relasi, allocateKunjungan(k3, res2));
  }
  if (p3 != nullptr && res4 != nullptr)
  {
    infotypeKunjungan k4 = {"2026-03-01", "2026-03-01", 1, "Aktif"};
    insertLastKunjungan(p3->relasi, allocateKunjungan(k4, res4));
  }
  if (p3 != nullptr && res1 != nullptr)
  {
    infotypeKunjungan k5 = {"2026-04-12", "2026-04-12", 1, "Aktif"};
    insertLastKunjungan(p3->relasi, allocateKunjungan(k5, res1));
  }

  // 4. Dummy BST (Ulasan Kuliner - Key: ratingKeseluruhan)
  infotypeBST u1 = {"REV01", "RES01", "2026-03-15", "Ayam Bakar & Sambal Karedok", 4.8, 4.5, 4.2, 4.5, 4.5, 45000, "Sambalnya juara!", true, "Published"};
  infotypeBST u2 = {"REV02", "RES02", "2026-04-01", "Bakmi Special GM", 4.0, 3.5, 4.0, 3.7, 3.8, 55000, "Pangsit gorengnya enak.", true, "Published"};
  infotypeBST u3 = {"REV01", "RES03", "2026-02-05", "Sate Ayam Campur", 5.0, 4.7, 5.0, 4.9, 4.9, 60000, "Bumbu kacangnya sangat halus.", true, "Published"};
  infotypeBST u4 = {"REV03", "RES04", "2026-03-01", "Mie Hompimpa Lv 4", 3.5, 4.0, 2.8, 2.5, 3.2, 22000, "Murah tapi antreannya lama.", false, "Published"};
  infotypeBST u5 = {"REV03", "RES01", "2026-04-12", "Karedok Leunca", 4.2, 4.3, 4.0, 3.9, 4.1, 38000, "Cocok buat makan siang.", true, "Published"};

  insertNode(T.root, allocateNode(u1));
  insertNode(T.root, allocateNode(u2));
  insertNode(T.root, allocateNode(u3));
  insertNode(T.root, allocateNode(u4));
  insertNode(T.root, allocateNode(u5));
}
