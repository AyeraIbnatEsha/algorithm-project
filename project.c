#include<stdio.h>
#include <stdlib.h>
typedef struct Node{
  int person;
  int vech;
  int exp;
  int time;
  int stars;
  int destination;
  struct Node *next;

}node;
void menu(node *pointer);
void dhaka1(node *pointer);
void dhaka2(node *pointer);
void dhaka3(node *pointer);
void dhaka4(node *pointer);
void dhaka5(node *pointer);
void c_menu(node *pointer);
void c_vech(node *pointer);
void c_exp(node *pointer);
void c_time(node *pointer);
void comments(node *pointer, int person);
int main(void){
  node *ui,*temp;
  ui= (node *)malloc(sizeof(node));
   temp=ui;
   temp->next=NULL;
  printf("_____________________\n");
  printf("_____________________\n");
  printf("  Wheels on bills\n");
printf("_____________________\n");
  printf("_____________________\n");
  printf("The possible locations for Choice:\n"); 
  printf(".Lalmatia\n");  
  printf(".Stamasjid Road\n");
  printf(".Ahmed Tower\n");
  printf(".Beribadh Road\n");
  printf(".Demurpara\n");
  printf("The number of clients: ");
  int num;
  scanf("%d",&num);
  int i;
  for(i=0;i<num;i++){
    menu(ui);
  }
  printf("The amount of reviews you want to know:\n");
  int num2;
  scanf("%d",&num2);
  for(int j=0;j<num2;j++){
  printf("Which reviews would want to see about the car rides ?\n");
  int c;
  scanf("%d",&c);
  comments(ui,c);
}
printf("Thank you very much. We hope that you will reach your destination, safe and sound.\n");
}
void menu(node *pointer )
{
  FILE *fptr;
  *fptr=fopen;{"WheelsonBills.txt","w+";};
  while(pointer->next!=NULL)
  {
   pointer = pointer -> next;
  }
 pointer->next = (node *)malloc(sizeof(node));
 pointer = pointer->next;
 char name[50];
 printf("Name:\n");
 scanf("%s",name);
 fflush(stdin);
 fprintf(fptr,"%s",name);
 int order;
 printf("what order are you in\n");
 scanf("%d",&order);
 pointer->person=order;
  printf("Welcome to Wheels on Bills.The ultimate heaven of hospitality.We are here to serve 24\7.Please fill your choice for journey,below.Thank you for choosing us.\n");
  printf("press 1 for road 9/A, satmasjid Road,Dharmodi 736 rangs KB square,Level3,Dhaka city 1209,bangladesh \n");
  printf("press 2 for Ahmed tower 2nd Floor kemal Ataturk Avenue, Banani, Dhaka city 1213 banglades \n");
  printf("press 3 for 688 beribadh Road,Mohammadpur\n");
  printf("press 4 for Pilot Bari,Demurpara,pubail,Joydevpur,7800 pubail,Dhaka divison \n");
  printf("press 5 for 111/1/A Distillery Road, Gardaria(besides Dhupkhola play ground)Dhaka-1204,Bangladesh\n");
  int remote;
  scanf("%d",&remote);
  switch(remote){
    case 1:
    dhaka1 (pointer);
    break;
    case 2:
    dhaka2 (pointer);
    break;
    case 3:
    dhaka3 (pointer);
    break;
    case 4:
    dhaka4 (pointer);
    break;
    case 5:
    dhaka5 (pointer);
    break;
  }
}
void dhaka1(node *pointer){
   FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  int time;
  time=25;
  printf("plese chose your car\n");
  printf("press 1 for Ford Mustang Mach 1 premium\n");
  printf("press 2 for Maserati Fuoriserie MC20\n");
  printf("press 3 for 2021 Mazda 3 2.5 turbo sedan\n");
  printf("press 4 for 2018 Mitsubishi Mirage\n");
  printf("press 5 for 2006 lotus Elise\n");
  int choise;
  scanf("%d",&choise);
  fprintf(fptr,"%d",choise);
  pointer->vech=choise;
 printf("chose your driver\n");
 printf("rakib: 1 year experince\n");
 printf("shaba: 2 year experince\n");
 printf("diba: 3 year experince\n");
 printf("popo: 4 year experince\n");
 printf("luta naz: 5 year experince\n");
 int ans2;
 scanf("%d",&ans2);
 fprintf(fptr,"%d",ans2);
  pointer->exp=ans2;
  printf("which time do you want to go\n");
   printf("press 1 for morning\n");
  printf("press 2 for afternoon\n");
  printf("press 3 for evening\n");
  printf("press 4 for night\n");
  printf("press 5 for dawn\n");
  int ans3;
  scanf("%d",&ans3);
  fprintf(fptr,"%d",ans3);
  pointer->time=ans3;
  printf("Do you wish to change your choice ? Then to proceed :Please press 1\n");
  printf("If your choice are set.You do not want to change. Please press 2\n");
  int change;
  scanf("%d",&change);
  if(change==1){
    printf("Please mention the number of changes you want in your choice:\n");
    int many;
    scanf("%d",&many);
    int i;
    for(i=0;i<many;i++){
    c_menu(pointer);
    }
  }
  printf("vech %d\n",pointer->vech);
  printf("exp %d\n",pointer->exp);
  printf("time %d\n",pointer->time);
  if(pointer->vech==1){
    time=time-5;
  }
  if(pointer->vech==2){
    time=time-10;
  }
  if(pointer->vech==3){
    time=time;
  }
  if(pointer->vech==4){
    time=time+5;
  }
  if(pointer->vech==5){
    time=time+10;
  }
  if(pointer->exp==1){
    time=time;
  }
  if(pointer->exp==2){
    time=time-5;
  }
  if(pointer->exp==3){
    time=time-10;
  }
  if(pointer->exp==4){
    time=time+5;
  }
  if(pointer->exp==5){
    time=time+10;
  }
  if(pointer->time==1){
    time=time+10;
  }
  if(pointer->time==2){
    time=time+5;
  }
  if(pointer->time==3){
    time=time+10;
  }
  if(pointer->time==4){
    time=time+5;
  }
  if(pointer->time==5){
    time=time;
  }
  int stars;
  if(time==5){
    stars=3;
    pointer->stars=stars;
  }
  if(time==55){
    stars=1;
    pointer->stars=stars;
  }
  if(time>5&&time<55){
    stars=2;
    pointer->stars=stars;
  }
  printf("The duration of journey was %d\n",time);
  fprintf(fptr,"the duration of journey was %d\n",time);
  printf(" %d stars\n",pointer->stars);
  int des=1;
  pointer->destination=des;
  fclose(fptr);
}
void dhaka2(node *pointer){
  FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  int time;
  time=30;
  printf("Please select your choice of Car:\n");
  printf("press 1 for Ford Mustang Mach 1 premium\n");
  printf("press 2 for Maserati Fuoriserie MC20\n");
  printf("press 3 for 2021 Mazda 3 2.5 turbo sedan\n");
  printf("press 4 for 2018 Mitsubishi Mirage\n");
  printf("press 5 for 2006 lotus Elise\n");
  int choise;
  scanf("%d",&choise);
  fprintf(fptr,"%d",choise);
  pointer->vech=choise;
  printf("Please select your favourable drivers given below:-\n");
 printf("rakib: 1 year experince\n");
 printf("shaba: 2 year experince\n");
 printf("diba: 3 year experince\n");
 printf("popo: 4 year experince\n");
 printf("luta naz: 5 year experince\n");
 int ans2;
 scanf("%d",&ans2);
 fprintf(fptr,"%d",ans2);
  pointer->exp=ans2;
  printf("Chose your  time for destination:-\n");
   printf("press 1 for morning\n");
  printf("press 2 for afternoon\n");
  printf("press 3 for evening\n");
  printf("press 4 for night\n");
  printf("press 5 for dawn\n");
  int ans3;
  scanf("%d",&ans3);
  fprintf(fptr,"%d",ans3);
  pointer->time=ans3;
  printf("Would you like to change anything ? Then press 1\n");
  printf("Press 2 - if choose not to change. \n");
  int change;
  scanf("%d",&change);
  if(change==1){
    printf("\n");
    int many;
    scanf("%d",&many);
    int i;
    for(i=0;i<many;i++){
    c_menu(pointer);
    }
  }
  printf("vech %d\n",pointer->vech);
  printf("exp %d\n",pointer->exp);
  printf("time %d\n",pointer->time);
  if(pointer->vech==1){
    time=time-5;
  }
  if(pointer->vech==2){
    time=time-10;
  }
  if(pointer->vech==3){
    time=time;
  }
  if(pointer->vech==4){
    time=time+5;
  }
  if(pointer->vech==5){
    time=time+10;
  }
  if(pointer->exp==1){
    time=time;
  }
  if(pointer->exp==2){
    time=time-5;
  }
  if(pointer->exp==3){
    time=time-10;
  }
  if(pointer->exp==4){
    time=time+5;
  }
  if(pointer->exp==5){
    time=time+10;
  }
  if(pointer->time==1){
    time=time+10;
  }
  if(pointer->time==2){
    time=time+5;
  }
  if(pointer->time==3){
    time=time+10;
  }
  if(pointer->time==4){
    time=time+5;
  }
  if(pointer->time==5){
    time=time;
  }
  int stars;
  if(time==5){
    stars=3;
    pointer->stars=stars;
  }
  if(time==55){
    stars=1;
    pointer->stars=stars;
  }
  if(time>10&&time<60){
    stars=2;
    pointer->stars=stars;
  }
  printf("it took %d minutes to reach your destination\n",time);
  fprintf(fptr,"the duration of journey was %d\n",time);
  printf(" %d stars\n",pointer->stars);
  int des=2;
  pointer->destination=des;
  fclose(fptr);
}
void dhaka3(node *pointer){
    FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  int time;
  time=34;
  printf("plese chose your car\n");
  printf("press 1 for Ford Mustang Mach 1 premium\n");
  printf("press 2 for Maserati Fuoriserie MC20\n");
  printf("press 3 for 2021 Mazda 3 2.5 turbo sedan\n");
  printf("press 4 for 2018 Mitsubishi Mirage\n");
  printf("press 5 for 2006 lotus Elise\n");
  int choise;
  scanf("%d",&choise);
  fprintf(fptr,"%d",choise);
  pointer->vech=choise;
 printf("Please select your favourable driver given below\n");
 printf("rakib: 1 year experince\n");
 printf("shaba: 2 year experince\n");
 printf("diba: 3 year experince\n");
 printf("popo: 4 year experince\n");
 printf("luta naz: 5 year experince\n");
 int ans2;
 scanf("%d",&ans2);
 fprintf(fptr,"%d",ans2);
  pointer->exp=ans2;
  printf("Chose your time for destination:\n");
   printf("press 1 for morning\n");
  printf("press 2 for afternoon\n");
  printf("press 3 for evening\n");
  printf("press 4 for night\n");
  printf("press 5 for dawn\n");
  int ans3;
  scanf("%d",&ans3);
  fprintf(fptr,"%d",ans3);
  pointer->time=ans3;
  printf("Would you like to change anything ? Then press 1\n");
  printf("Press 2-if choose not to chnage\n");
  int change;
  scanf("%d",&change);
  if(change==1){
    printf("The amount of changes you want to make :\n");
    int many;
    scanf("%d",&many);
    int i;
    for(i=0;i<many;i++){
    c_menu(pointer);
    }
  }
  printf("vech %d\n",pointer->vech);
  printf("exp %d\n",pointer->exp);
  printf("time %d\n",pointer->time);
  if(pointer->vech==1){
    time=time-5;
  }
  if(pointer->vech==2){
    time=time-10;
  }
  if(pointer->vech==3){
    time=time;
  }
  if(pointer->vech==4){
    time=time+5;
  }
  if(pointer->vech==5){
    time=time+10;
  }
  if(pointer->exp==1){
    time=time;
  }
  if(pointer->exp==2){
    time=time-5;
  }
  if(pointer->exp==3){
    time=time-10;
  }
  if(pointer->exp==4){
    time=time+5;
  }
  if(pointer->exp==5){
    time=time+10;
  }
  if(pointer->time==1){
    time=time+10;
  }
  if(pointer->time==2){
    time=time+5;
  }
  if(pointer->time==3){
    time=time+10;
  }
  if(pointer->time==4){
    time=time+5;
  }
  if(pointer->time==5){
    time=time;
  }
  int stars;
  if(time==14){
    stars=3;
    pointer->stars=stars;
  }
  if(time==64){
    stars=1;
    pointer->stars=stars;
  }
  if(time>14&&time<64){
    stars=2;
    pointer->stars=stars;
  }
  printf("it took %d minutes to reach your destination\n",time);
  fprintf(fptr,"the duration of journey was %d\n",time);
  printf(" %d stars\n",pointer->stars);
  int des=3;
  pointer->destination=des;
   fclose(fptr);
}
void dhaka4(node *pointer){
  FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  int time;
  time=95;
  printf("Please select the car of your choice\n");
  printf("press 1 for Ford Mustang Mach 1 premium\n");
  printf("press 2 for Maserati Fuoriserie MC20\n");
  printf("press 3 for 2021 Mazda 3 2.5 turbo sedan\n");
  printf("press 4 for 2018 Mitsubishi Mirage\n");
  printf("press 5 for 2006 lotus Elise\n");
  int choise;
  scanf("%d",&choise);
  fprintf(fptr,"%d",choise);
  pointer->vech=choise;
 printf("Chose your suitable driver for thr journey:\n");
 printf("rakib: 1 year experince\n");
 printf("shaba: 2 year experince\n");
 printf("diba: 3 year experince\n");
 printf("popo: 4 year experince\n");
 printf("luta naz: 5 year experince\n");
 int ans2;
 scanf("%d",&ans2);
 fprintf(fptr,"%d",ans2);
  pointer->exp=ans2;
  printf("Chose your time for destination:\n");
   printf("press 1 for morning\n");
  printf("press 2 for afternoon\n");
  printf("press 3 for evening\n");
  printf("press 4 for night\n");
  printf("press 5 for dawn\n");
  int ans3;
  scanf("%d",&ans3);
  fprintf(fptr,"%d",ans3);
  pointer->time=ans3;
  printf("Would you like to change anything? Then press 1\n");
  printf("Press 2- if you do not wish to change. \n");
  int change;
  scanf("%d",&change);
  if(change==1){
    printf("The number of things you want to change:\n");
    int many;
    scanf("%d",&many);
    int i;
    for(i=0;i<many;i++){
    c_menu(pointer);
    }
  }
  printf("vech %d\n",pointer->vech);
  printf("exp %d\n",pointer->exp);
  printf("time %d\n",pointer->time);
  if(pointer->vech==1){
    time=time-5;
  }
  if(pointer->vech==2){
    time=time-10;
  }
  if(pointer->vech==3){
    time=time;
  }
  if(pointer->vech==4){
    time=time+5;
  }
  if(pointer->vech==5){
    time=time+10;
  }
  if(pointer->exp==1){
    time=time;
  }
  if(pointer->exp==2){
    time=time-5;
  }
  if(pointer->exp==3){
    time=time-10;
  }
  if(pointer->exp==4){
    time=time+5;
  }
  if(pointer->exp==5){
    time=time+10;
  }
  if(pointer->time==1){
    time=time+10;
  }
  if(pointer->time==2){
    time=time+5;
  }
  if(pointer->time==3){
    time=time+10;
  }
  if(pointer->time==4){
    time=time+5;
  }
  if(pointer->time==5){
    time=time;
  }
  int stars;
  if(time==75){
    stars=3;
    pointer->stars=stars;
  }
  if(time==125){
    stars=1;
    pointer->stars=stars;
  }
  if(time>75&&time<125){
    stars=2;
    pointer->stars=stars;
  }
  printf("The duration of journey was %d\n",time);
  fprintf(fptr,"the duration of journey was %d\n",time);
  printf(" %d stars\n",pointer->stars);
  int des=4;
  pointer->destination=des;
  fclose(fptr);
}
void dhaka5(node *pointer){
  FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  int time;
  time=46;
  printf("Choose your suitable Car\n");
  printf("press 1 for Ford Mustang Mach 1 premium\n");
  printf("press 2 for Maserati Fuoriserie MC20\n");
  printf("press 3 for 2021 Mazda 3 2.5 turbo sedan\n");
  printf("press 4 for 2018 Mitsubishi Mirage\n");
  printf("press 5 for 2006 lotus Elise\n");
  int choise;
  scanf("%d",&choise);
  fprintf(fptr,"%d",choise);
  pointer->vech=choise;
 printf("Please select your favourable driver , given below:-\n");
 printf("rakib: 1 year experince\n");
 printf("shaba: 2 year experince\n");
 printf("diba: 3 year experince\n");
 printf("popo: 4 year experince\n");
 printf("luta naz: 5 year experince\n");
 int ans2;
 scanf("%d",&ans2);
 fprintf(fptr,"%d",ans2);
  pointer->exp=ans2;
  printf("Choose your time for destination:\n");
   printf("press 1 for morning\n");
  printf("press 2 for afternoon\n");
  printf("press 3 for evening\n");
  printf("press 4 for night\n");
  printf("press 5 for dawn\n");
  int ans3;
  scanf("%d",&ans3);
  fprintf(fptr,"%d",ans3);
  pointer->time=ans3;
  printf("Would you like to change anything? Press 1\n");
  printf("Press 2- if you wish not to change. \n");
  int change;
  scanf("%d",&change);
  if(change==1){
    printf("The amount of things you want to change:\n");
    int many;
    scanf("%d",&many);
    int i;
    for(i=0;i<many;i++){
    c_menu(pointer);
    }
  }
  printf("vech %d\n",pointer->vech);
  printf("exp %d\n",pointer->exp);
  printf("time %d\n",pointer->time);
  if(pointer->vech==1){
    time=time-5;
  }
  if(pointer->vech==2){
    time=time-10;
  }
  if(pointer->vech==3){
    time=time;
  }
  if(pointer->vech==4){
    time=time+5;
  }
  if(pointer->vech==5){
    time=time+10;
  }
  if(pointer->exp==1){
    time=time;
  }
  if(pointer->exp==2){
    time=time-5;
  }
  if(pointer->exp==3){
    time=time-10;
  }
  if(pointer->exp==4){
    time=time+5;
  }
  if(pointer->exp==5){
    time=time+10;
  }
  if(pointer->time==1){
    time=time+10;
  }
  if(pointer->time==2){
    time=time+5;
  }
  if(pointer->time==3){
    time=time+10;
  }
  if(pointer->time==4){
    time=time+5;
  }
  if(pointer->time==5){
    time=time;
  }
  int stars;
  if(time==26){
    stars=3;
    pointer->stars=stars;
  }
  if(time==76){
    stars=1;
    pointer->stars=stars;
  }
  if(time>26&&time<76){
    stars=2;
    pointer->stars=stars;
  }
  printf("The car reached at destination:%d\n",time);
  fprintf(fptr,"the duration of journey was %d\n",time);
  printf(" %d stars\n",pointer->stars);
  int des=5;
  pointer->destination=des;
   fclose(fptr);
}
void c_menu(node *pointer){
  printf("What do you want to change\n");
  printf("Press 1 to change cars\n");
  printf("Press 2 to change driver\n");
  printf("Press 3 to change day of time\n");
  int remote;
  scanf("%d",&remote);
  switch(remote){
    case 1:
    c_vech(pointer);
    break;
    case 2:
    c_exp(pointer);
    break;
    case 3:
    c_time(pointer);
    break;
  }
}
void c_vech(node *pointer){
   FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  printf("Please your suitable car, again!\n");
  printf("press 1 for car1\n");
  printf("press 2 for car2\n");
  printf("press 3 for car3\n");
  printf("press 4 for car4\n");
  printf("press 5 for car5\n");
  int choise;
  scanf("%d",&choise);
  fprintf(fptr,"change %d",choise);
  pointer->vech=choise;
  fclose(fptr);
}
void c_exp(node *pointer){
   FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  printf("Please choose your suitable driver, again!\n");
 printf("rakib: 1 year experince\n");
 printf("shaba: 2 year experince\n");
 printf("diba: 3 year experince\n");
 printf("popo: 4 year experince\n");
 printf("luta naz: 5 year experince\n");
 int ans2;
 scanf("%d",&ans2);
 fprintf(fptr,"change %d",ans2);
  pointer->exp=ans2;
  fclose(fptr);
}
void c_time(node *pointer){
  FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};
  printf("Choose your time of destination:\n");
   printf("press 1 for morning\n");
  printf("press 2 for afternoon\n");
  printf("press 3 for evening\n");
  printf("press 4 for night\n");
  printf("press 5 for dawn\n");
  int ans3;
  scanf("%d",&ans3);
  fprintf(fptr,"change %d",ans3);
  pointer->time=ans3;
   fclose(fptr);
   }
void comments(node *pointer,int person ){
    FILE *fptr;
  fptr=fopen{"WheelsonBills.txt","w+"};

    while(pointer!=NULL &&pointer->person!=person){
      pointer=pointer->next;
    }
    if (pointer->stars==1){
      printf("It was a very bad experience. Because of your app i was late for work\n");
      fprintf(fptr,"It was a very bad experience. Because of your app i was late for work\n");
    }
    if (pointer->stars==2){
      printf("It was a Average experience. i reached my destination on a appropriate time. I might use this app in the future\n");
      fprintf(fptr,"It was a Average experience. i reached my destination on a appropriate time. I might use this app in the future\n");
    }
    if (pointer->stars==3){
      printf("it was a very good experience. i reached my destination way sooner than expected. im going to use this app for the rest of my life\n");
      fprintf(fptr,"it was a very good experience. i reached my destination way sooner than expected. im going to use this app for the rest of my life\n");
      
    }
  }
  