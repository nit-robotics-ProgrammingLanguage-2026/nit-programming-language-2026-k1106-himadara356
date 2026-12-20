#include <stdio.h>

struct data {
    int no;
    double b1;
    double b2;
    float fp;
};
int main(void)
{
    int input;
    if (scanf("%d", &input) != 1) return 0;

    /* TODO: sample.csv を開き、input と一致する行の d1 を %.2f で出力 (無ければ NG) */
    FILE*fp;
    double n;
    int num;
     struct data s;
    fp =fopen("sample.csv","r");
    if(fp == NULL)
    {
        printf("NG");
        return 0;
    }
    while (fscanf(fp, "%d %lf %lf",&s.no,&s.b1,&s.b2)== 3)
        {
            if(s.no == input)
            {
              printf("%.1lf" ,s.b2);
                return 0;
            }
           
        }
            if(s.no != input)
            {
               printf("NG");
                return 0;
            }
    fclose(fp);
    return 0;
}
