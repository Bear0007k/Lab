#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct CLL{
    int rn;
    char name[30];
    float marks;
    struct CLL *next;
};

struct CLL *create(int rn, char name[], float marks){
    struct CLL *node;
    node=malloc(sizeof(struct CLL));
    node->next=NULL;
    node->rn=rn;
    strcpy(node->name,name);
    node->marks=marks;

    return node;
}

void DISPLAY(struct CLL *L){
    if(L->next!=NULL){
        struct CLL *temp=L->next;
        while(temp->rn!=0){
            printf("%d %s %0.1f\n", temp->rn, temp->name, temp->marks);
            temp=temp->next;
        }
    }
    else{
        printf("-1\n");
    }
}

struct CLL *INSERT_END(struct CLL *L, struct CLL *i){
    struct CLL *temp=L;
    if(temp->next!=NULL){
        while((temp->next)->rn!=0){
            temp=temp->next;
        }
        i->next=temp->next;
        temp->next=i;
    }
    else {
        temp->next=i;
        i->next=temp;
    }
    return L;
}

struct CLL *DELETE(struct CLL *L, struct CLL *d){

    if(L->next==NULL){
        printf("-1\n");
        return L; 
    }

    struct CLL *temp1, *temp2;
    temp1=L->next;
    temp2=L;

    while(temp1->rn!=d->rn && temp1->rn!=0){
        temp1=temp1->next;
        temp2=temp2->next;
    }
    if(temp1->rn!=0){
        if((temp1->next)->rn!=temp2->rn){
            temp2->next=temp1->next;
        }
        else{
            temp2->next=NULL;
        }
        temp1->next=NULL;
        printf("%d %s %0.1f\n", temp1->rn, temp1->name, temp1->marks);
    }
    else {
        printf("-1\n");
    }
    
    return L;
}

void SEARCH(struct CLL *L, int k){
    if(L->next!=NULL){
        struct CLL *temp=L->next;
        while(temp->rn!=k && temp->rn!=0){
            temp=temp->next;
        }
        if(temp->rn!=0){
            printf("%d %s %0.1f\n", temp->rn, temp->name, temp->marks);
        }
        else{
            printf("-1\n");
        }
    }
    else{
        printf("-1\n");
    }
}

int main() {

    struct CLL *L=create(0,"nil", 0);

    char acter;
    int n, rn;
    char name[30];
    float m;
    scanf("%c", &acter);

    while(acter!='e'){
        switch(acter){
            case 'i':
                scanf("%d %s %f", &rn, name, &m);
                struct CLL *i=create(rn, name, m);
                L=INSERT_END(L, i);
                scanf(" %c", &acter);
                break;
            case 'd':
                scanf("%d", &rn);
                struct CLL *d;
                d=create(rn, "nil", 0);
                DELETE(L, d);
                scanf(" %c", &acter);
                break;
            case 'D':
                DISPLAY(L);
                scanf(" %c", &acter);
                break;
            case 's':
                scanf("%d", &rn);
                SEARCH(L, rn);
                scanf(" %c", &acter);
                break;
        }
    }
    
    return 0;
}