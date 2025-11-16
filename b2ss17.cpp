#include <stdio.h>
#include <math.h> 
#include <string.h>

int main(){
	int n;
	char s[100];
	
	printf("1.chu hoa \n ");
	printf("2.chu thuong \n");
	scanf("%d", &n);
	getchar();
	
	fgets(s, sizeof(s), stdin);
} 
     if(n == 1){
       for(int n = 0; i < strlen(s); i++){
       if(s[i] >= 'a'  && s[i] <= 'z'){
       s[i] = s[i] - 32; 
	   } 
	} 
}
    else if(n ==2 ){
        for(int n = 0; i < strlen(s); i++){
        if(s[i] >= 'A' && s[i] <= 'Z'){
        s[i] = s[i] + 32; 
		}   
	} 	
}
    printf("%s", s);
    return 0; 
  
   
