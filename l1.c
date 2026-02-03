#include <stdio.h>
#include <stdlib.h>

struct LL{
    int key;
    struct LL *next;
};

struct LL* CREATE_NODE(int k){
    struct LL *node;
    node=malloc(sizeof(struct LL));

    (*node).key=k;
    (*node).next=NULL;

    return node;
}

struct LL* LIST_INSERT_FRONT(struct LL *L, struct LL *x){
    (*x).next=L;

    return x;
}

struct LL* LIST_INSERT_TAIL(struct LL *L, struct LL *x){

    if(L==NULL){
        return x;
    }

    struct LL *temp=L;
    while((*temp).next!=NULL){
        temp=(*temp).next;
    }

    (*temp).next=x;

    return L;
}

struct LL *LIST_INSERT_AFTER(struct LL *L, struct LL *x, struct LL *y){
    struct LL *temp2;

    temp2=L;
    while(temp2!=NULL && (*temp2).key!=(*y).key){
        temp2=(*temp2).next;
    }

    if(temp2==NULL) return L;

    (*x).next=(*temp2).next;
    (*temp2).next=x;
    
    return L;
}

struct LL *LIST_INSERT_BEFORE(struct LL *L, struct LL *x, struct LL *y){
    struct LL *temp1, *temp2;
    if (L==NULL) return NULL;
    else{
        temp1=L;
        if((*temp1).key==(*y).key) {
            struct LL *nhead;
            nhead=x;
            (*x).next=y;
            return nhead;
        }
        else{
            temp2=(*L).next;
            while(temp2 != NULL && (*temp2).key != (*y).key){
                temp2=(*temp2).next;
                temp1=(*temp1).next;
            }

            (*temp1).next=x;
            (*x).next=temp2;

            return L;
        }
    }
}

struct LL *LIST_DELETE(struct LL *L, struct LL *x){
    struct LL *temp1, *temp2;

    if(L!=NULL){
        temp1=(*L).next;
        temp2=L;
        if ((*temp2).key==(*x).key){

            struct LL *nhead=(*temp2).next;
            (*temp2).next=NULL;
            return nhead;
        }
        else{
            while(temp1!=NULL && (*temp1).key!=(*x).key){
                temp1=(*temp1).next;
                temp2=(*temp2).next;
            }

            if(temp1==NULL) return L;
            else{
                (*temp2).next=(*temp1).next;
            }
        }

    return L;
    }
    else return NULL;
}


struct LL *LIST_DELETE_FIRST(struct LL *L){
    if (L==NULL) return NULL;
    else{
        struct LL *nhead;
        nhead=(*L).next;
        (*L).next=NULL;
        return nhead;
    }
}
struct LL *LIST_DELETE_LAST(struct LL *L){
    if (L==NULL) return NULL;
    else if((*L).next==NULL) return NULL;
    else {
        struct LL *temp1, *temp2;
        temp1=L;
        temp2=(*L).next;
        while((*temp2).next!=NULL){
            temp2=(*temp2).next;
            temp1=(*temp1).next;
        }
        (*temp1).next=NULL;

        return L;
    }

}

struct LL *LIST_SEARCH(struct LL *L, int k){
    if(L==NULL) return NULL;
    struct LL *temp=L;
    while(temp!=NULL && (*temp).key!=k){
        temp=(*temp).next;
    }
    
    return temp;
}

int main() {

    struct LL *L=NULL;

    char acter;
    while(1){
        switch (acter) {
            case 'f': 
                
        }
    }


    return 0;
}