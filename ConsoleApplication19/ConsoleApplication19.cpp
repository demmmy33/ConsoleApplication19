#include <iostream>
#include <ctime>
#include <windows.h>
using namespace std;

void print(int** a, int r, int c) {
    for (int i = 0;i < r;i++) {
        for (int j = 0;j < c;j++) cout << a[i][j] << " ";
        cout << endl;
    }
    cout << endl;
}

void addRowEnd(int**& a, int& r, int c) {
    int** b = new int* [r + 1];
    for (int i = 0;i < r;i++) b[i] = a[i];
    b[r] = new int[c];
    for (int j = 0;j < c;j++) b[r][j] = rand() % 10;
    delete[] a;
    a = b;
    r++;
}

void addRowStart(int**& a, int& r, int c) {
    int** b = new int* [r + 1];
    b[0] = new int[c];
    for (int j = 0;j < c;j++) b[0][j] = rand() % 10;
    for (int i = 0;i < r;i++) b[i + 1] = a[i];
    delete[] a;
    a = b;
    r++;
}

void addRowPos(int**& a, int& r, int c, int pos) {
    int** b = new int* [r + 1];
    for (int i = 0;i < pos;i++) b[i] = a[i];
    b[pos] = new int[c];
    for (int j = 0;j < c;j++) b[pos][j] = rand() % 10;
    for (int i = pos;i < r;i++) b[i + 1] = a[i];
    delete[] a;
    a = b;
    r++;
}

void deleteRow(int**& a, int& r, int pos) {
    int** b = new int* [r - 1];
    for (int i = 0;i < pos;i++) b[i] = a[i];
    for (int i = pos + 1;i < r;i++) b[i - 1] = a[i];
    delete[] a[pos];
    delete[] a;
    a = b;
    r--;
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, "");

    srand(time(NULL));
    int r = 4, c = 5;

    int** a = new int* [r];
    for (int i = 0;i < r;i++) {
        a[i] = new int[c];
        for (int j = 0;j < c;j++) a[i][j] = rand() % 10;
    }

    cout << "1 завдання" << endl;
    addRowEnd(a, r, c);
    print(a, r, c);

    cout << "2 завдання" << endl;
    addRowStart(a, r, c);
    print(a, r, c);

    cout << "3 завдання" << endl;
    addRowPos(a, r, c, 2);
    print(a, r, c);

    cout << "4 завдання" << endl;
    deleteRow(a, r, 1);
    print(a, r, c);



    cout << "1 завдання" << endl;
    int nr = 0;
    for (int i = 0;i < r;i++) {
        bool ok = true;
        for (int j = 0;j < c;j++) if (a[i][j] == 0) ok = false;
        if (ok) nr++;
    }
    int** clean = new int* [nr];
    int p = 0;
    for (int i = 0;i < r;i++) {
        bool ok = true;
        for (int j = 0;j < c;j++) if (a[i][j] == 0) ok = false;
        if (ok) {
            clean[p] = new int[c];
            for (int j = 0;j < c;j++) clean[p][j] = a[i][j];
            p++;
        }
    }
    print(clean, nr, c);

    cout << "2 завдання" << endl;
    int r1 = 3, c1 = 3;
    int** m1 = new int* [r1];
    int** m2 = new int* [r1];
    int** m3 = new int* [r1];
    for (int i = 0;i < r1;i++) {
        m1[i] = new int[c1];
        m2[i] = new int[c1];
        m3[i] = new int[c1];
        for (int j = 0;j < c1;j++) {
            m1[i][j] = rand() % 10;
            m2[i][j] = rand() % 10;
            m3[i][j] = m1[i][j] + m2[i][j];
        }
    }
    print(m3, r1, c1);

    cout << "3 завдання" << endl;
    int m = 2, n = 3, k = 2;
    int** A = new int* [m];
    int** B = new int* [n];
    int** C = new int* [m];
    for (int i = 0;i < m;i++) {
        A[i] = new int[n];
        C[i] = new int[k];
        for (int j = 0;j < n;j++) A[i][j] = rand() % 5;
    }
    for (int i = 0;i < n;i++) {
        B[i] = new int[k];
        for (int j = 0;j < k;j++) B[i][j] = rand() % 5;
    }
    for (int i = 0;i < m;i++)
        for (int j = 0;j < k;j++) {
            C[i][j] = 0;
            for (int t = 0;t < n;t++) C[i][j] += A[i][t] * B[t][j];
        }

    print(C, m, k);

  
}