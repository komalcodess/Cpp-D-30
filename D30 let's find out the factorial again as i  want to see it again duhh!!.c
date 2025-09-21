    #include <stdio.h>
    #include <stdlib.h>

    int main()
    {
        int num,fact=1;
        printf("Enter a number to find it's factorial: ");
        scanf("%d",&num);
        for(int i=1; i<=num;i++){
            fact = fact*i;

        }printf("The factorial of the number is: %d",fact);
        return 0;
    }
