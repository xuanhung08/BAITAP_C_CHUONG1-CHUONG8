//TÌM KIẾM NHỊ PHÂN CHUỖI
int l = 0, r = NUM_NAMES - 1;
string key;
getline(cin, key);

while (l <= r) {
    int m = (l + r) / 2;
    if (names[m] == key) {
        cout << "Tim thay!\n";
        return 0;
    }
    if (names[m] < key) l = m + 1;
    else r = m - 1;
}
cout << "Khong tim thay\n";
