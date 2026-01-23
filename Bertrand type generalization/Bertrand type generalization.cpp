#include <iostream>

using namespace std;

int main() {
    int n, asalsayı = 0;
    cout << "iki sayi arasındaki asal sayi bulma programi" << endl;
    cout << "Bir sayi girin (n)-(2n): ";
    cin >> n;

    if (!cin) {
        cout << "Hatalı islem yaptiniz! Lutfen sadece sayi girin.";
        return 0;
    }
     cout << "Bulunan asallar: ";


    for (int i = n + 1; i < 2 * n; i++) {
        bool asal = true;




        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                asal = false;
                break;
            }
        }

        if (asal) {
            cout << i << " ";
            asalsayı++;
        }
    }

    cout << "\n\n(" << n << ", " << 2 * n << ") araliginda toplam " << asalsayı << " tane asal sayi vardir.";

    return 0;
}
