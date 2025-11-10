/**
 * @author Rene Rodriguez
 * @date 11/9/2025
 * @version 1.0
 */

#include "recursiveFunctions.h"
#include <iostream>

long long factorial(int n) {
    if (n <= 1){
        return 1;
    } else {
        return n * factorial(n - 1);
    }
}
int fibonacci(int n){
    if (n <= 1){
        return n;
    } else {
        return fibonacci(n -1) + fibonacci(n-2);
    }
}
int sumDigits(int n){
    if (n / 10 == 0) {
        return n;
    } else {
        return n % 10 + sumDigits(n / 10);
    }
}
void towerOfHanoi(int n, char source, char auxiliary, char destination){
    if(n == 1){
        std::cout << "Move disc " << n << " from " << source << " to " << destination << std::endl;
    } else {
        towerOfHanoi(n -1, source, destination, auxiliary);
        std::cout << "Move disc " << n << " from " << source << " to " << destination << std::endl;
        towerOfHanoi(n-1, auxiliary, source, destination);
    }
}