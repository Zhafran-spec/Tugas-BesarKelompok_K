#ifndef DUMMY_H_INCLUDED
#define DUMMY_H_INCLUDED

#include "MLL-01/reviewer.h"
#include "BST/ulasanBST.h"

/* I.S. ListRevierwer LP, ListRestoran lC, dan bst T sudah terinisialisasi (kosong)
   F.S. LP, LC, relasi kunjungan, dan T terisi dengan data dummy untuk pengujian */
void loadDummyData(ListReviewer &LP, ListRestoran &LC, bst &T);

#endif // DUMMY_H_INCLUDED