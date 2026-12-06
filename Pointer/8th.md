devesh@DEVESH-PC:~/C_Program/Pointer$ gcc 8th.c
8th.c: In function ‘main’:
8th.c:7:20: warning: format ‘%d’ expects argument of type ‘int’, but argument 4 has type ‘int *’ [-Wformat=]
    7 |     printf("%d %d %d\n",(*p)++,*p++,++p);
      |                   ~^                ~~~
      |                    |                |
      |                    int              int *
      |                   %ls
devesh@DEVESH-PC:~/C_Program/Pointer$ 