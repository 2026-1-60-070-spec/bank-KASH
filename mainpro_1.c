#include<stdio.h>
#include<windows.h>
#include<string.h>
#include<time.h>
#include<stdlib.h>
int a=2,b=0;
int an,pi;
float bal;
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
    //-------------------------------------------------------------------------
    if(a==0&&b==0){ //entri animation 
    re();
    printf(" \n\n     .._                           _..                                                                              \n"); Sleep(100);
    printf("         |   |                         |   |  \n"); Sleep(100);
    printf("         |...|_________|...|___________|  \n"); Sleep(100);
    printf("         |   |_    o             o    _|   |  \n"); Sleep(100);
    printf("         |     |                     |     |  \n"); Sleep(100);
    printf("    (()) |[-|-]|                    |[-|-]| (())\n"); Sleep(100);
    printf("   (())) |     |---------------------|     | (()))\n"); Sleep(100);
    printf("  (())())|     |                     |     |(())())\n"); Sleep(100);
    printf("  (()))()|[-|-]|  :::   .-_-.   ::: |[-|-]|(()))()\n"); Sleep(100);
    printf("  ()))(()|     | |||   |||  |||  ||| |     |()))(()\n"); Sleep(100);
    printf("     ||  |__|_______|__|  ||\n"); Sleep(100);
    printf("   @@@@@@@@@@@@@@@@@@@@/=======/@@@@@@@@@@@@@@@@@@@@\n"); Sleep(300);
    printf("\n                      ");
    printf("");
    printf("\033[10A");

    char name[] = "BANK CASH ";
    for(int i = 0; i<9;i++) {
        printf("%c", name[i]);
        fflush(stdout); 
        Sleep(180);     
    }
    Sleep(1000);
    a=1;}
    //-----------------------------------------------------------------------------
    else if((a==3)&&(b==1 || b==0 || b==2)){ // creat accout animation
     re();

    for(int i = 0; i <16; i++) {
        
            if(i==7){
                if(b==0) printf("        ENTER YOUR NAME:                             ");
                else if(b==1 || b==2) {
                    printf("        ENTER YOUR NAME: %s                              ", na);
                }
                }
            else if(i==3) printf("          o---CREATING ACCOUNT---o                      ");
            else if(i==9) 
                         {if(b==0 || b==1) printf("        MAKE A PIN:                     ");
                         else if(b==2) printf("        MAKE A PIN: %s              ", pins);
                        }
            else if(i==15)printf("                                   \r ENTER...");
            else printf("                                 ");
        if (i!=15)printf("\n");
        Sleep(50);
    }  }
    //-------------------------------------------------------------------------------
    else if(a==3 && b==3){ /// creat susses fiull and give acount num
        re();
        printf("                                  \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("   ACCOUNT CREATED SUCESSFULLY    \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("           WELCOME %s             \n",na); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("              IN                                \n"); Sleep(100);
        printf("                                                 \n"); Sleep(100);
        printf("           BANK CASH                            \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("  YOUR ACCOUNT NUMBER IS  %d      \n",an); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("                                  \n"); Sleep(100);
        printf("                                  \n                  "); Sleep(3000);
       Sleep(400);
    }
    //-----------------------------------------------------------------------------------
    else if((a==2)&&(b==1 || b==0 || b==2)){ // creat accout animation
     re();

    for(int i = 0; i <16; i++) {
        
            if(i==7){
                if(b==0) printf("     ENTER YOUR ACCOUNT NUMBER:                               ");
                else if(b==1 || b==2) {
                    printf("     ENTER YOUR ACCOUNT NUMBER: %d                             ", an);
                }
                }
            else if(i==3) printf("             o---login ACCOUNT---o                      ");
            else if(i==9) 
                         {if(b==0 || b==1) printf("        ENTER YOUR PIN:                     ");
                            else if(b==2) printf("        ENTER YOUR PIN: %s              ", pins);           
                        }
            else if(i==15)printf("                                \r ENTER...");
            else printf("                                                      ");
        if (i!=15)printf("\n");          
        Sleep(50);
    }  }


    }
void create_account() { //when a==3; and b==0 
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
    printf("\r               Creating New Account");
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
            if(i==8) printf("        1.LOGING / 2.CREAT ACCOUNT                     ");
            else if(i==15) printf("                             \r ENTER...");
            else printf("                                                     "); 
        
        if (i!=15)printf("\n");                
        Sleep(50);
        }
        printf("\n\n             BANK CASH");
        printf("\033[2A");
        printf("\r ENTER...");

    scanf("%d",& a); 
    a=a+1;
  }
void login(){
    FILE *fp;
    struct User u;
    int found = 0;
    ani();
    scanf("%d", &an);
    b=1;
    ani();
    scanf("%d", &pi);
    b=2;
    int tempi;
    tempi=pi;
     int c=0;
     while (pi != 0) {
        pi = pi / 10;
        c++;}
        memset(pins, 0, sizeof(pins));
        for(int i=0; i<c; i++ ){
            pins[i]='*';
        }
    pi=tempi;
    ani();
    printf("\r            ");
    printf("\033[2A");
    printf("\r               log in your Account");
    for (int i = 0; i < 8; i++) {
        printf(". ");
        fflush(stdout);
        Sleep(120);
        if ((i + 1) % 4 == 0) {
            Sleep(180);
            printf("\b \b\b \b\b \b\b \b\b \b\b \b\b \b\b \b");
            fflush(stdout);
        }
    }

    fp = fopen("users.dat", "rb");
    if (!fp) {
        printf("No accounts found!\n");
        b=0;
        return;
    }
    if(an==1234 && pi==1234) b=144;

    while (fread(&u, sizeof(struct User), 1, fp)) {
        if (u.ac_num == an && u.pin == pi) {
            found = 1;
            strcpy(na,u.username);
            bal=u.balance;
            a=4;
            break;
        }
    }

    fclose(fp);

    if (!found) {
        printf("\033[1A");
        printf("\n               Wrong Account or PIN!\n");
        Sleep(1000);
    }
    b=0;
    if(an==1234 && pi==1234) b=144;
}
void ui(){
    re();
    for(int i = 0; i <16; i++) {
        
            if(i==1) printf(" PROFILE: %s    ACCOUNT NUMBER-%d    ",na,an);    
            else if(i==2) printf(" BALANCE- %.2f                              ",bal);
            else if(i==6) printf("     1. send money       2.logout          ");
            else if(i==8 && b==144) printf("               3.accounts              ");           
            else if(i==12) printf("for refresh enter 888");            
            else if(i==15)printf("                                \r ENTER...");
            else printf("                                                      ");
        if (i!=15)printf("\n");          
        Sleep(50);
    }  
      scanf("%d", & a);
      a=a+4;
}
void send_money() {
    FILE *fp, *temp;
    struct User u, sender, receiver;
    int  receiver_ac,sender_ac, pin;
    float amount;
    int sender_found = 0, receiver_found = 0;

    

    printf("Enter Receiver Account Number: ");
    scanf("%d", &receiver_ac);

    printf("Enter Amount to Send: ");
    scanf("%f", &amount);

    if (amount >= bal) {
        printf("Invalid amount!\n");
        return;
    }

    fp = fopen("users.dat", "rb");
    if (!fp) {
        printf("No database found!\n");
        return;
    }

    // find sender + receiver first
     while (fread(&u, sizeof(struct User), 1, fp)) {
        if (u.ac_num == an) {
            sender = u;
            sender_found = 1;
        }
        if (u.ac_num == receiver_ac) {
            receiver = u;
            receiver_found = 1;
        }
    }

    fclose(fp);

    if (!receiver_found) {
        printf("Receiver account not found!\n");
        return;
    }


    // update balances
    sender.balance -= amount;
    bal=bal-amount;
    receiver.balance += amount;

    // rewrite file
    fp = fopen("users.dat", "rb");
    temp = fopen("temp.dat", "wb");

    while (fread(&u, sizeof(struct User), 1, fp)) {

        if (u.ac_num == sender.ac_num) {
            fwrite(&sender, sizeof(struct User), 1, temp);
        }
        else if (u.ac_num == receiver.ac_num) {
            fwrite(&receiver, sizeof(struct User), 1, temp);
        }
        else {
            fwrite(&u, sizeof(struct User), 1, temp);
        }
    }

    fclose(fp);
    fclose(temp);

    remove("users.dat");
    rename("temp.dat", "users.dat");

    printf("\nMoney sent successfully!\n");
    printf("Sent %.2f to account %d\n", amount, receiver_ac);
    a=4;
    b=0;
    return;
}

void ref(){
    a=4;
}
void logout(){
    re();
    for(int i=1; i<17;i++){
        printf("                                 \n");
}
a=0;
b=0;
}
int main(){
    srand(time(0));
    while(1){
        if(a==0) ani();
        else if(a==1) logcre_ui();
        else if(a==2) login();
        else if(a==3) create_account();
        else if(a==4) ui();
        else if (a==892) ref();
        else if(a==6) logout();
        else if(a==5) send_money();
    }


    return 0;
}
