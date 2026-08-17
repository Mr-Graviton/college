#include<stdio.h>
#include<math.h>
// 22
int main() {
  int x, n, i, sum = 0;
  printf("Enter nth position: ");
  scanf("%d", &n);
  printf("Enter value: ");
  scanf("%d", &x);
  for(i=1; i<=n; i++) {
    printf("+(%d)^%d", x, i);
    sum+=pow(x, i);
  }
  printf("=%d", sum);
  return 0;
}