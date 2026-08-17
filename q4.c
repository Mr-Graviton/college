#include<stdio.h>
#include<math.h>
// 20
int main() {
  int n, i;
  double sum = 0.0;
  printf("Enter nth position: ");
  scanf("%d", &n);
  for(i=1; i<=n; i++) {
    printf("+(1/%d)^%d", i, i);
    sum+=pow((1.0/i), i);
  }
  printf("=%f", sum);
  return 0;
}