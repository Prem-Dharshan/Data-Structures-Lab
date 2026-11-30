#include <iostream>
#include <cstdlib>
//#include <Aparna.h>

using namespace std;

int notinarray(int a, int *arr, int l){

        for(int i = 0; i < l ; i++){
                if (arr[i] == a){
                        return 0;
                }
        }
        return 1;

}

int main(){

//        srand(time(NULL));

        int len1, len2;

        cout << "Enter the length of the 1st Array: ";
        cin >> len1;
        cout << "Enter the lemgth of the 2nd Array: ";
        cin >> len2;

	int arr1[len1], arr2[len2];

        cout << "Array 1:" << endl;
        for (int i = 0; i < len1; i++){

            	cout << "Enter the element of index " << i << " : ";
            	cin >> arr1[i];
        }

        cout << "Array 2:" << endl;
        for (int i = 0; i < len2; i++){

                cout << "Enter the element of index " << i << " : ";
                cin >> arr2[i];
        }
        cout << endl;

        for (int i = 0; i < len1; i++) cout << arr1[i] << " ";
        cout << "}" << endl;
        for (int i = 0; i < len2; i++) cout << arr2[i] << " ";
        cout << "}" << endl;

        int uni[len1+len2];

	int pos = 0;
        for(int i = 0; i < len1; i++) uni[i] = arr1[i];
        pos = len1;

        for(int i = 0; i < len2 + len1; i++){

		if (notinarray(arr2[i], uni, pos)){
                        uni[pos] = arr2[i];
                        pos++;
                }
        }

        cout << "Union : \n{";
        for (int i = 0; i < pos; i++) cout << uni[i] << " ";
        cout << "}" << endl;

	return 0;

}
