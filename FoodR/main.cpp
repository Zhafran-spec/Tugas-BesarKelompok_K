#include "interface.h"
#include "dummy.h"

using namespace std;

int main()
{
  ListReviewer LP;
  ListRestoran LC;
  bst T;

  createListReviewer(LP);
  createListRestoran(LC);
  createBST(T);

  loadDummyData(LP, LC, T);
  runMenu(LP, LC, T);

  return 0;
}
