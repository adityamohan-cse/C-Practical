#include <stdio.h>
int main()
{
printf(" ADITYA MOHAN\n"); printf(" ERP=RU-2025-10072\n");
int a, b, c;
printf("Enter three numbers: 3,6,7 ");
scanf("%d %d %d", &a, &b, &c);
if (a > b) { if (a > c) {
printf("Maximum number is: %d\n", a);
} else {
printf("Maximum number is: %d\n", c);
}
} else { if (b > c) {
printf("Maximum number is: %d\n", b);
} else {
printf("Maximum number is: %d\n", c);
}
}
return 0;
}

//  ADITYA MOHAN
//  ERP=RU-2025-10072
// Enter three numbers: 3,6,7 5 6 7 
// Maximum number is: 7