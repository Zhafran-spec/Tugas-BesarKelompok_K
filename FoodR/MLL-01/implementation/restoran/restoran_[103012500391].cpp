#include "../../restoran.h"
void deleteFirstRestoran(ListRestoran &LC, adrRestoran &C)
{
  C = NULL;
  if (LC.first != NULL)
  {
    C = LC.first;
    LC.first = C->next;
    C->next = NULL;
  }
}

void deleteLastRestoran(ListRestoran &LC, adrRestoran &C)
{
  C = NULL;
  if (LC.first == NULL)
  {
    return;
  }
  if (LC.first->next == NULL)
  {
    C = LC.first;
    LC.first = NULL;
  }
  else
  {
    adrRestoran Q = LC.first;
    while (Q->next->next != NULL)
    {
      Q = Q->next;
    }
    C = Q->next;
    Q->next = NULL;
  }
}

void deleteAfterRestoran(ListRestoran &LC, adrRestoran Prec, adrRestoran &C)
{
  C = NULL;
  if (Prec != NULL && Prec->next != NULL)
  {
    C = Prec->next;
    Prec->next = C->next;
    C->next = NULL;
  }
}

adrRestoran findRestoran(ListRestoran LC, string idRestoran)
{
  adrRestoran C = LC.first;
  while (C != NULL)
  {
    if (C->info.idRestoran == idRestoran)
    {
      return C;
    }
    C = C->next;
  }
  return NULL;
}

void showRestoran(ListRestoran LC)
{
  adrRestoran C = LC.first;
  if (C == NULL)
  {
    cout << "Data restoran kosong." << endl;
    return;
  }
  while (C != NULL)
  {
    cout << "ID        : " << C->info.idRestoran << endl;
    cout << "Nama      : " << C->info.namaRestoran << endl;
    cout << "Alamat    : " << C->info.alamat << endl;
    cout << "Kategori  : " << C->info.kategoriRestoran << endl;
    cout << "Harga     : " << C->info.kisaranHarga << endl;
    cout << "----------------------------" << endl;
    C = C->next;
  }
}
