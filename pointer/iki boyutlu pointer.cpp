#include<stdio.h>
#include<stdlib.h>

int main(){
	
	int rows = 3;
	int cols = 4;
	
	// Bellekte iki boyutlu bir dizi oluþturmak için gerekli iþaretçileri tanýmlar
	int **matrix = (int **)malloc(rows * sizeof(int *));
	for (int i = 0; i < rows; i++) {
		matrix[i] = (int *)malloc(cols * sizeof(int));
	}
	
	// Deðerleri atanýr
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			matrix[i][j] = i + j;
		}
	}
	
	// Deðerleri ekrana yazdýrýr
	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			printf("%d ", matrix[i][j]);
		}
		printf("\n");
	}
	
	// Bellekten elde edilen iþaretçileri serbest býrakýr
	for (int i = 0; i < rows; i++) {
		free(matrix[i]);
	}
	free(matrix);
	
	return 0;
}

