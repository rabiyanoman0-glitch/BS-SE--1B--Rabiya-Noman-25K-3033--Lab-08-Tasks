#include <stdio.h>

int main() {
	int i,j;
    int image[4][4] = {
        {1,0,1,0},
        {0,1,0,1},
        {1,1,0,0},
        {0,0,1,1}
    };
    int inverted[4][4];
    int whiteCount = 0;

    printf("Original Image:\n");
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            printf("%d ", image[i][j]);
            if(image[i][j] == 1)
                whiteCount++;
            inverted[i][j] = 1 - image[i][j]; 
        }
        printf("\n");
    }

    printf("\nInverted Image:\n");
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            printf("%d ", inverted[i][j]);
        }
        printf("\n");
    }

    printf("\nTotal White Pixels in Original Image: %d\n", whiteCount);
    return 0;
}

