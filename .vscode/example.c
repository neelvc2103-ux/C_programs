#include <stdio.h>

 void towerOfhanoi(int n, char source, char destination, char auxiliary){
if (n == 0){
return;
}
towerOfhanoi(n-1, source, auxiliary,destination);


printf("Move disk %d from %c to %c\n", n, source, destination);
towerOfhanoi(n-1, auxiliary, destination, source);
}

int main(){
int num_disks;

printf("Enter the number of disks:");
scanf("%d", &num_disks);

towerOfhanoi(num_disks, 'A','C','B');
return 0;
}