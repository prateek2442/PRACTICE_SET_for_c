// #include <stdio.h>

// int main() {
//   int length = 3; 
//   int breadth = 6;
//   printf("the area of the ractanngle is %d", length*breadth);
//   return 0;
// }

// #include <stdio.h>

// int main(){
//     int length, breadth;
//     printf("enter length\n");
//     scanf("%d", &length);

//     printf("enter breadth\n");
//     scanf("%d", &breadth);

//     printf("the area of the rectanhgle is %d", length*breadth);
//     return 0;
// }


// #include<stdio.h>
// int main()
// {
//     int i, a, b, arrayint[10];
//     printf("enter the integers\n");
//     for(i=0;i<10;i++)
//     {
//         scanf("%d", &arrayint[i]);
//     }
//     for(i=0;i<10;i++)
//     {
//         if(arrayint[i] > a)
//         a=arrayint[i];
//         if(arrayint[i] < b)
//         b=arrayint[i];
//     }

//     printf("the maximum number is  %d \n", a );
//     printf("the minimum number is  %d", b );

// }

// #include <stdio.h>

// int main() {
//     FILE *fp;
//     char ch;

//     fp = fopen("data.txt", "w");

//     printf("Enter characters (press . to stop): ");
//     while ((ch = getchar()) != '.') {
//         fputc(ch, fp);
//     }

//     fclose(fp);
//     printf("\nCharacters written to file");
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     FILE *fp;
//     char ch[50];

//     fp = fopen("data.txt", "r");

//     if (fp == NULL) {
//         printf("File not found");
//         return 0;
//     }

//     fscanf(fp, "%s", ch);
//     printf("Read word: %s", ch);

//     fclose(fp);
//     return 0;
// }

#include <stdio.h>

int main() {
    FILE *fp;
    char ch;

    fp = fopen("char.txt", "r");

    if (fp == NULL) {
        printf("File not found");
        return 0;
    }

    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);
    return 0;
}
