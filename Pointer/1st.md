devesh@DEVESH-PC:~/C_Program/Pointer$ gcc 1st.c
1st.c: In function ‘main’:
1st.c:9:28: warning: format ‘%x’ expects argument of type ‘unsigned int’, but argument 2 has type ‘int *’ [-Wformat=]
    9 |     printf("Address of a: %x\n",&a);
      |                           ~^    ~~
      |                            |    |
      |                            |    int *
      |                            unsigned int
      |                           %ls
1st.c:10:27: warning: format ‘%x’ expects argument of type ‘unsigned int’, but argument 2 has type ‘int *’ [-Wformat=]
   10 |     printf("address of a:%x\n",p);
      |                          ~^    ~
      |                           |    |
      |                           |    int *
      |                           unsigned int
      |                          %ls
1st.c:11:27: warning: format ‘%x’ expects argument of type ‘unsigned int’, but argument 2 has type ‘int **’ [-Wformat=]
   11 |     printf("address of p:%x\n",&p);
      |                          ~^    ~~
      |                           |    |
      |                           |    int **
      |                           unsigned int
devesh@DEVESH-PC:~/C_Program/Pointer$ 

devesh@DEVESH-PC:~/C_Program/Pointer$ ./a.out
value of a=10
value of a=10
Address of a: e01f17dc
address of a:e01f17dc
address of p:e01f17e8
c=0
devesh@DEVESH-PC:~/C_Program/Pointer$ 