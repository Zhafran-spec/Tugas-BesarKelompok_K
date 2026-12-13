#include "../ulasanBST.h"
#include <cmath>

void createBST(bst &T)
{
  T.root = nullptr;
}

adrNode allocateNode(infotypeBST x)
{
  adrNode P = new elemenNode;
  P->info = x;
  P->left = nullptr;
  P->right = nullptr;
  return P;
}

void insertNode(adrNode &root, adrNode P)
{
  if (root == nullptr)
  {
    root = P;
  }
  else if (P->info.ratingKeseluruhan < root->info.ratingKeseluruhan)
  {
    insertNode(root->left, P);
  }
  else
  {
    insertNode(root->right, P);
  }
}

adrNode findNode(adrNode root, float keyRating)
{
  if (root == nullptr || fabs(root->info.ratingKeseluruhan - keyRating) < 0.001f)
  {
    return root;
  }
  if (keyRating < root->info.ratingKeseluruhan)
  {
    return findNode(root->left, keyRating);
  }
  return findNode(root->right, keyRating);
}

adrNode findMin(adrNode root)
{
  while (root != nullptr && root->left != nullptr)
  {
    root = root->left;
  }
  return root;
}

adrNode findMax(adrNode root)
{
  while (root != nullptr && root->right != nullptr)
  {
    root = root->right;
  }
  return root;
}
