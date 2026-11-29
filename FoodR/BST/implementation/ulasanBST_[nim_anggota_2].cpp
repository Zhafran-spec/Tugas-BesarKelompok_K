#include "../ulasanBST.h"
static void printUlasan(infotypeBST x)
{
  cout << "Reviewer   : " << x.idReviewer << endl;
  cout << "Restoran   : " << x.idRestoran << endl;
  cout << "Tanggal    : " << x.tanggalKunjungan << endl;
  cout << "Menu       : " << x.namaMenu << endl;
  cout << "Rasa       : " << x.ratingRasa << endl;
  cout << "Harga      : " << x.ratingHarga << endl;
  cout << "Pelayanan  : " << x.ratingPelayanan << endl;
  cout << "Suasana    : " << x.ratingSuasana << endl;
  cout << "Keseluruhan: " << x.ratingKeseluruhan << endl;
  cout << "Biaya      : " << x.estimasiBiaya << endl;
  cout << "Komentar   : " << x.komentar << endl;
  cout << "Rekomendasi: " << (x.rekomendasi ? "Ya" : "Tidak") << endl;
  cout << "Status     : " << x.statusUlasan << endl;
  cout << "----------------------------" << endl;
}

void deleteNode(adrNode &root, float keyRating)
{
  if (root == NULL)
  {
    return;
  }
  if (keyRating < root->info.ratingKeseluruhan)
  {
    deleteNode(root->left, keyRating);
  }
  else if (keyRating > root->info.ratingKeseluruhan)
  {
    deleteNode(root->right, keyRating);
  }
  else
  {
    if (root->left == NULL && root->right == NULL)
    {
      delete root;
      root = NULL;
    }
    else if (root->left == NULL)
    {
      adrNode temp = root;
      root = root->right;
      delete temp;
    }
    else if (root->right == NULL)
    {
      adrNode temp = root;
      root = root->left;
      delete temp;
    }
    else
    {
      adrNode succ = findMin(root->right);
      root->info = succ->info;
      deleteNode(root->right, succ->info.ratingKeseluruhan);
    }
  }
}

void printPreOrder(adrNode root)
{
  if (root != NULL)
  {
    printUlasan(root->info);
    printPreOrder(root->left);
    printPreOrder(root->right);
  }
}

void printInOrder(adrNode root)
{
  if (root != NULL)
  {
    printInOrder(root->left);
    printUlasan(root->info);
    printInOrder(root->right);
  }
}

void printPostOrder(adrNode root)
{
  if (root != NULL)
  {
    printPostOrder(root->left);
    printPostOrder(root->right);
    printUlasan(root->info);
  }
}
