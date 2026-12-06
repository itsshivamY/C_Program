devesh@DEVESH-PC:~/C_Program/Pointer$ gcc 3rd.c
3rd.c: In function ‘main’:
3rd.c:15:27: warning: format ‘%x’ expects argument of type ‘unsigned int’, but argument 2 has type ‘int ***’ [-Wformat=]
   15 |     printf("address of q=%x %x\n",r,&q);
      |                          ~^       ~
      |                           |       |
      |                           |       int ***
      |                           unsigned int
3rd.c:15:30: warning: format ‘%x’ expects argument of type ‘unsigned int’, but argument 3 has type ‘int ***’ [-Wformat=]
   15 |     printf("address of q=%x %x\n",r,&q);
      |                             ~^      ~~
      |                              |      |
      |                              |      int ***
      |                              unsigned int
3rd.c:16:27: warning: format ‘%x’ expects argument of type ‘unsigned int’, but argument 2 has type ‘int **’ [-Wformat=]
   16 |     printf("address of p=%x %x ",&p,q);
      |                          ~^      ~~
      |                           |      |
      |                           |      int **
      |                           unsigned int
3rd.c:16:30: warning: format ‘%x’ expects argument of type ‘unsigned int’, but argument 3 has type ‘int **’ [-Wformat=]
   16 |     printf("address of p=%x %x ",&p,q);
      |                             ~^      ~
      |                              |      |
      |                              |      int **
      |                              unsigned int
devesh@DEVESH-PC:~/C_Program/Pointer$ 