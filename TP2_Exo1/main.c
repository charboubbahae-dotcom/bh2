12#include<stdio.h>
int main(){
    float note=0.0f;
    printf("la note :");
    scanf("%f",&note);

    if(note<0||note>20){
        printf("note invalide\n");
    }
    else if(note<10)
    {
        printf("ajourne:\n");
    }
    else if (note<12)
    {
        printf("passable:\n");
    }
    else if(note<14)
    {
        printf("assez bien:\n");
    }
    else if(note<16)
    {
        printf("bien:\n");
    }
    else
    {
        printf("tres bien:\n");
    }
    return 0;
}
