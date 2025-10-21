#include <stdio.h>
#include <math.h>
#include "mylib.h"

// #Cp

// Function to reverse digits of a number
int reverseDigits(int n) {
    int r = 0;
    while (n > 0) {
        r = r * 10 + (n % 10);
        n /= 10;
    }
    return r;
}

// Function to check if number is Armstrong
int isArmstrong(int num) {
    int temp = num, sum = 0, digits = 0;
    while (temp) {
        digits++;
        temp /= 10;
    }

    temp = num;
    while (temp) {
        int rem = temp % 10;
        sum += pow(rem, digits);
        temp /= 10;
    }

    return (sum == num);
}

// Function to check if number is Adams Number
int isAdams(int num) {
    int sq = num * num;
    int rev = reverseDigits(num);
    int revSq = rev * rev;

    return (sq == reverseDigits(revSq));
}

// Function to check if number is prime
int isPrime(int num) {
    if (num <= 1) return 0;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0)
            return 0;
    }
    return 1;
}

// Function to check if number is both prime and palindrome
int isPrimePalindrome(int num) {
    if (isPrime(num) && num == reverseDigits(num))
        return 1;
    return 0;
}

