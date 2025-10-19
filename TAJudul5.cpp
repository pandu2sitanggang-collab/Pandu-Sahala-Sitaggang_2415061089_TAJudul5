#include <iostream>
#include <string>
using namespace std;

struct Node {
    string nama;
    int nilai;
    Node* left;
    Node* right;

    Node(string n, int v) : nama(n), nilai(v), left(nullptr), right(nullptr) {}
};

Node* insertNode(Node* root, string nama, int nilai) {
    if (!root) return new Node(nama, nilai);
    if (nilai < root->nilai)
        root->left = insertNode(root->left, nama, nilai);
    else if (nilai > root->nilai)
        root->right = insertNode(root->right, nama, nilai);
    return root;
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << "Nama: " << root->nama << " | Nilai: " << root->nilai << endl;
    inorder(root->right);
}

bool searchNode(Node* root, int nilai) {
    if (!root) return false;
    if (root->nilai == nilai) return true;
    if (nilai < root->nilai) return searchNode(root->left, nilai);
    else return searchNode(root->right, nilai);
}

int findMin(Node* root) {
    if (!root) return -1;
    while (root->left) root = root->left;
    return root->nilai;
}

int findMax(Node* root) {
    if (!root) return -1;
    while (root->right) root = root->right;
    return root->nilai;
}

int main() {
    Node* root = nullptr;
    int pilih;
    string nama;
    int nilai;

    do {
        cout << "1. Tambah Data\n";
        cout << "2. Cari Nilai Mahasiswa\n";
        cout << "3. Tampilkan Semua Data (Inorder)\n";
        cout << "4. Nilai Tertinggi\n";
        cout << "5. Nilai Terendah\n";
        cout << "6. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
            case 1:
                cout << "Masukkan Nama: ";
                cin >> nama;
                cout << "Masukkan Nilai: ";
                cin >> nilai;
                root = insertNode(root, nama, nilai);
                cout << "Data berhasil ditambahkan!\n";
                break;

            case 2:
                cout << "Masukkan Nilai yang ingin dicari: ";
                cin >> nilai;
                if (searchNode(root, nilai))
                    cout << "Mahasiswa dengan nilai " << nilai << " ditemukan!\n";
                else
                    cout << "Mahasiswa dengan nilai tersebut tidak ditemukan.\n";
                break;

            case 3:
                cout << "\nData Mahasiswa (Inorder):\n";
                inorder(root);
                break;

            case 4:
                cout << "Nilai Tertinggi: " << findMax(root) << endl;
                break;

            case 5:
                cout << "Nilai Terendah: " << findMin(root) << endl;
                break;

            case 6:
                cout << "Keluar dari program.\n";
                break;

            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilih != 6);

    return 0;
}
