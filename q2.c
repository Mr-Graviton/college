#include<stdio.h>
// 17
int main() {
  int sum = 0, n, i;
  printf("Enter nth position: ");
  scanf("%d", &n);
  for(i=1; i<=n; i++) {
    if (i%2==0) {
      printf("+%d", i);
      sum+=i;
    }
  }
  printf("=%d", sum);
  return 0;
}