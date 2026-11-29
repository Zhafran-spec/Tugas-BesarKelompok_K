#include "../../kunjungan.h"
void createListKunjungan(ListKunjungan &LR)
{
  LR.first = NULL;
  LR.last = NULL;
}

adrKunjungan allocateKunjungan(infotypeKunjungan x, adrRestoran C)
{
  adrKunjungan R = new elmKunjungan;
  R->info = x;
  R->valChild = C;
  R->next = NULL;
  R->prev = NULL;
  return R;
}

void insertFirstKunjungan(ListKunjungan &LR, adrKunjungan R)
{
  if (LR.first == NULL)
  {
    LR.first = R;
    LR.last = R;
  }
  else
  {
    R->next = LR.first;
    LR.first->prev = R;
    LR.first = R;
  }
}

void insertLastKunjungan(ListKunjungan &LR, adrKunjungan R)
{
  if (LR.first == NULL)
  {
    LR.first = R;
    LR.last = R;
  }
  else
  {
    R->prev = LR.last;
    LR.last->next = R;
    LR.last = R;
  }
}

void insertAfterKunjungan(ListKunjungan &LR, adrKunjungan Prec, adrKunjungan R)
{
  if (Prec == NULL)
  {
    return;
  }
  R->next = Prec->next;
  R->prev = Prec;
  if (Prec->next != NULL)
  {
    Prec->next->prev = R;
  }
  else
  {
    LR.last = R;
  }
  Prec->next = R;
}
