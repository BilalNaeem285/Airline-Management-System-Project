#include<stdio.h>
#include<unistd.h>

int res();
int check();
int cancel();

long long passport_num1[30];
long long passport_num2[30];
long long passport_num3[30];

int a1[30];
int a2[30];
int a3[30];

FILE *fp;

int main (){
	
	int n;
	int *ptr1=&n;
	
do{	
	printf("\n\t\t*** Welecome To Simple Airline Management System ***\n\n1. Press [1] to Reserve your Ticket\n2. Press [2] to Check your Ticket and Flight Timing\n3. Press [3] to Cancel your Ticket\n4. Press [4] to Exit\n\n");
	scanf("%d",ptr1);
	
	switch(*ptr1){
		
		case 1:
			res();
			break;
		case 2:
			check();
			break;
		case 3:
			cancel();
			break;
		case 4:
			printf("Exiting...\n");
			break;
		
		default:
			printf("Invalid Command. Please Try Again\n");
	}
	
} while (n!=4);
  
  printf("Thank You for Coming");

	return 0;
}

int res() {
	
	int n,i,j,b;
	int *ptr2=&b;
	int found;
	
	char f_name[30];  
    char l_name[30];
    char e_mail[50];
    long long contact_num;
	
printf("The Flights that are currently Available following:\n\n1.Press [1] for Karachi to Islamabad\t\t0830 Hrs\n2.Press [2] for Karachi to Lahore\t\t1245 Hrs\n3.Press [3] for Karachi to Peshawar\t\t2200 Hrs\n4.Press [4] to Exit\n\n");
scanf("%d",ptr2);
	
	switch(*ptr2){
		
		case 1:
			
			do{ 
			printf("Enter the total number of tickets you want to reserve (Max 30)\n");
			scanf("%d",&n);
			
			if(n>30){
				printf("Invalid Command\n");
			}
			}while(n>30 || n<1);
			
            
		for(i=0;i<n;i++) {	
	do {
		
            found = 0;
            printf("Select the Seat from 1-30\n");
            scanf("%d", &a1[i]);

            if (a1[i] > 30 || a1[i] < 1) {
                printf("Invalid Command!\n\n");
                found = 1;
            }

            for (j = 0; j < i; j++) {
                if (a1[i]==a1[j]) {
                    printf("This Seat is already Reserved\n\n");
                    found=1;
                    break;
                }
            }

    } while (found != 0);
			
		        printf("\nFirst Name:");
                scanf("%s",&f_name);  
                printf("\nLast Name:");
                scanf("%s",&l_name);
                printf("\nEmail:");
                scanf("%s",&e_mail);
                printf("\nContact number:");
                scanf("%lld",&contact_num);
                printf("\nPassport number:");
                scanf("%lld",&passport_num1[i]);

                printf("\t\n============================================================\n");
                printf("\tFirst Name:%s \n",f_name);
                printf("\tLast Name: %s\n",l_name);
                printf("\tEmail: %s\n",e_mail);
                printf("\tContact number: 0%lld\n",contact_num);
                printf("\tPassport number:%lld\n",passport_num1[i]);
                printf("\tFlight: Karachi to Islamabad\n");
                printf("\tTime: 0830 Hrs\n");                
                printf("\tSeat: T-%d\n",a1[i]);
                printf("\t\n============================================================\n");
                
                fp=fopen("Ticket.txt","a");
                
	            fprintf(fp,"\t\n============================================================\n");
                fprintf(fp,"\tFirst Name:%s \n",f_name);
                fprintf(fp,"\tLast Name: %s\n",l_name);
                fprintf(fp,"\tEmail: %s\n",e_mail);
                fprintf(fp,"\tContact number: 0%lld\n",contact_num);
                fprintf(fp,"\tPassport number:%lld\n",passport_num1[i]);
                fprintf(fp,"\tFlight: Karachi to Islamabad\n");
                fprintf(fp,"\tTime: 0830 Hrs\n");                
                fprintf(fp,"\tSeat: T-%d\n",a1[i]);
                fprintf(fp,"\t\n============================================================\n");
                
	            fclose(fp);
                
		        sleep(3);
		       
			} 
			
			break;

		case 2:
			
			do{ 
			printf("Enter the total number of tickets you want to reserve (Max 30)\n");
			scanf("%d",&n);
			
			if(n>30){
				printf("Invalid Command\n");
			}
			}while(n>30 || n<1);
            
		for(i=0;i<n;i++){
			
	do {
			
        do {
            found = 0;
            printf("Select the Seat from 1-30\n");
            scanf("%d", &a2[i]);

            if (a2[i] > 30 || a2[i] < 1) {
                printf("Invalid Command!\n\n");
                found = 1;
            }
            
        } while (found != 0);

        found = 0;
        
            for (j = 0; j < i; j++) {
                if (a2[i]==a2[j]) {
                    printf("This Seat is already Reserved\n\n");
                    found=1;
                    break;
                }
            }

    } while (found != 0);
			
		        printf("\nFirst Name:");
                scanf("%s",&f_name);
                printf("\nLast Name:");
                scanf("%s",&l_name);
                printf("\nEmail:");
                scanf("%s",&e_mail);
                printf("\nContact number:");
                scanf("%lld",&contact_num);
                printf("\nPassport number:");
                scanf("%lld",&passport_num2[i]);

                printf("\t\n============================================================\n");
                printf("\tFirst Name:%s \n",f_name);
                printf("\tLast Name: %s\n",l_name);
                printf("\tEmail: %s\n",e_mail);
                printf("\tContact number: 0%lld\n",contact_num);
                printf("\tPassport number:%lld\n",passport_num2[i]);
                printf("\tFlight: Karachi to Lahore\n");
                printf("\tTime: 1245 Hrs\n");  
                printf("\tSeat: K-%d\n",a2[i]);
                printf("\t\n============================================================\n");
		        
                fp=fopen("Ticket.txt","a");
                
	            fprintf(fp,"\t\n============================================================\n");
                fprintf(fp,"\tFirst Name:%s \n",f_name);
                fprintf(fp,"\tLast Name: %s\n",l_name);
                fprintf(fp,"\tEmail: %s\n",e_mail);
                fprintf(fp,"\tContact number: 0%lld\n",contact_num);
                fprintf(fp,"\tPassport number:%lld\n",passport_num2[i]);
                fprintf(fp,"\tFlight: Karachi to Lahore\n");
                fprintf(fp,"\tTime: 1245 Hrs\n");                
                fprintf(fp,"\tSeat: K-%d\n",a2[i]);
                fprintf(fp,"\t\n============================================================\n");
                
	            fclose(fp);
				
				sleep(3);
		       
			}
			
			break;
			
			case 3:
			
			do{ 
			printf("Enter the total number of tickets you want to reserve (Max 30)\n");
			scanf("%d",&n);
			
			if(n>30 && n>0){
				printf("Invalid Command\n");
			}
			}while(n>30 || n<1);
            
		for(i=0;i<n;i++){
			
	do {
			
        do {
            found = 0;
            printf("Select the Seat from 1-30\n");
            scanf("%d", &a3[i]);

            if (a3[i] > 30 || a3[i] < 1) {
                printf("Invalid Command!\n\n");
                found = 1;
            }
        } while (found != 0);

        found = 0;
        
            for (j = 0; j < i; j++) {
                if (a3[i]==a3[j]) {
                    printf("This Seat is already Reserved\n\n");
                    found=1;
                    break;
                }
            }

    } while (found != 0);
			
		        printf("\nFirst Name:");
                scanf("%s",&f_name);
                printf("\nLast Name:");
                scanf("%s",&l_name);
                printf("\nEmail:");
                scanf("%s",&e_mail);
                printf("\nContact number:");
                scanf("%lld",&contact_num);
                printf("\nPassport number:");
                scanf("%lld",&passport_num3[i]);

                printf("\t\n============================================================\n");
                printf("\tFirst Name:%s \n",f_name);
                printf("\tLast Name: %s\n",l_name);
                printf("\tEmail: %s\n",e_mail);
                printf("\tContact number: 0%lld\n",contact_num);
                printf("\tPassport number:%lld\n",passport_num3[i]);
                printf("\tFlight: Karachi to Peshawar\n");
                printf("\tTime: 2200 Hrs\n");  
                printf("\tSeat: Q-%d\n",a3[i]);
                printf("\t\n============================================================\n");
                
                fp=fopen("Ticket.txt","a");
                
	            fprintf(fp,"\t\n============================================================\n");
                fprintf(fp,"\tFirst Name:%s \n",f_name);
                fprintf(fp,"\tLast Name: %s\n",l_name);
                fprintf(fp,"\tEmail: %s\n",e_mail);
                fprintf(fp,"\tContact number: 0%lld\n",contact_num);
                fprintf(fp,"\tPassport number:%lld\n",passport_num3[i]);
                fprintf(fp,"\tFlight: Karachi to Peshawar\n");
                fprintf(fp,"\tTime: 2200 Hrs\n");                
                fprintf(fp,"\tSeat: Q-%d\n",a3[i]);
                fprintf(fp,"\t\n============================================================\n");
                
	            fclose(fp);
				
				sleep(3);
			}
			
			break;
			
		case 4:
			printf("Exiting...\n\n");
			
			break;
			
        default:
			printf("Invalid Command. Please Try Again\n");
		
	}
	
}

int check(){

    long long check;
    int found=0;
    
	printf("Enter your Passport Number\n");
    scanf("%lld",&check);
    
    for(int i=0; i<30; i++)
    {
        if(check==passport_num1[i])
        {
            found=1;
            printf("Your Ticket is Reserved for Flight Karachi to Islamabad at 0830 Hrs\n");
            printf("Your Seat Number is T-%d\n",a1[i]);
            sleep(2.5);
            break;
        }
        else if(check==passport_num2[i])
        {
            found=1;
            printf("Your Ticket is Reserved for Flight Karachi to Lahore at 1245 Hrs\n");
            printf("Your Seat Number is K-%d\n",a2[i]);
            sleep(2.5);
			break;
        }
        else if(check==passport_num3[i])
        {
            found=1;
            printf("Your Ticket is Reserved for Flight Karachi to Peshawar at 2200 Hrs\n");
            printf("Your Seat Number is Q-%d\n",a3[i]);
            sleep(2.5);
			break;
        }

    }
    
    if(found==0){
        printf("Your Ticket is not Reserved!\n");
        sleep(2);
    }

}

int cancel(){
	
    long long check;
    int found=0;
    
    printf("Enter your Passport Number\n");
    scanf("%lld",&check);
    
    for(int i=0;i<30;i++)
    {
        if(check==passport_num1[i])
        {
            passport_num1[i]=passport_num1[i+1];
            a1[i]=a1[i+1];
            found=1;
            printf("Your Ticket has been Cancelled for Flight Karachi to Islamabad at 0830 Hrs\n");
            sleep(2.5);
			break;
        }
        else if(check==passport_num2[i])
        {
            passport_num2[i]=passport_num2[i+1];  
            a2[i]=a2[i+1];
            found=1;
            printf("Your Ticket has been Cancelled for Flight Karachi to Lahore at 1245 Hrs\n");
            sleep(2.5);
			break;
        }
        else if(check==passport_num3[i])
        {
            passport_num3[i]=passport_num3[i+1];
            a3[i]=a3[i+1];
            found=1;
            printf("Your Ticket has been Cancelled for Flight Karachi to Peshawar at 2200 Hrs\n");
            sleep(2.5);
			break;
        }

    }
    if(found==0){
        printf("There is no Ticket Reserved at this Passport\n");
        sleep(2);
    }
    
}