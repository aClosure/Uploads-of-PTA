#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void strSort(char *a[], int n);

int main(void)
{
    int n, i;
    char buf[256];
    char *name[100];

    if (scanf("%d", &n) != 1) return 1;
    getchar();                      /* 吃掉 n 后面的回车 */

    for (i = 0; i < n; i++) {
        if (fgets(buf, 256, stdin) == NULL)
            break;
        buf[strcspn(buf, "\n")] = '\0';   /* 去掉 fgets 带进来的换行 */
        name[i] = (char *)malloc(strlen(buf) + 1);
        if (name[i] == NULL) {
            printf("malloc failed\n");
            return 1;
        }
        strcpy(name[i], buf);
    }

    strSort(name, i);

    for (int k = 0; k < i; k++)
        printf("%d: [%s]\n", k, name[k]);

    for (int p = 0; p < i; p++) {
        free(name[p]);
        name[p] = NULL;
    }
    return 0;
}


void strSort(char *a[], int n)
{
    char *pt;
    int i, j, min;

    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++)
            if (strcmp(a[min], a[j]) > 0)
                min = j;
        if (min != i) {
            pt = a[min];
            a[min] = a[i];
            a[i] = pt;
        }
    }
}