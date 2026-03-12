#include <stdio.h>

int main() {
  int p = 5000, r = 10, t = 2, si;
  si = (p*r*t)/100;

  printf("the simple interest of p %d r %d t %d is %d", p, r, t, si);
  
  return 0;
}