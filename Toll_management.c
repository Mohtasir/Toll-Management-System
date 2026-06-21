#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

//structure 1
typedef struct Information{
   int type;
   char brand[100];
   int toll;
   int phone_number;
   char medium[100];
   struct Information *n;
}info;
info *newnode=NULL,*head=NULL,*temp=NULL;

//structure 2
typedef struct Opinion{
   char opi[250];
   struct Opinion *next;
}opinion;
opinion *newnode1=NULL, *head1=NULL,*temp1=NULL;


//==============
//for feedback
int rating[5]={0,0,0,0,0}; float rating_sum=0,rating_input;
//For vehicle registration
int bus,truck,car,bike;
//for time
time_t currentTime;
//For counting Money
int bus1,car1,truck1,bike1;
int bus_sum=0,car_sum=0,truck_sum=0,bike_sum=0;
//============


int collecting_toll();
int toll_history();
void engineers_info();
int feedback();
void show_feedback();



//main function
int main(){
    system("cls");
    time_t t;
    time(&t);
    printf("\n\t\t\t\tWelcome to the Toll Management System\n");
    printf("\t\t\t\t-------------------------------------------------\n");
    printf("\t\t\t\t|\t\tWELCOME TO\t\t\t|\n");
    printf("\t\t\t\t=================================================\n");
    printf("\t\t\t\t|\t   CHANGAON BRIDGE DSC\t\t\t|\n");
    printf("\t\t\t\t-------------------------------------------------\n");
    printf("\t\t\t\tCurrent time: %s",ctime(&t));

    printf("\t\t\t\t-----------------------------------------------------\n");
    printf("\t\t\t\t| 1. Collect Toll \t  |2. Show Toll History     |\n");
    printf("\t\t\t\t| 3. Feedback and Rating  |4. Engineers Information |\n");
    printf("\t\t\t\t-----------------------------------------------------\n");
    int choice;

    printf("||>>YOUR CHOICE: ");
    scanf("%d",&choice);

    switch(choice){
    case 1:
    collecting_toll();
    break;

    case 2:
    toll_history();
    break;

    case 3:
    feedback();
    break;

    case 4:
    engineers_info();
    break;
    }
}

//For collecting all informations and receiving toll
int collecting_toll(){
    system("cls");
      temp = (info*)malloc(sizeof(info));
            printf("\t\t\tWelcome to the Toll Management System\n");
      printf("\t\t\t-------------------------------------\n");
      printf("\t\t\t| 1. Bus           |   $8.00         |\n");
      printf("\t\t\t| 2. Car           |   $5.00         |\n");
      printf("\t\t\t| 3. Truck         |   $10.00        |\n");
      printf("\t\t\t| 4. Motorcycle    |   $3.00         |\n");
      printf("\t\t\t| 0. EXIT           \t\t     |\n");
      printf("\t\t\t-------------------------------------\n");
            printf("Which is the type of your vehicle: ");
            scanf("%d",&temp->type);

            if(temp->type==0){
                main();
            }

            printf("Vehicle's Model: ");
            scanf("%s",temp->brand);
            printf("Enter Phone number: +880");
            scanf("%d",&temp->phone_number);
            printf("Money exchanged medium: ");
            scanf("%s",temp->medium);
            printf("Sent Money: ");
            scanf("%d",&temp->toll);


//============================================================================
           if(temp->type==1){
            if(temp->toll>8){
                printf("You have received %d $ to +880%d  via %s.\nHave a good day!\n",temp->toll-8,temp->phone_number,temp->medium);
                }
            else if(temp->toll<8){
                printf("We have received %d $ less.\nYou can not go now\n",8-temp->toll);
                }
            else{
                printf("We have received your money.\nHave a good day!\n");
                }

            bus1++;
            bus_sum= bus_sum+8;
        }
//============================================================================
         else if(temp->type==2){
            if(temp->toll>5){
                printf("You have received %d $ to +880%d  via %s.\nHave a good day!\n",temp->toll-5,temp->phone_number,temp->medium);
                }
            else if(temp->toll<5){
                printf("We have received %d $ less.\nYou can not go now\n",5-temp->toll);
                }
            else{
                printf("We have received your money.\nHave a good day!\n");
                }

            car1++;
            car_sum= car_sum+5;
        }
//==============================================================================
       else if(temp->type==3){
            if(temp->toll>10){
                printf("You have received %d $ to +880%d  via %s.\nHave a good day!\n",temp->toll-10,temp->phone_number,temp->medium);
                }
            else if(temp->toll<10){
                printf("We have received %d $ less.\nYou can not go now\n",8-temp->toll);
                }
            else{
                printf("We have received your money.\nHave a good day!\n");
                }

           truck1++;
           truck_sum=  truck_sum+10;
        }
//=============================================================================
         else if(temp->type==4){
            if(temp->toll>3){
                printf("You have received %d $ to +880%d  via %s.\nHave a good day!\n",temp->toll-3,temp->phone_number,temp->medium);
                }
            else if(temp->toll<3){
                printf("We have received %d $ less.\nYou can not go now\n",3-temp->toll);
                }
            else{
                printf("We have received your money.\nHave a good day!\n");
                }

            bike1++;
            bike_sum= bike_sum+3;
            }
//=============================================================================
           if(head==NULL){
            head=temp;
            newnode=temp;
            newnode->n=NULL;

            }
            else{
             newnode->n=temp;
             newnode=temp;
             newnode->n=NULL;
            }

    int ex;
    while(1){
        printf("-----------------\n");
        printf("| 0.Exit\t|\n");
        printf("-----------------\n");
        scanf("%d",&ex);
        if(ex==0){
          main();
        }
   }
}


//For printing values
int toll_history(){
      system("cls");
      printf("\t---------------------------------------------\n");
      printf("\t|| [0]. Exit                               ||\n");
      printf("\t|| [1]. All                                ||\n");
      printf("\t|| [2]. Bus                                ||\n");
      printf("\t|| [3]. Car                                ||\n");
      printf("\t|| [4]. Truck                              ||\n");
      printf("\t|| [5]. Motorcycle                         ||\n");
      printf("\t---------------------------------------------\n");
      int toll_type;
      scanf("%d",&toll_type);

      if(toll_type==0){
        main();
      }
//=========================================
      else if(toll_type==1){
      temp = head;

      while (temp!=NULL) {
        if(temp->type==1){
            printf("|  BUS  |  %s  |  8.00$  |",temp->brand);
            printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
        }
        else if(temp->type==2){
             printf("|  CAR  |  %s  |  5.00$  |",temp->brand);
             printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
        }
        else if(temp->type==3){
             printf("|  TRUCK  |  %s  |  10.00$  |",temp->brand);
             printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
        }
        else if(temp->type==4){
             printf("|  MOTORCYCLE  |  %s  |  3.00$  |",temp->brand);
             printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
        }


        temp = temp->n;
                        }

       printf("\n\n[Number of BUS]: %d\n[Total Toll From BUS]: %d\n",bus1, bus_sum);
       printf("[Number of CAR]: %d\n[Total Toll From CAR]: %d\n",car1,car_sum);
       printf("[Number of TRUCK]: %d\n[Total Toll From TRUCK]: %d\n",truck1,truck_sum);
       printf("[Number of MOTORCYCLE]: %d\n[Total Toll From MOTORCYCLE]: %d\n",bike1, bike_sum);

      }
//==========================================
      else if(toll_type==2){
      temp = head;
      while (temp!=NULL) {
            if(temp->type==1){

        printf("|  BUS  |  %s  |  8.00$  |",temp->brand,temp->toll);
        printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
                        }
        temp = temp->n;
             }
      }
//==========================================
      else if(toll_type==3){
      temp = head;
      while (temp!=NULL) {
            if(temp->type==2){
        printf("|  CAR  |  %s  |  5.00$  |",temp->brand);
        printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
                        }
        temp = temp->n;
             }
      }
//=========================================
      else if(toll_type==4){
      temp = head;
      while (temp!=NULL) {
            if(temp->type==3){
        printf("|  TRUCK  |  %s  |  %d  |",temp->brand,temp->toll);
        printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
                             }
        temp = temp->n;
             }
      }
//============================================
      else if(toll_type==5){
      temp = head;
      while (temp!=NULL) {
            if(temp->type==1){
        printf("|  MOTORCYCLE  |  %s  |  %d  |",temp->brand,temp->toll);
        printf("  +880%d  |  %s  |\n",temp->phone_number,temp->medium);
                             }
        temp = temp->n;
             }
      }
}

//For showing our information
void engineers_info(){
    system("cls");
   printf("-----------------------------------------\n");
    printf("|          Engineer Information         |\n");
    printf("-----------------------------------------\n");
    printf("| Name: Mohtasir Ibn Matiur             |\n");
    printf("| ID: 232-15-624                        |\n");
    printf("| Phone: 01644455447                    |\n");
    printf("| Email: mohtasiribnmatiur1@gmail.com   |\n");
    printf("| Address: Nabinagar, Savar, Dhaka      |\n");
    printf("-----------------------------------------\n");
    printf("-----------------------------------------\n");
    printf("|          Engineer Information         |\n");
    printf("-----------------------------------------\n");
    printf("| Name: Lamia akter                     |\n");
    printf("| ID: 232-15-074                        |\n");
    printf("| Phone: 01602137494                    |\n");
    printf("| Email: mahbubaalamia494@gmail.com     |\n");
    printf("| Address:162 creasent road,Dhanmondi 7 |\n");
    printf("-----------------------------------------\n");
printf("-----------------------------------------\n");
    printf("|          Engineer Information         |\n");
    printf("-----------------------------------------\n");
    printf("| Name: Jisun Junayed                   |\n");
    printf("| ID: 232-15-105                        |\n");
    printf("| Phone: 01715782984                    |\n");
    printf("| Email: jisunjunayedyt@gmail.com       |\n");
    printf("| Address: Gendaria,Faridabad,Dhaka-1204|\n");
    printf("-----------------------------------------\n");
printf("-----------------------------------------\n");
    printf("|          Engineer Information         |\n");
    printf("-----------------------------------------\n");
    printf("| Name: Dhrubo Adhikary Joy             |\n");
    printf("| ID: 232-15-335                        |\n");
    printf("| Phone: 01866303883                    |\n");
    printf("| Email: joydhrubo2002@gmail.com        |\n");
    printf("| Address: Road 12,Mohammadpur,Dhaka    |\n");
    printf("-----------------------------------------\n");

    int ex;
    while(1){
        printf("-----------------\n");
        printf("| 0.Exit\t|\n");
        printf("-----------------\n");
        scanf("%d",&ex);
        if(ex==0){
          main();
        }
   }
}

//For feedback and ratting
int feedback(){
    system("cls");
    printf("Did you like our SOFTWARE<3?\n");
    printf("Yes,I emjoyed and want to rate(Out of 5):\n");
    printf("My ratting: ");
    scanf("%f",&rating_input);

    //for comment
    int ask;
    printf("Would you like to add your opinion.\n");
    printf("[1].Yes\n[2].No\nMy Choice: ");
    scanf("%d",&ask);

    if(ask==1){
        temp1 = (opinion*)malloc(sizeof(opinion));
        printf("Please give us your opinion: ");
        scanf(" %[^\n]",temp1->opi);
        //fgets(temp1->opi ,250, stdin);
        if(head1==NULL){
            head1=temp1;
            newnode1=temp1;
            newnode1->next=NULL;

            }
            else{
             newnode1->next=temp1;
             newnode1=temp1;
             newnode1->next=NULL;
            }
    }
    if(ask==2){
        printf("Thank you for your feedback.\n");
    }

    int show_res;
    printf("\t-----------------------\n");
    printf("\t| [1]. Show feedback. |\n");
    printf("\t| [2]. Exit           |\n");
    printf("\t-----------------------\n");

    //finished commenting

    if(rating_input==1){
        rating_sum=rating_sum+rating_input;
        rating[0]++;
    }
    else if(rating_input==2){
        rating_sum=rating_sum+rating_input;
        rating[1]++;
    }
    else if(rating_input==3){
        rating_sum=rating_sum+rating_input;
        rating[2]++;
    }
    else if(rating_input==4){
        rating_sum=rating_sum+rating_input;
        rating[3]++;
    }
    else if(rating_input==5){
        rating_sum=rating_sum+rating_input;
        rating[4]++;
    }

    while(1){
        printf("\tYour choice: ");
         scanf("%d",&show_res);
        if(show_res==1){
        show_feedback();
        }
        else if(show_res==2){
         main();
       }
    }
}

void show_feedback(){
      system("cls");

       printf("Users Experience:\n");
       for(int i=5;i>0;i--){
        printf("%d Stars: %d times\n",i,rating[i-1]);
       }
       printf("---------------------------------------\n");
       printf("| Out Software is rated %.2f out of 5 |\n",rating_sum/(rating[0]+rating[1]+rating[2]+rating[3]+rating[4]));
       printf("---------------------------------------\n");

        temp=head;
        while (temp1!=NULL){
        printf("\n***\n%s",temp1->opi);
        temp1=temp1->next;
        }

        printf("\n");
        while(1){
           int home;
           printf("------------------\n");
           printf("| 1.Exit         |\n");
           printf("------------------\n");

        printf("\tYour choice: ");
        scanf("%d",&home);
        if(home==1){
            main();
        }
    }


}


