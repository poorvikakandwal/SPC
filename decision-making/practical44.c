#include <stdio.h>
int main()
{
    int scope=2;
    switch(scope){
        case 1:
           printf("Login");
           break; //without this it'll print LoginRegistrationDashboardLogout when case is 1 and there's no break in any cases
        case 2:
           printf("Registration");
           break;
        case 3:
           printf("Dashboard");
           break;
        case 4:
           printf("Logout");
        default: break;
    }
}
