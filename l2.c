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
    if(y==NULL || L==NULL) return L;

    struct DLL *temp=LIST_SEARCH(L, y->key);
    if(temp!=NULL){
        x->prev=temp->prev;
        (temp->prev)->next=x;
        temp->prev=x;
        x->next=temp;
    }

    return L;
}

struct DLL *DELETE(struct DLL *L, struct DLL *x){

    if(L==NULL) return L;
    struct DLL *temp=LIST_SEARCH(L, x->key);

    if(temp->next!=NULL && temp->prev!=NULL){
        (temp->next)->prev=temp->prev;
        (temp->prev)->next=temp->next;
        temp->next=NULL;
        temp->prev=NULL;
    }

    if(temp->next)
    return L;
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

int main(){


    return 0;
}