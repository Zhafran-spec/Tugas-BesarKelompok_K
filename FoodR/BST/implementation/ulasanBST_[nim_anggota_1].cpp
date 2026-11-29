#include "../ulasanBST.h"
void createBST(bst &T)
{
  T.root = NULL;
}

adrNode allocateNode(infotypeBST x)
{
  adrNode P = new elemenNode;
  P->info = x;
  P->left = NULL;
  P->right = NULL;
  return P;
}

void insertNode(adrNode &root, adrNode P)
{
  if (root == NULL)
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
  if (root == NULL || root->info.ratingKeseluruhan == keyRating)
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
  if (root == NULL)
  {
    return NULL;
  }
  while (root->left != NULL)
  {
    root = root->left;
  }
  return root;
}

adrNode findMax(adrNode root)
{
  if (root == NULL)
  {
    return NULL;
  }
  while (root->right != NULL)
  {
    root = root->right;
  }
  return root;
}
