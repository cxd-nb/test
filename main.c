# include <stdio.h>
# include <math.h>

void change(int *p,int *q)
    {
        int i = *p;
        *p = *q;
        *q = i;

    }



int main() {
    /*
    int a = 1;
    int b = 1;
    int sum = 1;
    long long num =1;

    for (a = 1; a < 21; a++)
    {
        sum =sum*2;
        printf("2^%d = %d\n", a, sum);
    }
    for (b=1;b<11;b++)
    {
        num = pow(b, b);
        printf("%d^%d=%lld\n",b,b,num);
    }
    */
    /*
    int a = 1;
    int b = 1;
    for (a = 1; a < 10; a++)
    {
        for (b = a; b < 10; b++)
        {
            printf("%d*%d = %-4d", a, b, a*b);
        }
        printf("\n");
    }
    */


    // char c;
    // c = getchar();

    // while (c != '\n') {
    //     putchar(c); 
    //     c = getchar();        
    // }
    // putchar('\n');

    // int a;
    // while (1)
    // {
    //     printf("请输入成绩：");
    //     scanf_s("%d", &a);
    //     if (a<0||a>100)
    //     {
    //         printf("输入错误,\n");
    //         continue;
    //     }
    //     if (a<=100&&a>=90)
    //     {
    //         printf("%d分 优秀\n", a);
    //     }
    //     else if (a<90&&a>=80)
    //     {
    //         printf("%d分 良好\n", a);
    //     }
    //     else if (a<80&&a>=70)
    //     {
    //         printf("%d分 中等\n", a);
    //     }
    //     else if (a<70&&a>=60)
    //     {
    //         printf("%d分 及格\n", a);
    //     }
    //     else
    //     {
    //         printf("%d分 不及格\n", a);
    //     }

    // }
    // const int n = 10;
    // int x;
    // int count[10];
    // int i;

    // for (i = 0; i < n; i++)
    // {
    //     count[i] = 0;
    // }

    // scanf("%d", &x);
    // while(x!=-1){
    //     if(x>=0&&x<=9)
    //     {
    //         count[x]++;
    //     }
    //     scanf("%d", &x);
    // }
    // for (i = 0; i < n; i++)
    // {
    //     printf("%d: %d\n", i, count[i]);
    // }

    // int a[]={
    //     [1] = 1,[2] = 2,6,7
    // };   

    // int j;

    // for (j = 0; j < 10; j++)
    // {
    //     printf("%d: %d\n", j, a[j]);
    // }
     
    // int i;

    // printf("double:%d\n", sizeof(double));
    // printf("float:%d\n", sizeof(float));

    //     struct Books
    // {
    // char  title[50];
    // char  author[50];
    // char  subject[100];
    // int   book_id;
    // } book={
    //     .title="C语言程序设计",
    //     .author="张三",
    //     .subject="程序设计",
    //     .book_id=1001
    // };

    // printf("title : %s\nauthor: %s\nsubject: %s\nbook_id: %d\n", book.title, book.author, book.subject, book.book_id);

    // int a = 10;
    // int b = 20;


    

    // printf("%d %d\n", a , b);
    // printf("%p %p\n", &a, &b);

    // change(&a,&b);
    // printf("%d %d\n", a , b);
    // printf("%p %p\n", &a, &b);

    int a;
    char c;
    a = 1;
    c = 'c';
    a = a+1;
    c+=a;
    printf("a=%d,c=%c\n", a, c);
}




