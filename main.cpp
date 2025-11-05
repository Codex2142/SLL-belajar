#include "SLL.h"

int main()
{
    // switch case

    string nama, afterNama;
    int harga, pilihan;

    createList(); // dijalankan pertama, seperti pertemuanku dengan dia

    do
    {
        cout << "\n=== Menu Prosedur ===\n"
             << endl;
        cout << "\n1. insertFirst" << endl;
        cout << "\n2. insertAfter" << endl;
        cout << "\n3. insertLast" << endl;
        cout << "\n4. deleteFirst" << endl;
        cout << "\n5. deleteAfter" << endl;
        cout << "\n6. deleteLast" << endl;
        cout << "\n7. displayAll" << endl;
        cout << "\n0. exit" << endl;

        // input value untuk variabel 'pilihan'
        cin >> pilihan;
        cin.ignore(); // tidak menganggap newline

        switch (pilihan)
        {
        case 1:
            cout << "\n(insertFirst)";
            cout << "\nMasukkan Nama: ";
            getline(cin, nama);
            cout << "\nMasukkan Harga: ";
            cin >> harga;
            cin.ignore();
            insertFirst(nama, harga);
            break;

        case 2:
            cout << "\n(insertAfter)";
            cout << "\nMasukkan Nama: ";
            getline(cin, nama);
            cout << "\nMasukkan Harga: ";
            cin >> harga;
            cin.ignore();
            cout << "\nMasukkan afterNama: ";
            getline(cin, afterNama);
            insertAfter(nama, harga, afterNama);
            break;

        case 3:
            cout << "\n(insertLast)";
            cout << "\nMasukkan Nama: ";
            getline(cin, nama);
            cout << "\nMasukkan Harga: ";
            cin >> harga;
            cin.ignore();
            insertLast(nama, harga);
            break;

        case 4:
            deleteFirst();
            break;
        case 5:
            cout << "masukkan nama makanan yang akan dihapus setelahnya";
            getline(cin, afterNama);
            deleteAfter(afterNama);
            break;
        case 6:
            deleteLast();
            break;
        case 7:
            displayAll();
            break;
        }
    } while (pilihan != 0);
    return 0;
}