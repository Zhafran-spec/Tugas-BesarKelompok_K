#include "../../restoran.h"
void createListRestoran(ListRestoran &LC)
{
  LC.first = nullptr;
}

adrRestoran allocateRestoran(infotypeRestoran x)
{
  adrRestoran C = new elmRestoran;
  C->info = x;
  C->next = nullptr;
  return C;
}

void insertFirstRestoran(ListRestoran &LC, adrRestoran C)
{
  C->next = LC.first;
  LC.first = C;
}

void insertLastRestoran(ListRestoran &LC, adrRestoran C)
{
  if (LC.first == nullptr)
  {
    LC.first = C;
  }
  else
  {
    adrRestoran Q = LC.first;
    while (Q->next != nullptr)
    {
      Q = Q->next;
    }
    Q->next = C;
  }
}

void insertAfterRestoran(ListRestoran &LC, adrRestoran Prec, adrRestoran C)
{
  if (Prec == nullptr)
  {
    return;
  }
  C->next = Prec->next;
  Prec->next = C;
}
