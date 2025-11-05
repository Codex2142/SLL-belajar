// ===============
// implementasi semua prosedur
// ===============

#include "SLL.h"

Makanan *first = nullptr;

// membuat list tapi masih kosongan, gd node nya
void createList()
{
    first = nullptr;
}

// prosedur insert first
void insertFirst(string nama, int harga)
{
    Makanan *newNode = new Makanan();

    // 2 atribut di dalamanya diisi
    newNode->nama = nama;
    newNode->harga = harga;

    // apakah ada node lain atau tidak?

    // ini kondisi jika list masih kosongan
    if (first == nullptr)
    {
        first = newNode;         // first nya diganti dengan node yang baru
        newNode->next = nullptr; // karena gd node lain, makanya null pointer
    }
    else
    {
        // jika ada node lain yang telah terisi dalam list

        Makanan *temp = first; // ngambil node pertama (old)
        first = newNode;       // node pertama (new) tapi belum dihubungkan ke node ke 2
        first->next = temp;    // menghubungkan pertama (new) ke pertama (old)
    }

    cout << "makanan" << first->nama << "berhasil diinputkan" << endl;
}

void insertAfter(string nama, int harga, string afterNama)
{

    // ngecek apakah listnya kosong atau tidak
    if (first == nullptr)
    {
        cout << "List ini tidak ada makanannya!" << endl;
        return;
    }

    Makanan *temp = first; // ngambil node pertama

    do
    {
        if (temp->nama == afterNama)
        {
            // membuat node beserta atributnya
            Makanan *newNode = new Makanan();
            newNode->nama = nama;
            newNode->harga = harga;

            newNode->next = temp->next;
            temp->next = newNode;

            cout << "makanan" << newNode->nama << "berhasil dimasukkan" << endl;
            return;
        }

        temp = temp->next; // geser ke node berikutnya, konsepnya mirip i++ (increment)

    } while (temp->next != nullptr); // node yang memiliki pointer null = node paling akhir

    cout << "Makanan" << afterNama << "tidak dapat ditemukan" << endl;
}

void insertLast(string nama, int harga)
{
    // ngecek apakah listnya kosong atau tidak
    if (first == nullptr)
    {
        cout << "List ini tidak ada makanannya!" << endl;
        return;
    }

    Makanan *temp = first; // ngambil node pertama

    // looping sampai node paling akhir
    while (temp->next != nullptr)
    {
        temp = temp->next; // bergeser sampai node ke terakhir
    }

    // membuat node beserta atributnya
    Makanan *newNode = new Makanan();
    newNode->nama = nama;
    newNode->harga = harga;

    temp->next = newNode; // tadinya null, sekarang diganti jadi newNode
    newNode->next = nullptr;

    cout << "Makanan" << newNode->nama << "berhasil dimasukkan" << endl;
}

void deleteFirst()
{
    // tentukan node pertama dulu, kemudian tentukan node kedua (jika ada)

    // ngecek apakah listnya kosong atau tidak
    if (first == nullptr)
    {
        cout << "List ini tidak ada makanannya!" << endl;
        return;
    }

    Makanan *temp = first; // ngambil node pertama

    if (temp->next == nullptr) // ngecek bila node tersisa cuma 1 , dan akan dihapus
    {
        first = nullptr;
    }
    else
    {
        // ada lebih dari 1 node | 2,3,4,5
        Makanan *newFirst = temp->next; // mengambil node absen kedua
        first = newFirst;
    }

    cout << "Makanan" << temp->nama << "berhasil dihapups" << endl;
    delete temp;
}

void deleteAfter(string afterNama)
{
    // ngecek apakah listnya kosong atau tidak
    if (first == nullptr)
    {
        cout << "List ini tidak ada makanannya!" << endl;
        return;
    }

    Makanan *temp = first; // membuat pointer temporary

    do
    {
        if (temp->nama == afterNama)
        {                                     // jika kondisi true, maka akan menghapus node setelahnya
            Makanan *deleteNode = temp->next; // membuat node yang akan dihapus

            if (deleteNode == first)
            {
                cout << "anda tidak bisa menghapus makanan ini dengan metode deleteAfter" << endl;
                return;
            }

            temp->next = deleteNode->next; // [1] [2, temp]->[4]   ---[3, deleteNode]---   [4]
        }
        temp = temp->next; // geser ke node berikutnya, konsepnya mirip i++ (increment)

    } while (temp->next != nullptr); // node yang memiliki pointer null = node paling akhir
}

void deleteLast()
{
    // ngecek apakah listnya kosong atau tidak
    if (first == nullptr)
    {
        cout << "List ini tidak ada makanannya!" << endl;
        return;
    }

    Makanan *lastOld = first;
    Makanan *lastNew = nullptr;

    while (lastOld->next != nullptr)
    {                            // lastOld akan mencari node paling akhir
        lastNew = lastOld;       //  [1] [2] [3, lastNew] [4]
        lastOld = lastOld->next; //  [1] [2] [3] [4, lastOld]
    }

    lastNew->next = nullptr;

    cout << "Makanan" << lastOld->nama << "berhasil dihapus" << endl;
    delete lastOld;
}

void displayAll()
{
    // ngecek apakah listnya kosong atau tidak
    if (first == nullptr)
    {
        cout << "List ini tidak ada makanannya!" << endl;
        return;
    }

    // membuat pointer lagi
    Makanan *temp = first;

    cout << "=== Daftar makanan ===" << endl;
    int i = 1;
    do
    {
        cout << i++ << "." << temp->nama << "|" << temp->harga << endl;
        temp = temp->next; // geser ke node berikutnya
    } while (temp->next == nullptr);
    // cout << endl;
}