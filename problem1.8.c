#include <stdio.h>
#include <string.h>
int main() {
    char user[20], pass[20];
    printf("Username: ");
    scanf("%s", user);
    printf("Password: ");
    scanf("%s", pass);
    if ((strcmp(user, "admin") == 0) && (strcmp(pass, "1234") == 0))
        printf("Login Successful\n");
    else
        printf("Invalid Login\n");
    return 0;
}