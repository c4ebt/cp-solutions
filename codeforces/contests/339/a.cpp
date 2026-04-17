#include <iostream>
#include <vector>
using namespace std;

/*
int PrintVector(vector<int> *v) {
    if ((*v).size() == 0) return 0;
    cout << '[' << (*v)[0];
    for (int i = 1; i < (*v).size(); i++) {
        cout << ", " << (*v)[i];
    }
    cout << "]\n";
    return 0;
}
*/
int PrintVector(vector<int> *v) {
    if ((*v).size() == 0) return 0;
    cout << (*v)[0];
    for (int i = 1; i < (*v).size(); i++) {
        cout << "+" << (*v)[i];
    }
    cout << "\n";
    return 0;
}

int MergeSort(vector<int> *v, int a, int b, bool descending) {
    int k, acount, bcount;
    vector<int> tmpv;
    if (a == b) {
        return 0;
    }

    k = (a + b) / 2;
    MergeSort(v, a, k, false);
    MergeSort(v, k + 1, b, false);

    acount = a;
    bcount = k + 1;
    while (tmpv.size() <= b - a) {
        if (((*v)[acount] < (*v)[bcount] || bcount > b) && !(acount > k)) {
            tmpv.push_back((*v)[acount]);
            acount++;
        }
        else {
            tmpv.push_back((*v)[bcount]);
            bcount++;
        }
    }

    for (int i = 0; i <= b - a; i++) {
        (*v)[a + i] = tmpv[i];
    }

    if (descending) {
        fill(tmpv.begin(), tmpv.end(), 0);
        tmpv.resize((*v).size(), 0);
        for (int i = 0; i < (*v).size(); i++) {
            tmpv[i] = (*v)[(*v).size() - i - 1];
        }
        for (int i = 0; i < (*v).size(); i++) {
            (*v)[i] = tmpv[i];
        }
    }

    return 0;
}

int main() {
    char t;
    int s;
    vector<int> v;

    while (t != '\n'){
        cin >> s;
        v.push_back(s);
        cin.get(t);
    }

    MergeSort(&v, 0, v.size() - 1, false);
    PrintVector(&v);

    return 0;
}