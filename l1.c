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
    if (y==NULL) return L;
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
    if (y==NULL) return L;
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
            struct LL *nhead=temp2->next;
            printf("%d\n", (*temp2).key);
            return nhead;
        }
        else{
            while(temp1!=NULL && (*temp1).key!=(*x).key){
                temp1=(*temp1).next;
                temp2=(*temp2).next;
            }

            if(temp1==NULL){ 
                printf("1\n");
                return L;
            }
            else{
                printf("%d\n", (*temp1).key);
                (*temp2).next=(*temp1).next;
                return L;
            }
        }
    }
    else{ 
        printf("1\n");
        return NULL;
    }
}


struct LL *LIST_DELETE_FIRST(struct LL *L){
    if (L==NULL){ 
        printf("1\n");
        return NULL;
    }
    else{
        struct LL *nhead;
        nhead=(*L).next;
        printf("%d\n", (*L).key);
        (*L).next=NULL;
        return nhead;
    }
}
struct LL *LIST_DELETE_LAST(struct LL *L){
    if (L==NULL){ 
        printf("1\n");
        return NULL;
    }
    else if((*L).next==NULL){ 
        printf("%d\n", (*L).key);
        return NULL;
    }
    else {
        struct LL *temp1, *temp2;
        temp1=L;
        temp2=(*L).next;
        while((*temp2).next!=NULL){
            temp2=(*temp2).next;
            temp1=(*temp1).next;
        }
        (*temp1).next=NULL;

        printf("%d\n", (*temp2).key);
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
    struct LL *x=NULL;
    struct LL *y=NULL;

    int n, k;

    char acter;
    scanf(" %c",&acter);
    while(acter!='e'){
        
        switch (acter) {
            case 'f': 
                scanf("%d", &n);
                x=CREATE_NODE(n);
                L=LIST_INSERT_FRONT(L, x);
                scanf(" %c",&acter);
                break;
            case 't':
                
                scanf("%d", &n);
                x=CREATE_NODE(n);
                L=LIST_INSERT_TAIL(L, x);
                scanf(" %c",&acter);
                break;
            case 'a':
                
                scanf("%d %d", &n, &k);
                x=CREATE_NODE(n);
                y=LIST_SEARCH(L, k);
                L=LIST_INSERT_AFTER(L, x, y);
                scanf(" %c",&acter);
                break;
            case 'b':
                scanf("%d %d", &n, &k);
                x=CREATE_NODE(n);
                y=LIST_SEARCH(L, k);
                L=LIST_INSERT_BEFORE(L, x, y);
                scanf(" %c",&acter);
                break;
            case 'd':
                scanf("%d", &n);
                x=CREATE_NODE(n);
                L=LIST_DELETE(L, x);
                scanf(" %c",&acter);
                break;
            case 'i':
                L=LIST_DELETE_FIRST(L);
                scanf(" %c",&acter);
                break;
            case 'l':
                L=LIST_DELETE_LAST(L);
                scanf(" %c",&acter);
                break;
            case 's':
                scanf("%d", &n);
                x=LIST_SEARCH(L, n);
                if (x!=NULL){
                    printf("2\n");
                }
                else printf("1\n");
                scanf(" %c",&acter);
                break;
        }
    }


    return 0;
}