devesh@DEVESH-PC:~/C_Program/Pointer$ gcc 5th.c
5th.c: In function ‘main’:
5th.c:7:37: warning: format ‘%u’ expects argument of type ‘unsigned int’, but argument 2 has type ‘int *’ [-Wformat=]
    7 |     printf("address of element is: %u\n",p);
      |                                    ~^    ~
      |                                     |    |
      |                                     |    int *
      |                                     unsigned int
      |                                    %ls
5th.c:11:38: warning: format ‘%u’ expects argument of type ‘unsigned int’, but argument 2 has type ‘int *’ [-Wformat=]
   11 |     printf("address if element is : %u\n",p);
      |                                     ~^    ~
      |                                      |    |
      |                                      |    int *
      |                                      unsigned int
      |                                     %ls
devesh@DEVESH-PC:~/C_Program/Pointer$ 