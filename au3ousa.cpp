#include <iostream>
using namespace std;

int main() {
    int array[10];
    const int n = 10;

    int currStart = 0;   
    int maxLen = 1;   
	
	for(int o = 0; o < 10; o++){
		cin >> array[o];
	}   

    for (int i = 1; i < n; i++) {

        if (array[i] <= array[i - 1]) {

            int length = i - currStart;

            if (length >= 2) {
                cout << "Au3anomeni akolouthia: ";
                for (int j = currStart; j < i; j++)
                    cout << array[j] << " ";

                cout << "(Megethos = " << length << ")" << endl;

                if (length > maxLen)
                    maxLen = length;
            }

            currStart = i; 
        }
    }

    int length = n - currStart;
    if (length >= 2) {
        cout << "Au3anomeni akolouthia: ";
        for (int j = currStart; j < n; j++)
            cout << array[j] << " ";

        cout << "(Megethos = " << length << ")" << endl;

        if (length > maxLen)
            maxLen = length;
    }

    cout << "\n>>> to megisto megethos einai: " << maxLen << endl;

    return 0;
}
