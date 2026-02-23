#include <stdio.h>

int main() {

    int array[] = {10, 20, 30, 40, 50};
    
    int *ptr = array;
    
    int index;

    printf("Enter an index (0 to 4): ");
    scanf("%d", &index);
    
    int element=*(ptr+index);
    
    if(index>=0&& index<=4){
    printf("The element at index %d is %d\n", index, element);	
	}
	else 
	{//printf("Invalid input");
	}
	
    return 0;
}

