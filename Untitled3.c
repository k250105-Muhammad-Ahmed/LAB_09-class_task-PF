#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define SIZE 10

int main(){
 char dest[20] = "Good ";
 char src[] = "Morning!";
 strncat(dest, src, 2); // dest will be "Good Morni"
 strncat(dest, src, 8); // dest will be "Good MorniMorni"

puts(dest);

return 0;
}
