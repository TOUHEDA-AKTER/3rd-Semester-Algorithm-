#include <stdio.h>




void TOH(int n, char beg, char aux, char end){

    if (n == 1) {
        printf("\n move disk 1 from peg %c to peg %c", beg, end);
        return;
    }


    TOH(n-1, beg, end, aux);


    printf("\n move disk %d from peg %c to peg %c", n, beg, end);


    TOH(n-1, aux, beg, end);
}

int main() {
    int n;
    printf("\nEnter the number of disks: ");
    scanf("%d", &n);


    TOH(n, 'a', 'b', 'c');

    return 0;
}
