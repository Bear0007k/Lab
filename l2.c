#include <stdio.h>
#include <stdlib.h>

struct DLL{
    struct DLL *prev;
    int key;
    struct DLL *next; 
};

struct DLL *CREATE_NODE(int k){
    struct DLL *node;

    node=malloc(sizeof(struct DLL));

    node->key=k;
    node->next=NULL;
    node->prev=NULL;

    return node;
}

struct DLL *LIST_SEARCH(struct DLL *L, int k){
    if(L!=NULL){
        struct DLL *temp=L;
        while(temp!=NULL && temp->key!=k){
            temp=temp->next;
        }
        if(temp!=NULL){
            return temp;
        }
        else {
            return NULL;
        }
    }
    else{
        return NULL;
    }
}

struct DLL *LIST_INSERT_FRONT(struct DLL *L, struct DLL *x){
    if(L!=NULL){
        x->next=L;
        L->prev=x;

        return x;
    }
    else {
        return x;
    }
}

struct DLL *LIST_INSERT_TAIL(struct DLL *L, struct DLL *x){
    struct DLL *temp=L;

    if(L!=NULL){
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=x;
        x->prev=temp;
        
        return L;
    }
    else {
        return x;
    }
}

struct DLL *LIST_INSERT_AFTER(struct DLL *L, struct DLL *x, struct DLL *y){
    if(y==NULL || L==NULL) return L;

    struct DLL *temp=LIST_SEARCH(L, y->key);

    if(temp!=NULL){
        x->next=temp->next;
        (temp->next)->prev=x;
        temp->next=x;
        x->prev=temp;
    }

    return L;
}

struct DLL *LIST_INSERT_BEFORE(struct DLL *L, struct DLL *x, struct DLL *y){
    if(y==NULL || L==NULL || x==NULL) return L;

    struct DLL *temp=LIST_SEARCH(L, y->key);
    if(temp!=NULL){
        x->prev=temp->prev;
        if(temp->prev!=NULL){
            (temp->prev)->next=x;
            temp->prev=x;
            x->next=temp;

            return L;
        }
        else{
            temp->prev=x;
            x->next=temp;
            return x;
        }
    }
    else return L;
}

struct DLL *LIST_DELETE(struct DLL *L, struct DLL *x){

    if(L==NULL) {
        printf("1\n");
        return L;
    }
    struct DLL *temp=LIST_SEARCH(L, x->key);
    if(temp!=NULL){
        if(temp->next!=NULL && temp->prev!=NULL){
            (temp->next)->prev=temp->prev;
            (temp->prev)->next=temp->next;
            printf("%d\n", temp->key);
            temp->next=NULL;
            temp->prev=NULL;
        }

        else if(temp->next==NULL && temp->prev!=NULL){
            (temp->prev)->next=NULL;
            printf("%d\n", temp->key);
            temp->prev=NULL;
            
        }

        else if(temp->next!=NULL && temp->prev==NULL){
            printf("%d\n", temp->key);
            (temp->next)->prev=NULL;
            temp->next=NULL;
            
        }
        else if(temp->next==NULL && temp->prev==NULL){
            printf("%d\n", temp->key);
            return NULL;
        }
        return L;
    }
    else {
        printf("1\n");
        return L;
    }
}

struct DLL *LIST_DELETE_INITIAL(struct DLL *L){
    struct DLL *temp=L;
    if(temp==NULL){
        printf("1\n");
        return  NULL;
    }
    else if(temp->next==NULL){
        printf("%d\n", temp->key);
        return NULL;
    }
    else{
        struct DLL *nhead;
        nhead=temp->next;
        (temp->next)->prev=NULL;
        temp->next=NULL;
        printf("%d\n",temp->key);
        return nhead;
    }
}

struct DLL *LIST_DELETE_LAST(struct DLL *L){
    struct DLL *temp=L;
    if(temp==NULL){
        printf("1\n");
        return  NULL;
    }
    else if(temp->next==NULL){
        printf("%d\n", temp->key);
        return NULL;
    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    (temp->prev)->next=NULL;
    printf("%d\n", temp->key);
    temp->prev=NULL;

    return L;
}

int main(){

    struct DLL *L=NULL;
    struct DLL *x=NULL;
    struct DLL *y=NULL;
    int n, k;

    char acter;

    scanf(" %c", &acter);

    while(acter!='e'){
        switch (acter){
            case 'f':
                scanf("%d", &n);
                x=CREATE_NODE(n);
                L=LIST_INSERT_FRONT(L, x);
                scanf(" %c", &acter);
                break;
            case 't':
                scanf("%d", &n);
                x=CREATE_NODE(n);
                L=LIST_INSERT_TAIL(L, x);
                scanf(" %c", &acter);
                break;
            case 'a':
                scanf("%d %d", &n, &k);
                x=CREATE_NODE(n);
                L=LIST_INSERT_AFTER(L, x, LIST_SEARCH(L, k));
                scanf(" %c", &acter);
                break;
            case 'b':
                scanf("%d %d", &n, &k);
                x=CREATE_NODE(n);
                L=LIST_INSERT_BEFORE(L, x, LIST_SEARCH(L, k));
                scanf(" %c", &acter);
                break;
            case 'd':
                scanf("%d", &k);
                x=CREATE_NODE(k);
                L=LIST_DELETE(L, x);
                scanf(" %c", &acter);
                break;
            case 'i':
                L=LIST_DELETE_INITIAL(L);
                scanf(" %c", &acter);
                break;
            case 'l':
                L=LIST_DELETE_LAST(L);
                scanf(" %c", &acter);
                break;
            case 's':
                scanf("%d", &k);
                x=LIST_SEARCH(L, k);
                if(x!=NULL){
                    printf("2\n");
                }
                else{
                    printf("1\n");
                }
                scanf(" %c", &acter);
                break;
        }
    }

    return 0;
}