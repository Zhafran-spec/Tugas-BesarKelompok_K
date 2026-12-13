#include "../../kunjungan.h"
void createListKunjungan(ListKunjungan &LR)
{
  LR.first = nullptr;
  LR.last = nullptr;
}

adrKunjungan allocateKunjungan(infotypeKunjungan x, adrRestoran C)
{
  adrKunjungan R = new elmKunjungan;
  R->info = x;
  R->valChild = C;
  R->next = nullptr;
  R->prev = nullptr;
  return R;
}

void insertFirstKunjungan(ListKunjungan &LR, adrKunjungan R)
{
  if (LR.first == nullptr)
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
  if (LR.first == nullptr)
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
  if (Prec == nullptr)
  {
    return;
  }
  R->next = Prec->next;
  R->prev = Prec;
  if (Prec->next != nullptr)
  {
    Prec->next->prev = R;
  }
  else
  {
    LR.last = R;
  }
  Prec->next = R;
}
