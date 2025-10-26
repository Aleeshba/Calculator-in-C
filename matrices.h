#include<stdio.h>
void getMatrixElements(int row, int column, float matrix[row][column]) {
printf("\nEnter elements: \n");
	for (int i = 0; i < row; ++i) {
      	for (int j = 0; j < column; ++j) {
          printf("Enter a%d%d: ", i + 1, j + 1);
          scanf("%f", &matrix[i][j]);
      }
   }
}
void display(int row, int column, float result[row][column]) {
   FILE *ptr;
   ptr = fopen("E:\\project.txt","a");
printf("\nOutput Matrix:\n");
   	for (int i = 0; i < row; ++i) {
      	for (int j = 0; j < column; ++j) {
         	printf("%.3f  ", result[i][j]);
            fprintf(ptr,"%.3f  ", result[i][j]);
         	if (j == column - 1)
          printf("\n");
         }
      fprintf(ptr,"\n");
   }
   fclose(ptr);
   return;
}
