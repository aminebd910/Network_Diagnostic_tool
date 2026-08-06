#include<stdio.h>
#include<windows.h>

int main(){

int choice;
do{
system("cls");
printf("================================================================================\n");
printf("    \033[1;31mNETWORK DIAGNOSTIC TOOL - TECH EDITION \033[0m\n");
printf("================================================================================\n");

printf("\033[1;33mThis Tool is designed to help diagnose network issues in a tech environement. \033[0m\n");
printf("\033[1;33mPlease follow The instructions carefully to ensure accurate results.\033[0m\n");
printf("++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");

printf("\033[1;31mTools menu to check your tech  environement:\033[0m\n");


printf("\033[1;33m [-EXIT-] Exit the program\033[0m\n");
printf("\033[1;33m[-1-] Cheking IP configuration\033[0m\n");
printf("\033[1;33m[-2-] Cheking DNS settings\033[0m\n");
printf("\033[1;33m[-3-] Cheking www.google.com to test DNS\033[0m\n");
printf("\033[1;33m[-4-] Cheking firewall settings\033[0m\n");
printf("\033[1;33m[-5-] Displaying ARP cache\033[0m\n");
printf("\033[1;33m[-6-] Displaying Routing Table\033[0m\n");
printf("\033[1;33m[-7-] Active Network Connections\033[0m\n");
printf("\033[1;33m[-8-]  Showing recent system errors (last 5)\033[0m\n");
printf("\033[1;33m[-9-] Checking Network Interfaces Status\033[0m\n");
printf("\033[1;33m[-10-] Lister les services actifs et arrêtés\033[0m\n");

printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++\n");

choice=-1;
if(choice==-1){
printf("\033[1;31mYOUR CHOICE:\033[0m");
scanf("%d", &choice);
}else if(choice==10){
    printf("\033[1;32m[10] Liste des services actifs et arrêtés...\033[0m\n");
    Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k sc query state= all", NULL, SW_SHOW);
    ShellExecute(NULL, "open", "cmd.exe", "/k sc query state= all > services_status.txt && notepad services_status.txt", NULL, SW_SHOW);
}


if(choice==0){
printf("\033[1;32mExiting the Network Diagnostic Tool...\033[0m\n");
    Sleep(2000);
    break;
}
else if(choice==1){
    printf("\033[1;32m [1] Checking IP Configuration... \033[0m\n");
     Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k ipconfig /all> ipconfig.txt", NULL, SW_SHOW);
    
   }else if(choice==2){
    printf("\033[1;32m[2]Pinging Google DNS (8.8.8.8)...\033[0m\n");
    Sleep(2000);
   ShellExecute(NULL, "open", "cmd.exe", "/k ping 8.8.8.8 -n 4", NULL, SW_SHOW);
    Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k ping 8.8.8.8 -n 4 > ping_dns.txt && notepad ping_dns.txt", NULL, SW_SHOW);
    }else if(choice==3){
    printf("\033[1;32m[3]Pinging www.google.com to test DNS...\033[0m\n");
    Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k ping www.google.com -n 4", NULL, SW_SHOW);
    Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k ping www.google.com -n 4 > ping_to_test_DNS.txt && notepad ping_to_test_DNS.txt", NULL, SW_SHOW);
    }else if(choice==4){
    printf("\033[1;32m[4]Checking Firewall status... \033[0m\n");
    Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k netsh advfirewall show allprofiles", NULL, SW_SHOW);
     Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k ping www.google.com -n 4 > ping_to_test_DNS.txt && notepad ping_to_test_DNS.txt", NULL, SW_SHOW);
    }else if(choice==5){
    printf("\033[1;32m [5] Displaying ARP Cache...\033[0m\n");
      Sleep(2000);
     ShellExecute(NULL, "open", "cmd.exe", "/k arp -a", NULL, SW_SHOW);
       Sleep(2000);
     ShellExecute(NULL, "open", "cmd.exe", "/k arp -a > ARP_Cache.txt && notepad  ARP_Cache.txt ", NULL, SW_SHOW);
    }
     else if(choice==6){
    printf("\033[1;32m Displaying Routing Table...\033[0m\n");
     Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k route print", NULL, SW_SHOW);
      Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k  route print > Routing_Table.txt && notepad  Routing_Table.txt", NULL, SW_SHOW);
     }
      else if(choice==7){
    printf("\033[1;32m [7] Active Network Connections... \033[0m\n");
      Sleep(2000);
     ShellExecute(NULL, "open", "cmd.exe", "/k netstat -an", NULL, SW_SHOW);
       Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k  netstat -an > Network_connection.txt && notepad Network_connection.txt", NULL, SW_SHOW);
      }
       else if(choice==8){
    printf("\033[1;32m[8] Showing recent system errors...\033[0m\n");
       Sleep(2000);
     ShellExecute(NULL, "open", "cmd.exe", "/k wevtutil qe System /q:\"*[System[(Level=2)]]\" /c:5 /f:text /rd:true", NULL, SW_SHOW);
        Sleep(2000);
       ShellExecute(NULL, "open", "cmd.exe", "/k  wevtutil qe System /q:\"*[System[(Level=2)]]\" /c:5 /f:text /rd:true > system_errors.txt && notepad system_errors.txt", NULL, SW_SHOW);
    }
     else if(choice==9){
    printf("\033[1;32m[9] Checking network interfaces status...\033[0m\n",choice);
        Sleep(2000);
     ShellExecute(NULL, "open", "cmd.exe", "/k wmic nic where \"NetEnabled='true'\" get Name,Speed,MACAddress ", NULL, SW_SHOW);
        Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k wmic nic where \"NetEnabled='true'\" get Name,Speed,MACAddress > Network_status.txt && notepad  Network_status.txt", NULL, SW_SHOW);
    }
else if(choice==10){
    printf("\033[1;32m[10] Liste des services actifs et arrêtés...\033[0m\n");
       Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k sc query state= all", NULL, SW_SHOW);
        Sleep(2000);
    ShellExecute(NULL, "open", "cmd.exe", "/k sc query state= all > services_status.txt && notepad services_status.txt", NULL, SW_SHOW);
}
else{
    printf("\033[1;31mPLease select a valid option from the tools  menu.\033[0m\n");
      Sleep(2000);
    choice=15;
}
}
while(choice!=0);
return 0;
}
