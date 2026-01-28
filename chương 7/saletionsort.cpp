//SELECTION SORT CHU?I
for (int i = 0; i < NUM_NAMES - 1; i++) {
    int min = i;
    for (int j = i + 1; j < NUM_NAMES; j++)
        if (names[j] < names[min])
            min = j;
    swap(names[i], names[min]);
}

for (string s : names)
    cout << s << endl;

