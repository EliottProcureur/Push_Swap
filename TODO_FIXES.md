# Overflow in medium_sort
```
- Compiled with '-fsanitize=undefined' flag added to CFLAGS in Makefile

» ./push_swap --simple -2147483648 -5 245 5 2147483647 | wc -l
10
------------------------------------------------------------------------------------------------------------------------
» ./push_swap --medium -2147483648 -5 245 5 2147483647 | wc -l
medium.c:69:41: runtime error: signed integer overflow: 2147483647 - -2147483648 cannot be represented in type 'int'
14
------------------------------------------------------------------------------------------------------------------------
» ./push_swap --complex -2147483648 -5 245 5 2147483647 | wc -l
25
```
