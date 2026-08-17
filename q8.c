#include<stdio.h>
#include<math.h>
// 24
int main() {
  int x, n, i;
  double sum = 0.0;
  long fact = 1;
  printf("Enter nth position: ");
  scanf("%d", &n);
  printf("Enter value: ");
  scanf("%d", &x);
  
  for(i=1; i<=n; i++) {
    printf("+(1/%d)^%d", i, i);
    sum+=pow((1.0/i), i);
  }
  printf("=%f", sum);
  return 0;
}