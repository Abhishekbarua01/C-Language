#include<stdio.h>

int main(){
    if(1){
        printf("This is executed!\n");
    }

    if(2345){
        printf("This if is also executed!\n");
    }
    if(3.14){
        printf("This if is also executed float!\n");
    }
    if('c'){
        printf("This if is also executed charcter!\n");
    }
    if(0){
        printf("This if is also executed!\n");
    }
    return 0;
}