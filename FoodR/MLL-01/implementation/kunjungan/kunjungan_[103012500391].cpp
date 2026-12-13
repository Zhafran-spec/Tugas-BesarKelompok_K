#include "../../kunjungan.h"
void deleteFirstKunjungan(ListKunjungan &LR, adrKunjungan &R)
{
  R = NULL;
  if (LR.first != nullptr)
  {
    R = LR.first;
    if (LR.first == LR.last)
    {
      LR.first = nullptr;
      LR.last = nullptr;
    }
    else
    {
      LR.first = R->next;
      LR.first->prev = nullptr;
      R->next = nullptr;
    }
  }
}

void deleteLastKunjungan(ListKunjungan &LR, adrKunjungan &R)
{
  R = nullptr;
  if (LR.last != nullptr)
  {
    R = LR.last;
    if (LR.first == LR.last)
    {
      LR.first = nullptr;
      LR.last = nullptr;
    }
    else
    {
      LR.last = R->prev;
      LR.last->next = nullptr;
      R->prev = nullptr;
    }
  }
}

void deleteAfterKunjungan(ListKunjungan &LR, adrKunjungan Prec, adrKunjungan &R)
{
  R = nullptr;
  if (Prec != nullptr && Prec->next != nullptr)
  {
    R = Prec->next;
    Prec->next = R->next;
    if (R->next != nullptr)
    {
      R->next->prev = Prec;
    }
    else
    {
      LR.last = Prec;
    }
    R->next = nullptr;
    R->prev = nullptr;
  }
}

adrKunjungan findKunjungan(ListKunjungan LR, string idRestoran)
{
  adrKunjungan R = LR.first;
  while (R != nullptr)
  {
    if (R->valChild != nullptr && R->valChild->info.idRestoran == idRestoran)
    {
      return R;
    }
    R = R->next;
  }
  return nullptr;
}
