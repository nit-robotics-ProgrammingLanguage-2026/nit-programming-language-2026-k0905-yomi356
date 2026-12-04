#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[100];
    int len;
    char temp;
    char *left;
    char *right;

    scanf("%s", str);
    len = strlen(str);

    left = str;
    right = str + len - 1;

    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;

        left++;
        right--;
    }

    printf("%s", str);
    return 0;
}