#include<stdio.h>
#include<stdint.h>

 uint8_t  const data  = 10;

int main (){

 uint8_t *ptrdata;
 printf("%d \n",data);

 ptrdata =&data;
 *ptrdata = 50 ;

 // data = 50;
  printf("%d \n",data);













	return 0;
}
