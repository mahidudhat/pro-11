#include <stdio.h>

int main() {
    float angle1, angle2, angle3;

    printf("Enter the first angle: ");
    scanf("%d", &angle1);
    printf("Enter the second angle: ");
    scanf("%d", &angle2);

     angle3 = 180 - (angle1 + angle2);
     
    printf("The third angle is: %d\n", angle3);
    
}
    

/*  

Enter the first angle: 87
Enter the second angle: 92
The third angle is: 0

*/
