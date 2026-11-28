#include <stdio.h>
#include <ctype.h>
#include <string.h>

/* Safe replacement for gets() (removed in C11): reads a line and strips the newline */
static char *read_line(char *buf, int size)
{
    if (!fgets(buf, size, stdin)) return NULL;
    buf[strcspn(buf, "\n")] = '\0';
    return buf;
}

int main(void){


char str[100];

read_line(str, sizeof(str));
int length=strlen(str);
int i;
int words=length-1;
int end=length;

while(words>=0)
{
    if (str[words]==' '&& words>0){
        for(i=words+1;i<end;i++){
        printf("%c", str[i]);
        }

        printf(" ");
        end=words;

    }else if(words==0){
        for(i=0;i<end;i++)
        {
            printf("%c",str[i]);
        }
    }
    words--;
}
  
}