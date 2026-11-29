#include <stdio.h>

typedef struct {

	int x;
	int y;
    struct point_t *p1;
}point_t;

int main ()
{
    point_t p1;
	p1.x = 50;
	p1.y = 60;
    printf("%d\n ", p1.x);
    printf("%d\n ", p1.y);


    return 0;








}
