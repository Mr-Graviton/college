#include<stdio.h>
// 21
int main() {
  int n, i;
  double sum = 0.0;
  long fact = 1;
  printf("Enter nth position: ");
  scanf("%d", &n);
  for(i=1; i<=n; i++) {
    fact*=i;
    printf("+ 1/%d! ", i);
    sum+=(1.0/fact);
  }
  printf("= %f", sum);
  return 0;
}