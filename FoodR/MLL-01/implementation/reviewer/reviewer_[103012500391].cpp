#include "../../reviewer.h"
void deleteFirstReviewer(ListReviewer &LP, adrReviewer &P)
{
  P = NULL;
  if (LP.first != NULL)
  {
    P = LP.first;
    if (LP.first == LP.last)
    {
      LP.first = NULL;
      LP.last = NULL;
    }
    else
    {
      LP.first = P->next;
      LP.first->prev = NULL;
      P->next = NULL;
    }
  }
}

void deleteLastReviewer(ListReviewer &LP, adrReviewer &P)
{
  P = NULL;
  if (LP.last != NULL)
  {
    P = LP.last;
    if (LP.first == LP.last)
    {
      LP.first = NULL;
      LP.last = NULL;
    }
    else
    {
      LP.last = P->prev;
      LP.last->next = NULL;
      P->prev = NULL;
    }
  }
}

void deleteAfterReviewer(ListReviewer &LP, adrReviewer Prec, adrReviewer &P)
{
  P = NULL;
  if (Prec != NULL && Prec->next != NULL)
  {
    P = Prec->next;
    Prec->next = P->next;
    if (P->next != NULL)
    {
      P->next->prev = Prec;
    }
    else
    {
      LP.last = Prec;
    }
    P->next = NULL;
    P->prev = NULL;
  }
}

adrReviewer findReviewer(ListReviewer LP, string idReviewer)
{
  adrReviewer P = LP.first;
  while (P != NULL)
  {
    if (P->info.idReviewer == idReviewer)
    {
      return P;
    }
    P = P->next;
  }
  return NULL;
}

void showReviewer(ListReviewer LP)
{
  adrReviewer P = LP.first;
  if (P == NULL)
  {
    cout << "Data reviewer kosong." << endl;
    return;
  }
  while (P != NULL)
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
  if (P == NULL)
  {
    cout << "Data reviewer kosong." << endl;
    return;
  }
  while (P != NULL)
  {
    cout << "Reviewer: " << P->info.idReviewer << " - " << P->info.nama
         << " (" << P->info.platform << ", " << P->info.jumlahPengikut
         << " pengikut)" << endl;
    adrKunjungan R = P->relasi.first;
    if (R == NULL)
    {
      cout << "   (belum ada kunjungan)" << endl;
    }
    while (R != NULL)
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
