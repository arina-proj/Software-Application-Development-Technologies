#include <iostream>
using namespace std;

int main(){
    int n;
    int array[15];
    cout << "Введите количество элементов массива (не более 15): ";
    cin >> n;

    if (n<1 || n>15){
        cout <<  "Ошибка! Размер массива должен быть от 1 до 15" << endl;
        return 1;
    }
    cout << "Введите " << n << " целых чисел:" << endl;
    for (int i=0; i<n;i++){
        cout << "Введите число " << i+1 << " : ";
        cin >> array[i];
    }
    cout << "\nВведенный массив: [ " ;
    for (int i=0; i<n-1;i++){
        cout << array[i] << ", ";
    }
    cout << array[n-1] << " ]";
    return 0;
}