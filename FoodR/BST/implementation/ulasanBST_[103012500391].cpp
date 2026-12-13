#include "../ulasanBST.h"
#include <cmath>

void deleteNode(adrNode &root, float keyRating)
{
  if (root == nullptr)
  {
    return;
  }
  if (fabs(root->info.ratingKeseluruhan - keyRating) < 0.001f)
  {
    adrNode hapus = root;
    if (root->left == nullptr)
    {
      root = root->right;
    }
    else if (root->right == nullptr)
    {
      root = root->left;
    }
    else
    {
      // ganti dengan successor (node terkecil di subtree kanan)
      adrNode parent = root;
      adrNode succ = root->right;
      while (succ->left != nullptr)
      {
        parent = succ;
        succ = succ->left;
      }
      if (parent != root)
      {
        parent->left = succ->right;
        succ->right = root->right;
      }
      succ->left = root->left;
      root = succ;
    }
    delete hapus;
  }
  else if (keyRating < root->info.ratingKeseluruhan)
  {
    deleteNode(root->left, keyRating);
  }
  else
  {
    deleteNode(root->right, keyRating);
  }
}

static void printUlasan(adrNode P)
{
  cout << "[" << P->info.ratingKeseluruhan << "] " << P->info.namaMenu
       << " | " << P->info.idReviewer << " - " << P->info.idRestoran
       << " | " << P->info.tanggalKunjungan
       << " | Rp " << P->info.estimasiBiaya
       << " | " << P->info.komentar << endl;
}

void printPreOrder(adrNode root)
{
  if (root != nullptr)
  {
    printUlasan(root);
    printPreOrder(root->left);
    printPreOrder(root->right);
  }
}

void printInOrder(adrNode root)
{
  if (root != nullptr)
  {
    printInOrder(root->left);
    printUlasan(root);
    printInOrder(root->right);
  }
}

void printPostOrder(adrNode root)
{
  if (root != nullptr)
  {
    printPostOrder(root->left);
    printPostOrder(root->right);
    printUlasan(root);
  }
}
