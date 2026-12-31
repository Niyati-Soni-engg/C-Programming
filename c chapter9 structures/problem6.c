#include<stdio.h>
// structure representing bank account, fields we use are...
struct bankAcc
{
    char acc_no;
    char name[30];
    char ifsc[12];
    float balance;
};
int main()
{
    struct bankAcc acc;
    strcpy(acc.acc_no,"54457");
    strcpy(acc.name,"niyati");
    strcpy(acc.ifsc, "1234djcn34ir");
    acc.balance= 345679689;
}