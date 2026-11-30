#include "interface.h"
#include "dummy.h"

using namespace std;

int main()
{
    ListReviewer LP;
    ListRestoran LC;
    bst T;

    // Inisialisasi Struktur Data
    createListReviewer(LP);
    createListRestoran(LC);
    createBST(T);

    // Load Data DUmmy
    loadDummyData(LP, LC, T);

    // Uji Tampil MLL
    cout << "================ DATA REVIEWER (PARENT) ================" << endl;
    showReviewer(LP);

    cout << "\n================ DATA RESTORAN (CHILD) ================" << endl;
    showRestoran(LC);

    cout << "\n================ DATA RELASI MLL-01 ================" << endl;
    showAllMLL(LP);

    // Uji Traversal BST
    cout << "\n================ BST IN-ORDER (TERURUT RATING) ================" << endl;
    printInOrder(T.root);

    // Uji Pencarian & Min/Max BST
    cout << "\n================ UJI FIND, MIN & MAX BST ================" << endl;
    adrNode minNode = findMin(T.root);
    adrNode maxNode = findMax(T.root);
    if (minNode != NULL)
    {
        cout << "Rating Terendah  : " << minNode->info.ratingKeseluruhan
             << " (" << minNode->info.namaMenu << ")" << endl;
    }
    if (maxNode != NULL)
    {
        cout << "Rating Tertinggi  : " << maxNode->info.ratingKeseluruhan
             << " (" << maxNode->info.namaMenu << ")" << endl;
    }

    float cariRating = 4.1;
    adrNode hasilCari = findNode(T.root, cariRating);
    if (hasilCari != NULL)
    {
        cout << "Ulasan rating " << cariRating << "ditemukan " << hasilCari->info.namaMenu << endl;
    }
    else
    {
        cout << "Ulasang rating " << " tidak ditemukan." << endl;
    }

    // Uji Delete BST
    cout << "\n================ UJI DELETE BST (HAPUS 3.8) ================" << endl;
    deleteNode(T.root, 3.8);
    printInOrder(T.root);

    return 0;
}