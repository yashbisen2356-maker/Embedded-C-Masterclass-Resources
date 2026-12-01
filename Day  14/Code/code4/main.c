# include<stdio.h>
# include<stdint.h>
void display_array(uint8_t *PointerArray,uint32_t len);
int main ()
{
	int Data[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
	Data[1][2] =100;

	for (int i = 0;i<3 ;i++)
	{

		for (int j = 0;j<3 ;j++){

			printf("%d ",Data[i][j]);

		}
		printf(" \n ");


	}


















return 0;
}
