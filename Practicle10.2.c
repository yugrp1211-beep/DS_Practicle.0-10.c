
#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    fprintf(fp, "Name: Yug Patel\n");
    fprintf(fp, "Department: Computer Engineering\n");
    fprintf(fp, "Subject: Data Structures\n");

    fclose(fp);

    printf("Data written successfully in file.");

    return 0;
}
