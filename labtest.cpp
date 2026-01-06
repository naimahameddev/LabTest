#include<bits/stdc++.h>
using namespace std;
#include <stdio.h>
#include <stdbool.h>

void naimahameddev_06(int N) {
    int count = 0, num = 2;

    while (count < N) {
        bool isPrime = true;


        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            printf("%d ", num);
            count++;
        }
        num++;
    }
    printf("\n");
}

int main() {
    int N;
    printf("Enter how many prime numbers you want: ");
    scanf("%d", &N);

    naimahameddev_06(N);

    return 0;
}
