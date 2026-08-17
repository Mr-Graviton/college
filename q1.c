#include<stdio.h>
// 16
int main() {
  int sum = 0, n, i;
  printf("Enter nth position: ");
  scanf("%d", &n);
  for(i=1; i<=n; i++) {
    printf("+%d", i);
    sum+=i;
  }
  printf("=%d", sum);
  return 0;
}