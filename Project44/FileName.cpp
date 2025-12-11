
#include <iostream>
using namespace std;

//p1 functions
double average(double* a, int size);
double* maximum(double* a, int size);
double* minimum(double* a, int size);


//p2 functions

int charcnt(char* ptr, char c);
int repeat(char* ptr);
void reverse(char* ptr);

int main() {


    int size;
    cout << "Enter size of array: ";
    cin >> size;


    //dynamically allocated array
    double* arr = new double[size];


    cout << "Enter " << size << " floating-point values: ";

    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }


    cout <<  "Average is " << average(arr, size) << endl;

    double* maxPtr = maximum(arr, size);
    double* minPtr = minimum(arr, size);

    if (maxPtr != NULL) {
        cout << "Maximum value is element #" << (maxPtr - arr)
            << ": " << *maxPtr << endl;
    }
    else {
        cout << "Maximum value is element #0: 0" << endl;
    }

    if (minPtr != NULL)
        cout << "Minimum value is element #" << (minPtr - arr)
        << ": " << *minPtr << endl;
    else
        cout << "Minimum value is element #0: 0" << endl;

    delete[] arr;



    /*
    cin.ignore(1000, '\n');

    char str[81];
    cout << "Enter a string: ";
    cin.getline(str, 81);

    char c;
    cout << "Enter a character: ";
    cin.get(c);

    cout << "The character '" << c << "' appears "
        << charcnt(str, c) << " times in the string." << endl;

    cout << "There are " << repeat(str)
        << " repeated characters in the string." << endl;

    reverse(str);
    cout << "The reverse string is: " << str << endl;

    return 0;
    */
}



double average(double* a, int size) {
    if (size == 0) return 0;

    double sum = 0;
    double* p = a;

    for (int i = 0; i < size; i++) {
        sum += *p;
        p++;
    }
    return sum / size;
}

double* maximum(double* a, int size) {
    if (size == 0) return NULL;

    double* maxPtr = a;
    double* p = a;

    for (int i = 0; i < size; i++) {
        if (*p > *maxPtr)
            maxPtr = p;
        p++;
    }
    return maxPtr;
}


double* minimum(double* a, int size) {
    if (size == 0) return NULL;

    double* minPtr = a;
    double* p = a;

    for (int i = 0; i < size; i++) {
        if (*p < *minPtr)
            minPtr = p;
        p++;
    }
    return minPtr;
}




int charcnt(char* ptr, char c) {
    int count = 0;
    while (*ptr != '\0') {
        if (*ptr == c)
            count++;
        ptr++;
    }
    return count;
}

int repeat(char* ptr) {
    int repeats = 0;

    while (*ptr != '\0') {
        if (*ptr == ' ') {
            ptr++;
            continue;
        }

        if (*(ptr + 1) == *ptr) {
            repeats++;

            char repeatChar = *ptr;
            while (*ptr == repeatChar)
                ptr++;
        }
        else {
            ptr++;
        }
    }
    return repeats;
}


void reverse(char* ptr) {
    char* end = ptr;

    while (*end != '\0')
        end++;
    end--;

    while (ptr < end) {
        char temp = *ptr;
        *ptr = *end;
        *end = temp;
        ptr++;
        end--;
    }
}