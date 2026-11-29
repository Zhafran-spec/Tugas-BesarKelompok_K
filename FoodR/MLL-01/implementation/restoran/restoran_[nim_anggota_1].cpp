#include "../../restoran.h"
void createListRestoran(ListRestoran &LC)
{
  LC.first = NULL;
}

adrRestoran allocateRestoran(infotypeRestoran x)
{
  adrRestoran C = new elmRestoran;
  C->info = x;
  C->next = NULL;
  return C;
}

void insertFirstRestoran(ListRestoran &LC, adrRestoran C)
{
  C->next = LC.first;
  LC.first = C;
}

void insertLastRestoran(ListRestoran &LC, adrRestoran C)
{
  if (LC.first == NULL)
  {
    LC.first = C;
  }
  else
  {
    adrRestoran Q = LC.first;
    while (Q->next != NULL)
    {
      Q = Q->next;
    }
    Q->next = C;
  }
}

void insertAfterRestoran(ListRestoran &LC, adrRestoran Prec, adrRestoran C)
{
  if (Prec == NULL)
  {
    return;
  }
  C->next = Prec->next;
  Prec->next = C;
}
