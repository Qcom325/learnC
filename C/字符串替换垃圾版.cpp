#include<stdio.h>
#include<string.h>

int main(){
    char a[100][1001],t[1000][1001];
    int i=0,k;
    while(1){
        int kaitou=0,j,danci=0,zimu=0;
        fgets(a[i++],1000,stdin);
        a[i-1][strcspn(a[i-1],"\n")]=0; // Çå³ý»»ÐÐ·û
        if((strcmp(a[i-1],"-==-"))==0){
            break;
        }else{
            while(kaitou<strlen(a[i-1])){
                zimu=0;
                for(j=kaitou;a[i-1][j]!=' '&&a[i-1][j]!='\0';j++){
                    t[danci][zimu++]=a[i-1][j];
                }
                t[danci][zimu]='\0';
                if(strcmp(t[danci],"you")==0){
                    strcpy(t[danci],"we");
                }
                danci++;
                kaitou=j+1;
            }
        }
        for(k=0;k<danci;k++){
            printf("%s",t[k]);
            if(k!=danci-1)
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}

