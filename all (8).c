#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

int id[MAX_SIZE],quanty[MAX_SIZE];

char name[MAX_SIZE][50];

int count =0;



void display(){
    printf("-------|| Updated Inventory ||--------\n");
    
    if(count==0){
        printf("Inventory id empty :)\n");
        return;
    }
    
    printf("  product ID      ");
    printf("  product Name      ");
    printf("  product Quanty      ");
    
    printf("\n");
    
    printf(".................................................\n");
    
    for(int i=0;i<count;i++){      
        printf("%d  %d                %s                 %d\n",i+1 , id[i],name[i],quanty[i]);
        
    }
    
    printf("\n");
    
}


void addproductinposi(){
    
    
    
    int pdid,pdqty,posi;
    char nmepdt[50];
    
    
    printf("Enter product ID :\n");
    scanf("%d",&pdid);
    
    printf("Enter product name : \n");
    scanf("%s", nmepdt);
    
    printf("Enter product quanty :\n");
    scanf("%d",&pdqty);
    
    printf("Enter posi :\n",count+1);
    scanf("%d",&posi);
    
    if(posi>count+1 || posi<1){
        printf("Invalid position .\n");
        return;
    }
    
    for(int i=count;i>posi-1;i--){
        
        id[i]=id[i-1];
        strcpy(name[i],name[i-1]);
        quanty[i]=quanty[i-1];
        
    }
    
    id[posi-1]=pdid;
    strcpy(name[posi-1],nmepdt);
    quanty[posi-1]=pdqty;
    
    count++;
    
    
    display();

}

void deleelmt(){
    
    int dlid;
    
    printf("Enter product ID: \n");
    scanf("%d",&dlid);
    
    int indx=-1;
     for(int i=0;i<count;i++){
        
        
        if(dlid==id[i]){
            indx=i;
           break;
        }
    }
    if(indx == -1) {
        
        printf("Not found!\n");
        
        return; 
    }
   
    
    for(int i=indx;i<count-1;i++){
        id[i]=id[i+1];
        strcpy(name[i],name[i+1]);
        quanty[i]=quanty[i+1];
        
    }
    count--;
    
    display();
}

void serchpdt(){
    int sid;
    printf("----Serch Product ID----\n");
    scanf("%d",&sid);
    for(int i=0;i<count;i++){
        
        if(id[i]==sid){
            printf(" %d %s %d \n",id[i],name[i],quanty[i]);
            break;
        }
        
    }
    
    printf("\n");
    
    
}

void prdctcontr(){
    
   int Uid,updatqty;
   
   printf("Enter id forupdate \n");
   scanf("%d",&Uid);
   
   for(int i=0;i<count;i++){
       if(id[i]==Uid){
           printf("curnt %d , new quantity \n",quanty[i]);
           scanf("%d",&updatqty);
           
           quanty[i]=updatqty;
           display();
           return;
       }
       
       
   }
    printf("product not found \n");
    
    
}

void avlableprdct(){
    
    printf("----------Available product inventory------- \n");
    
    printf("  product ID      ");
    printf("  product Name      ");
    printf("  product Quanty      ");
    
    printf("\n");
    
    printf(".................................................\n");
    int found=0;
    for(int i=0;i<count;i++){
        if(quanty[i]>0){
            
            
             printf("%d  %d                %s                 %d\n",i+1 , id[i],name[i],quanty[i]);
             found=1;
        }
    }
    
     if(!found) {
        printf("No available products in stock!\n");
    }
    
    printf("\n");
}

int main() {
    
   int choice;
  while(1){
   printf("Enter your oparetion number\n press (1) for Add new product \n press (2) for delete product \n press (3) for serch product \n press (4) update product quantity \n press (5) for display all available product \n");
    scanf("%d",&choice);
    
        if (choice == 1) addproductinposi();
        else if (choice == 2) deleelmt();
        else if (choice == 3) serchpdt();
        else if (choice == 4)  prdctcontr();
        else if (choice == 5) avlableprdct();
        else if (choice == 6) break;
        else printf("Invalid choice!\n");
  }

}

