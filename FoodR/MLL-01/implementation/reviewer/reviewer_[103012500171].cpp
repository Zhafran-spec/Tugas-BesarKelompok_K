#include "../../reviewer.h"
void createListReviewer(ListReviewer &LP)
{
  LP.first = NULL;
  LP.last = NULL;
}

adrReviewer allocateReviewer(infotypeReviewer x)
{
  adrReviewer P = new elmReviewer;
  P->info = x;
  createListKunjungan(P->relasi);
  P->next = NULL;
  P->prev = NULL;
  return P;
}

void insertFirstReviewer(ListReviewer &LP, adrReviewer P)
{
  if (LP.first == NULL)
  {
    LP.first = P;
    LP.last = P;
  }
  else
  {
    P->next = LP.first;
    LP.first->prev = P;
    LP.first = P;
  }
}

void insertLastReviewer(ListReviewer &LP, adrReviewer P)
{
  if (LP.first == NULL)
  {
    LP.first = P;
    LP.last = P;
  }
  else
  {
    P->prev = LP.last;
    LP.last->next = P;
    LP.last = P;
  }
}

void insertAfterReviewer(ListReviewer &LP, adrReviewer Prec, adrReviewer P)
{
  if (Prec == NULL)
  {
    return;
  }
  P->next = Prec->next;
  P->prev = Prec;
  if (Prec->next != NULL)
  {
    Prec->next->prev = P;
  }
  else
  {
    LP.last = P;
  }
  Prec->next = P;
}
