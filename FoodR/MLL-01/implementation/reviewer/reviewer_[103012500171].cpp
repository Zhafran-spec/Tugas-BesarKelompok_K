#include "../../reviewer.h"
void createListReviewer(ListReviewer &LP)
{
  LP.first = nullptr;
  LP.last = nullptr;
}

adrReviewer allocateReviewer(infotypeReviewer x)
{
  adrReviewer P = new elmReviewer;
  P->info = x;
  createListKunjungan(P->relasi);
  P->next = nullptr;
  P->prev = nullptr;
  return P;
}

void insertFirstReviewer(ListReviewer &LP, adrReviewer P)
{
  if (LP.first == nullptr)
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
  if (LP.first == nullptr)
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
  if (Prec == nullptr)
  {
    return;
  }
  P->next = Prec->next;
  P->prev = Prec;
  if (Prec->next != nullptr)
  {
    Prec->next->prev = P;
  }
  else
  {
    LP.last = P;
  }
  Prec->next = P;
}
