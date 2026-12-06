devesh@DEVESH-PC:~/C_Program/Pointer$ gcc 6th.c
6th.c: In function ‘main’:
6th.c:6:18: warning: format ‘%d’ expects argument of type ‘int’, but argument 2 has type ‘long int’ [-Wformat=]
    6 |     printf("q-p=%d\n",q-p);
      |                 ~^    ~~~
      |                  |     |
      |                  int   long int
      |                 %ld
6th.c:7:20: warning: format ‘%d’ expects argument of type ‘int’, but argument 2 has type ‘long int’ [-Wformat=]
    7 |     printf("p-q = %d",p-q);
      |                   ~^  ~~~
      |                    |   |
      |                    int long int
      |                   %ld
6th.c:12:18: warning: format ‘%d’ expects argument of type ‘int’, but argument 2 has type ‘long int’ [-Wformat=]
   12 |     printf("q-p=%d",q-p);
      |                 ~^  ~~~
      |                  |   |
      |                  int long int
      |                 %ld