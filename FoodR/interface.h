#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED

#include <iostream>
#include <string>
#include "MLL-01/reviewer.h"
#include "BST/ulasanBST.h"

using namespace std;

/* I.S. LP, LC, dan T terdefinisi
   F.S. Menu ditampilkan berulang sampai pengguna memilih keluar */
void runMenu(ListReviewer &LP, ListRestoran &LC, bst &T);

#endif // INTERFACE_H_INCLUDED
