// ====================
// cara membuat file header
// ====================

#ifndef SLL_H
#define SLL_H

#include <iostream>
#include <string>
using namespace std;

// membuat sebuah sruct / node
struct Makanan
{
    string nama;
    int harga;
    Makanan *next; // untuk ke struct / node sebelahnya
};

// prosedur nya apa saja?
void createList();
void insertFirst(string nama, int harga);
void insertAfter(string nama, int harga, string afterNama); // makanan tersebut akan diinsertkan setelah node afterNama
void insertLast(string nama, int harga);

void deleteFirst();
void deleteAfter(string afterNama); // makanan setelah apa yang akan dihapus, delete after [2] | [1] [2] [3, ini di delete] [4]
void deleteLast();

void displayAll();

#endif