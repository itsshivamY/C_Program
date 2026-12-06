devesh@DEVESH-PC:~/C_Program/Pointer$ gcc 2nd.c
2nd.c: In function ‘main’:
2nd.c:8:16: warning: format ‘%d’ expects argument of type ‘int’, but argument 2 has type ‘double’ [-Wformat=]
    8 |     printf("a=%d %d %d",a,*p,*q);
      |               ~^        ~
      |                |        |
      |                int      double
      |               %f
2nd.c:8:19: warning: format ‘%d’ expects argument of type ‘int’, but argument 3 has type ‘double’ [-Wformat=]
    8 |     printf("a=%d %d %d",a,*p,*q);
      |                  ~^       ~~
      |                   |       |
      |                   int     double
      |                  %f
2nd.c:8:22: warning: format ‘%d’ expects argument of type ‘int’, but argument 4 has type ‘double’ [-Wformat=]
    8 |     printf("a=%d %d %d",a,*p,*q);
      |                     ~^       ~~
      |                      |       |
      |                      int     double
      |                     %f
devesh@DEVESH-PC:~/C_Program/Pointer$ 