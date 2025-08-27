#include <stdio.h>

int main() {
int byt = 1073741824;   
    
int kb = byt / 1024;
int mb = byt / (1024 * 1024);
int gb = byt / (1024 * 1024 * 1024);

printf("%ld bytes is %ld KB\n", byt, kb);
printf("%ld bytes is %ld MB\n", byt, mb);
printf("%ld bytes is %ld GB\n", byt, gb);

return 0;
}
