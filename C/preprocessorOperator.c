#define SYSTEM_H "stdio.h"
#include SYSTEM_H

#define message_for(a, b) \
    printf(#a " and " #b ": House love Cake!\n")

#define tokenpaster(n) printf("birthday" #n " = %d\n", birthday##n)

#if !defined(MESSAGE)
#define MESSAGE "birthday1314 = 20080824"
#endif

int main()
{
    message_for(boys, girls);
    // #: convert the parameters to string literal

    unsigned long birthday520 = 20080701;
    tokenpaster(520);
    // ##: label paste

    printf("Here is the meassage: \n%s\n", MESSAGE);

    return 0;
}