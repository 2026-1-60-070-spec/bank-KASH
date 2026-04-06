#include<stdio.h>
#include<windows.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>
int a=0,b=0;
int bal,an,pi;
char pins[50];
char na[50];
struct User {
    char username[50];
    int ac_num;
    int pin;
    float balance;
};
int generate_acc_num() {
    return rand() % 9000 + 1000;
}
void enableANSI() {
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    DWORD dwMode = 0;
    GetConsoleMode(hOut, &dwMode);
    dwMode |= ENABLE_VIRTUAL_TERMINAL_PROCESSING;
    SetConsoleMode(hOut, dwMode);
}
void re(){
    enableANSI();

      printf("\033[17A");
      printf("\r");
}
void ani(){
    if(a==0&&b==0){ //entri animation 
    re();
    printf("             /\\                  \n"); Sleep(100);
    printf("            /  \\                 \n"); Sleep(100);
    printf("           /====\\                \n"); Sleep(100);
    printf("          / |  | \\               \n"); Sleep(100);
    printf("         /  |  |  \\              \n"); Sleep(100);
    printf("        /===|==|===\\             \n"); Sleep(100);
    printf("       /    |  |    \\            \n"); Sleep(100);
    printf("      /     |  |     \\           \n"); Sleep(100);
    printf("     /======|==|======\\          \n"); Sleep(100);
    printf("    |       |  |       |          \n"); Sleep(100);
    printf("    |       |  |       |          \n"); Sleep(100);
    printf("    |=======|==|=======|          \n"); Sleep(100);
    printf("    |        $$        |          \n"); Sleep(100);
    printf("    |                  |          \n"); Sleep(100);
    printf("    |__________________|          \n\n         "); Sleep(500);

    char name[] = "BANK CASH ";
    for(int i = 0; i<9;i++) {
        printf("%c", name[i]);
        fflush(stdout); 
        Sleep(180);     
    }
    Sleep(1000);
    a=1;}
    else if((a==3)&&(b==1 || b==0 || b==2)){ // creat accout animation
     re();

    for(int i = 0; i <16; i++) {
        
            if(i==7){
                if(b==0) printf("        ENTER YOUR NAME:                ");
                else if(b==1 || b==2) {
                    printf("        ENTER YOUR NAME: %s                ", na);
                }
                }
            else if(i==3) printf("            CREATING ACCOUNT.....          ");
            else if(i==9) 
                         {if(b==0 || b==1) printf("        MAKE A PIN:                  ");
                         else if(b==2) printf("        MAKE A PIN: %s                 ", pins);
                        }
            else if(i==15)printf("                             \r ENTER...");
            else printf("                                 ");
        if (i!=15)printf("\n");
        Sleep(50);
    }  }
    else if(a==3 && b==3){ /// creat susses fiull and give acount num
        re();
        printf("                                  \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("   ACCOUNT CREATED SUCESSFULLY    \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("           WELCOME %s             \n",na); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("               IN                                \n"); Sleep(100);
        printf("                                                 \n"); Sleep(100);
        printf("            BANK CASH                            \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("  YOUR ACCOUNT NUMBER IS  %d      \n",an); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("                                  \n                  "); Sleep(3000);
       Sleep(400);
    }


    }
void create_account() { //when a==3;
    FILE *fp = fopen("users.dat", "ab");
    if (!fp) {
        printf("Error opening file!\n");
        return;
    }

    struct User u;
    memset(&u, 0, sizeof(u));

    ani(); //when a=3;b=0;
    scanf("%s", u.username);
    strcpy(na, u.username);
    b=1;
    ani(); // when a=3;b=1;
    scanf("%d", &u.pin);
    b=2;
    pi=u.pin;
     int c=0;
     while (pi != 0) {
        pi = pi / 10;
        c++;}
        memset(pins, 0, sizeof(pins));
        for(int i=0; i<c; i++ ){
            pins[i]='*';
        }
    ani();
    printf("\r            ");
    printf("\033[2A");
    printf("\r              Creating New Account");
    for (int i = 0; i < 20; i++) {
        printf(". ");
        fflush(stdout);
        Sleep(120);
        if ((i + 1) % 4 == 0) {
            Sleep(180);
            printf("\b \b\b \b\b \b\b \b\b \b\b \b\b \b\b \b");
            fflush(stdout);
        }
    }
    u.ac_num = generate_acc_num();
    an=u.ac_num;
    u.balance = 0.0f;
    b=3;
    Sleep(200);
    ani();//done animation when a=3 and b=3;

    fwrite(&u, sizeof(struct User), 1, fp);
    fclose(fp);
     a=1;
     b=0;

}
void logcre_ui(){ // when a=1;
    re();
    for(int i = 0; i <16; i++) {
            if(i==8) printf("        1.LOGING / 2.CREAT ACCOUNT");
            else if(i==15) printf("                             \r ENTER...");
            else printf("                                  "); 
        
        if (i!=15)printf("\n");
        Sleep(50);
        }
    scanf("%d",& a); 
    a=a+1;
  }

int main(){
    srand(time(0));
    while(1){
        if(a==0) ani();
        else if(a==1) logcre_ui();
        else if(a==3) create_account();
    }


    return 0;
}