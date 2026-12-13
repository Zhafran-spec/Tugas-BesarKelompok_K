#include "../../reviewer.h"
void deleteFirstReviewer(ListReviewer &LP, adrReviewer &P)
{
  P = nullptr;
  if (LP.first != nullptr)
  {
    P = LP.first;
    if (LP.first == LP.last)
    {
      LP.first = nullptr;
      LP.last = nullptr;
    }
    else
    {
      LP.first = P->next;
      LP.first->prev = nullptr;
      P->next = nullptr;
    }
  }
}

void deleteLastReviewer(ListReviewer &LP, adrReviewer &P)
{
  P = nullptr;
  if (LP.last != nullptr)
  {
    P = LP.last;
    if (LP.first == LP.last)
    {
      LP.first = nullptr;
      LP.last = nullptr;
    }
    else
    {
      LP.last = P->prev;
      LP.last->next = nullptr;
      P->prev = nullptr;
    }
  }
}

void deleteAfterReviewer(ListReviewer &LP, adrReviewer Prec, adrReviewer &P)
{
  P = nullptr;
  if (Prec != nullptr && Prec->next != nullptr)
  {
    P = Prec->next;
    Prec->next = P->next;
    if (P->next != nullptr)
    {
      P->next->prev = Prec;
    }
    else
    {
      LP.last = Prec;
    }
    P->next = nullptr;
    P->prev = nullptr;
  }
}

adrReviewer findReviewer(ListReviewer LP, string idReviewer)
{
  adrReviewer P = LP.first;
  while (P != nullptr)
  {
    if (P->info.idReviewer == idReviewer)
    {
      return P;
    }
    P = P->next;
  }
  return nullptr;
}

void showReviewer(ListReviewer LP)
{
  adrReviewer P = LP.first;
  if (P == nullptr)
  {
    cout << "Data reviewer kosong." << endl;
    return;
  }
  while (P != nullptr)
  {
    cout << "ID        : " << P->info.idReviewer << endl;
    cout << "Nama      : " << P->info.nama << endl;
    cout << "Platform  : " << P->info.platform << endl;
    cout << "Pengikut  : " << P->info.jumlahPengikut << endl;
    cout << "----------------------------" << endl;
    P = P->next;
  }
}

void showAllMLL(ListReviewer LP)
{
  adrReviewer P = LP.first;
  if (P == nullptr)
  {
    cout << "Data reviewer kosong." << endl;
    return;
  }
  while (P != nullptr)
  {
    cout << "Reviewer: " << P->info.idReviewer << " - " << P->info.nama
         << " (" << P->info.platform << ", " << P->info.jumlahPengikut
         << " pengikut)" << endl;
    adrKunjungan R = P->relasi.first;
    if (R == nullptr)
    {
      cout << "   (belum ada kunjungan)" << endl;
    }
    while (R != nullptr)
    {
      cout << "   -> " << R->valChild->info.idRestoran << " - "
           << R->valChild->info.namaRestoran
           << " | pertama: " << R->info.tanggalKunjunganPertama
           << " | terakhir: " << R->info.tanggalKunjunganTerakhir
           << " | jumlah: " << R->info.jumlahKunjungan
           << " | status: " << R->info.statusHubungan << endl;
      R = R->next;
    }
    cout << "----------------------------" << endl;
    P = P->next;
  }
}
