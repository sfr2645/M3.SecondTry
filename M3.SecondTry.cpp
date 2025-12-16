// M3.SecondTry.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>


using namespace std;
class Arrays {
private:
    float* arr;
public:
    Arrays(int n) {
        arr = new float[n];
    }
    ~Arrays() {
        delete[] arr;
    }

    float storeNumber(float num, int index) {
        arr[index] = num;
    }
    float retriveNumber(int index) {
        return arr[index];
    }
    float highestNum(int n) {
        int max = arr[0];
        for (int i = 0; i < n; i++) {
            if (arr[i] > max)
                max = arr[i];
        }
        return max;
    }
    float lowestNum(int n) {
        int min = arr[0];
        for (int i = 0; i < n; i++) {
            if (arr[i] < min)
                min = arr[i];
        }
        return min;
    }
    float averageNum(int n) {
        float sum = 0;
        for (int i = 0; i < n; i++) {
            sum = sum + arr[i];
        }
        return (sum / n);
    }
};
int main()
{
    Arrays r(5);
    r.storeNumber(44, 0);
    r.storeNumber(42, 1);
    r.storeNumber(67, 2);
    r.storeNumber(33, 3);
    r.storeNumber(78, 4);
    cout << "\nArray number at index 2:" << r.retriveNumber(2);
    cout << "\nHighest:" << r.highestNum(5);
    cout << "\nLowest:" << r.lowestNum(5);
    cout << "\nAverage:" << r.averageNum(5);
    return 0;
}