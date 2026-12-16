
#include <iostream>
using namespace std;

int main() {
    int arr[100], n, choice, index, value, key;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter array elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    do {
        cout << "\n--- 1D ARRAY OPERATIONS ---\n";
        cout << "1. Traversal\n";
        cout << "2. Insertion\n";
        cout << "3. Deletion\n";
        cout << "4. Linear Search\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "Array elements: ";
            for (int i = 0; i < n; i++) {
                cout << arr[i] << " ";
            }
            cout << endl;
            break;

        case 2:
            cout << "Enter index and value: ";
            cin >> index >> value;

            if (index < 0 || index > n || n >= 100) {
                cout << "Invalid index or array is full!\n";
            } else {
                for (int i = n; i > index; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[index] = value;
                n++;

                cout << "Element inserted successfully.\n";
            }
            break;

        case 3:
            cout << "Enter index to delete: ";
            cin >> index;

            if (index < 0 || index >= n) {
                cout << "Invalid index!\n";
            } else {
                for (int i = index; i < n - 1; i++) {
                    arr[i] = arr[i + 1];
                }
                n--;

                cout << "Element deleted successfully.\n";
            }
            break;

        case 4:
            cout << "Enter element to search: ";
            cin >> key;

            {
                int found = -1;

                for (int i = 0; i < n; i++) {
                    if (arr[i] == key) {
                        found = i;
                        break;
                    }
                }

                if (found != -1) {
                    cout << "Element found at index " << found << endl;
                } else {
                    cout << "Element not found.\n";
                }
            }
            break;

        case 5:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}
