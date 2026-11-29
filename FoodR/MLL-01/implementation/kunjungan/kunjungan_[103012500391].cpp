#include "../../kunjungan.h"
void deleteFirstKunjungan(ListKunjungan &LR, adrKunjungan &R)
{
  R = NULL;
  if (LR.first != NULL)
  {
    R = LR.first;
    if (LR.first == LR.last)
    {
      LR.first = NULL;
      LR.last = NULL;
    }
    else
    {
      LR.first = R->next;
      LR.first->prev = NULL;
      R->next = NULL;
    }
  }
}

void deleteLastKunjungan(ListKunjungan &LR, adrKunjungan &R)
{
  R = NULL;
  if (LR.last != NULL)
  {
    R = LR.last;
    if (LR.first == LR.last)
    {
      LR.first = NULL;
      LR.last = NULL;
    }
    else
    {
      LR.last = R->prev;
      LR.last->next = NULL;
      R->prev = NULL;
    }
  }
}

void deleteAfterKunjungan(ListKunjungan &LR, adrKunjungan Prec, adrKunjungan &R)
{
  R = NULL;
  if (Prec != NULL && Prec->next != NULL)
  {
    R = Prec->next;
    Prec->next = R->next;
    if (R->next != NULL)
    {
      R->next->prev = Prec;
    }
    else
    {
      LR.last = Prec;
    }
    R->next = NULL;
    R->prev = NULL;
  }
}

adrKunjungan findKunjungan(ListKunjungan LR, string idRestoran)
{
  adrKunjungan R = LR.first;
  while (R != NULL)
  {
    if (R->valChild != NULL && R->valChild->info.idRestoran == idRestoran)
    {
      return R;
    }
    R = R->next;
  }
  return NULL;
}
