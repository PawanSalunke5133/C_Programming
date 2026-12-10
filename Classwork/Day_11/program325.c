#include<stdio.h>
#include<stdlib.h>

int main()
{

  int *ptr = NULL;
  int iSize = 0, iCnt=0;

  printf("Enter number of elements you want :\n");
  scanf("%d", &iSize);

  // step 1 : Allocate the Memeory
  ptr = (int *)malloc(sizeof(int)*iSize);
  
 // step 2 : use the memory
  printf("Enter the elements :\n");
  for(iCnt=0; iCnt < iSize; iCnt++)
  {
    scanf("%d\n",&ptr[iCnt]);
  }

   printf("Enter the elements of the Array are  :\n");
  for(iCnt=0; iCnt < iSize; iCnt++)
  {
    printf("%d\n",ptr[iCnt]);
  }


 // step 3 : free the memory
 free(ptr);

  return EXIT_SUCCESS;
}