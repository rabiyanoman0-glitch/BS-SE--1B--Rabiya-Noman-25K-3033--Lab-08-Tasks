#include <stdio.h>
int main() {
	int i,j;
    int seating[5][5];
    int students = 0, empty = 0;
    printf("Classroom Seating Chart:\n");
    printf("========================\n");
    printf("(x = Student, o = Empty)\n\n");
    for(i = 0; i < 5; i++) {
  printf("Row %d ", i + 1);
     for(j = 0; j < 5; j++) {
	  if((i + j) % 2 == 0) {
     seating[i][j] = 1;
    printf("x ");
  students++;
  } else {
  seating[i][j] = 0;
 printf("o ");
    empty++;     
	  }
        }
        printf("\n");
    }
    printf("\nSummary:\n");
    printf("Students seated: %d\n", students);
    printf("Empty desks: %d\n", empty);
    printf("Total desks: %d\n", students + empty);
    return 0;
}

