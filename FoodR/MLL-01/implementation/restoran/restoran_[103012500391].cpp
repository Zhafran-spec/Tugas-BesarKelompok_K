#include "../../restoran.h"
void deleteFirstRestoran(ListRestoran &LC, adrRestoran &C)
{
  C = nullptr;
  if (LC.first != nullptr)
  {
    C = LC.first;
    LC.first = C->next;
    C->next = nullptr;
  }
}

void deleteLastRestoran(ListRestoran &LC, adrRestoran &C)
{
  C = nullptr;
  if (LC.first == nullptr)
  {
    return;
  }
  if (LC.first->next == nullptr)
  {
    C = LC.first;
    LC.first = nullptr;
  }
  else
  {
    adrRestoran Q = LC.first;
    while (Q->next->next != nullptr)
    {
      Q = Q->next;
    }
    C = Q->next;
    Q->next = nullptr;
  }
}

void deleteAfterRestoran(ListRestoran &LC, adrRestoran Prec, adrRestoran &C)
{
  C = nullptr;
  if (Prec != nullptr && Prec->next != nullptr)
  {
    C = Prec->next;
    Prec->next = C->next;
    C->next = nullptr;
  }
}

adrRestoran findRestoran(ListRestoran LC, string idRestoran)
{
  adrRestoran C = LC.first;
  while (C != nullptr)
  {
    if (C->info.idRestoran == idRestoran)
    {
      return C;
    }
    C = C->next;
  }
  return nullptr;
}

void showRestoran(ListRestoran LC)
{
  adrRestoran C = LC.first;
  if (C == nullptr)
  {
    cout << "Data restoran kosong." << endl;
    return;
  }
  while (C != nullptr)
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
