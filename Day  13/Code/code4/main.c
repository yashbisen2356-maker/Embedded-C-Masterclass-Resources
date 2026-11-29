#include <stdio.h>

struct data {
    char Data1;
    int Data2;
    char Data3;
    short Data4;
} varData;

void displayelements(struct data *pointerData){
	int Data5;
     pointerData = &varData;

    // Write data
       pointerData->Data1 = 0x22;

    // Read data
    Data5 = pointerData->Data1;

    printf("Stored value in Data1:\n");
    printf("%x\n",pointerData->Data1);
    printf("%x\n", Data5);
}
int main() {


    varData.Data1 = 0x11;
    varData.Data2 = 0xAAAABBBB;
    varData.Data3 = 0xFF;
    varData.Data4 = 0xA5A5;
    printf("%x\n", (unsigned char)varData.Data1);
    displayelements(&varData);


    return 0;
}
