#include<stdio.h>
#include<math.h>
// 23
int main() {
  int n, x, i;
  double sum = 0.0;
  long fact = 1;
  printf("Enter nth position: ");
  scanf("%d", &n);
  printf("Enter value: ");
  scanf("%d", &x);
  for(i=1; i<=n; i++) {
    fact*=i;
    printf("+ (%d^%d)/%d!", x, i, i);
    sum+=pow(x, i)/fact;
  }
  printf("=%f", sum);
  return 0;
}