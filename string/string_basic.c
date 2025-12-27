#include<stdio.h>
#include<string.h>

void fun(int s[]){    //taking input
    printf("%s",s);
}

int stringlen(char s[]){ //char use korsi karon s[] ekta string------ string er length
    int count=0;
    while(s[count]!='\0'){ //nut charecter porjonto count korbe
        count++;
    }
    return count;
}

void replace(char s[],char x, char y){ //replace y instead of x
    for(int i=0;s[i]!='\0';i++){   //nul function porjonto cholbe
        if(s[i]==x){
            s[i]=y;
        }
    }
    printf("%s",s);
}

void reverse(char s[]){  //string rreverse korte hbe
    int n=stringlen(s);
    for(int i=0;i<(n/2);i++){   //i<(n/2) karon half er cheye choto
        char temp=s[i];
        s[i]=s[n-i-1];    //s[n-i-1] karon n length er string or array er last space (n-1)
        s[n-i-1]=temp;
    }
    printf("%s",s);
}

void palindrome(char s[]){ //if it is palindrome
    int n=stringlen(s);
    int count=1;
    for(int i=0;i<(n/2);i++){
        if(s[i]!=s[n-i-1]){   // ekabr equal na hoilei not palindrome
            count=0;
        }
    }
    if(count==1){
        printf("Palindrome");
    }
    else{
        printf("Not Palindrome");
    }
}

int vow_cons_count(char s[]){   //finding vowel and consonant in a string
    char vowel[]={'a','e','i','o','u','A','E','I','O','U'};
    int vowel_count=0;
    int cons_count=stringlen(s);
    for(int i=0;s[i]!='\0';i++){    //input string er value chack dibe
        for(int j=0;j<=9;j++){     //vowel string er value check dibe
            if(s[i]==vowel[j]){
                vowel_count++;     
                cons_count--;       //jdi vowel hoi tahole ekta consonant kombe
             }
        }

    }
    printf("%d,%d",vowel_count,cons_count);
}

void uppercase(char s[]){               //make all lowercase---uppercase
    char lowercase[]="abcdefghijklmnopqrstuvwxyz";
    char uppercase[]="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i=0;s[i]!='\0';i++){
        for(int j=0;lowercase[j]!='\0';j++){    //input jehetu lowercase tai loop a lowercase check korsi
            if(s[i]==lowercase[j]){
                s[i]=uppercase[j];
            }
        }
    }
    printf("%s",s);
}

void lowercase(char s[]){
    char lowercase[]="abcdefghijklmnopqrstuvwxyz";
    char uppercase[]="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i=0;s[i]!='\0';i++){
        for(int j=0;uppercase[j]!='\0';j++){    //input jehetu uppercase tai loop a uppercase check korsi
            if(s[i]==uppercase[j]){
                s[i]=lowercase[j];
            }
        }
    }
    printf("%s",s);
}

int case_check(char x){         //check if a letter upper or lower case
    char lowercase[]="abcdefghijklmnopqrstuvwxyz";
    int count=1;
    for(int i=0;lowercase[i]!='\0';i++){    //just lowercase check dicchi
            if(x==lowercase[i]){            //only lowercase hoilei count 0 output dibe
                count=0;
            }
        }
        return count;
    }

int case_index(char x){
    char lowercase[]="abcdefghijklmnopqrstuvwxyz";
    char uppercase[]="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int idx=0;
    if(case_check(x)==0){   //if it is true, that means it's lowercase
            for(int i=0;lowercase[i]!='\0';i++){
                if(x==lowercase[i]){
                    idx=i;
                    break;
                }
            }     
        }
    else{
        for(int i=0;uppercase[i]!='\0';i++){
                if(x==uppercase[i]){
                    idx=i;
                    break;
                }
            }
    }
        return idx;
}

void case_convertion(char s[]){         //upper & lowercase convert kore vice-versa
    char lowercase[]="abcdefghijklmnopqrstuvwxyz";
    char uppercase[]="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    for(int i=0;s[i]!='\0';i++){    //eta string s check dibe
        if(case_check(s[i])==0){   //if it is true, that means it's lowercase
            for(int j=0;lowercase[j]!='\0';j++){   //lowercase a loop chalaisi karon lower case ta uppper case diye replace kora lagbe
                if(s[i]==lowercase[j]){
                    s[i]=uppercase[j];
                }
            }
        }
        else{
            for(int j=0;uppercase[j]!='\0';j++){       //eta jdi uppercase hoi
                if(s[i]==uppercase[j]){
                    s[i]=lowercase[j];
                }
            }
        }
    }
    printf("%s",s);
}

char non_repeating(char s[]){       //kono string 1st kon letter ta oi string r repeat hoi nai
    int x=0;
    for(int i=0;s[i]!='\0';i++){    //s[] check
        int count=0;
        for(int j=i+1;s[j]!='\0';j++){  //s[i] er element ta s[j] er shate mile kina check
            if(s[i]==s[j]){
                count=1;
                break;
            }
        }
        if(count==0){
            x=s[i];
            break;
        }
    }
    return x;
}

void str_compare(char s1[],char s2[]){  //compare kore j duita string shoman naki shoman na
    int count=0;        //shob shoman hole count=0 thakbe
    for(int i=0;s1[i]!='\0';i++){   //prottek ta element check korbe
        if(s1[i]!=s2[i]){
            count=1;
            break;          //ekta shoman na holei break kore dibe
        }
    }
    if(count==0){
        printf("Same");
    }
    else{
        printf("Not same");
    }
}

void string_tail(char s1[],char s2[]){  //ekta string k arekta string er pichone lagai de
    int n=stringlen(s1);
    for(int i=0;s2[i]!='\0';i++){
        s1[n+i]=s2[i];  //2nd string er prottek ta element k 1st string er pichone boshabe
    }
    printf("%s",s1);
}

char search(char s[],char x){   //ekta cahrecter string a ase kina check kore
    int count=0;
    for(int i=0;s[i]!='\0';i++){
        if(s[i]==x){
            count=1;
            break;  //kono element x er shoman holei break bcz x pai gesi
        }
    }

    return count;       //count=0 hole pai nai,count=1 hole paisi
}

void frequency(char s[]){      //string a kon letter kotobar ase oita hishab kore
    int frequency_count[128]={0};   //ekta array nisi jeta 128 ta ASCII value er shoman memory bishishto 
    for(int i=0;s[i]!='\0';i++){    //string check
        frequency_count[s[i]]++;       //int array frequency[s[i]] means s[i] charecter tar ASCII value te jao, ++ means oi charecter er memory te 1 jog koro 
    }    
    for(int i=0;i<=127;i++){        //ASCII element check
        if(frequency_count[i]!=0){
            printf("The frequency of %c : %d\n",i,frequency_count[i]);
        }
    }
}

void frequency_fault(char s[]){       //eta te problem ase
    char s2[100];
    for(int i=0;s[i]!='\0';i++){
        int count=0;
        if(search(s2,s[i])==0){
            for(int j=i;s[j]!='\0';j++){
            if(s[i]==s[j]){
                count++;
            }
        }
        }
        s2[i]=s[i];
        printf("The number of %c = %d \n",s[i],count);
    }
}
void space_remover(char s[]){       //remove all space in a string
    for(int i=0;s[i]!='\0';i++){        //string check
        if(s[i]==' '){
            for(int j=i;s[j]!='\0';j++){
                s[j]=s[j+1];       //prottek ta value k agai anbe jate space cover hoii
            }
        }
    }
    printf("%s",s);
}

//problem-1: C program to compress a string such that consecutive duplicate characters are replaced by a single occurrence of the character followed by its count. Input-> aaabbcdddd, Output-> a3b2c1d4
void string_compressor(char s[]){
    int count=1;
    for(int i=0;s[i]!='\0';i++){      //string check  
        if(s[i]==s[i+1]){       //porer tar shoman kina check,hole 1 jog
            count++;
        }
        else{
            printf("%c%d",s[i],count);
            count=1;
        }
    }
}

//Prolem-2: Pre-palindrome text is a text that generates symmetric characters around the first character. For example, if the text or string is “Abdul”, its pre-palindrome text will be “ludbAbdul”. Write a C program that takes a string as input and display its pre-palindrome text as the output.
void pre_pelindrome(char s[]){
    int n=stringlen(s);
    char s2[128];
    for(int i=0;s[i]!='\0';i++){    //string check
        s2[n-i-1]=s[i];     //1st element k base dhore prottek ta element k tar age-pore ekbar kore boshai mirror banai 
        s2[n+i-1]=s[i];
    }
    s2[2*n-1]='\0';     //string er ending declare
    printf("%s",s2);
}

//C program that takes two strings as input and checks if they are anagrams of each other. An anagram is when the two strings have the same characters in any order, e.g., "listen" and "silent".
void anagram(char s1[],char s2[]){
    int strint[128];
    int strtemp1[128]={0};
    int strtemp2[128]={0};
    for(int i=0;s1[i]!='\0';i++){
        strtemp1[s1[i]]++;
    }
    for(int i=0;s2[i]!='\0';i++){
        strtemp2[s2[i]]++;
    }
    int count=1;
    for(int i=0;i<128;i++){
        if(strtemp1[i]!=strtemp2[i]){
            count=0;
            break;
        }
    }
    if(count==0){
        printf("Not Anagram");
    }
    else{
        printf("Anagram");
    }
}

//C program to count the number of vowels and consonants in a given string. Ignore non-alphabet characters.
void vowel_cons(char s[]){
    int strcount[128]={0};
    int vowel_count=0;
    int consonant_count=stringlen(s);
    char vowel[]={'a','e','i','o','u','A','E','I','O','U','\0'};
    for(int i=0;s[i]!='\0';i++){
        strcount[s[i]]++;
    }
    for(int i=0;i<128;i++){
        if((i<65 || (i>90 && i<97) || i>122) && strcount[i]!=0){
            consonant_count-=strcount[i];
        }
    }
    for(int i=0;s[i]!='\0';i++){
         for(int j=0;vowel[j]!='\0';j++){
            if(s[i]==vowel[j]){
                vowel_count++;
                consonant_count--;
            }
        }
    }
    printf("Vowel=%d & Consonant=%d",vowel_count,consonant_count);
}

//C program to remove duplicate characters from a string without using any extra space.
void remove_multiple(char s[]){
    int strtemp[128]={0};
    for(int i=0;s[i]!='\0';i++){
        strtemp[s[i]]=1;
    }
    for(int i=0;s[i]!='\0';i++){
        if(strtemp[s[i]]==1){
            printf("%c",s[i]);
            strtemp[s[i]]++;
        }
    }     
}

//C program to find the length of the longest substring without repeating characters.   //eta vul hocche
void temp(char s[]){    //eta vul hoise
    char temp1[100]={'\0'};
    char temp2[100]={'\0'};
    int n=stringlen(s);
    for(int i=0;s[i]!='\0';i++){
        for(int j=i;temp1[j]!='\0';j++){
            temp1[j]='\0';
        }
        for(int j=i;s[j]!='\0';j++){
            temp1[j]=s[j];
            if(search(temp1,s[j+1])==0){
            temp1[j]=s[j];
            }
            else{
                if(stringlen(temp1)>stringlen(temp2)){
                    for(int k=0;temp1[k]!='\0';k++){
                        temp2[k]=temp1[k];
                    }
                    for(int k=0;temp1[k]!='\0';k++){
                        temp1[k]='\0';
                    }
                    break;
                }
                else{
                    for(int k=0;temp1[k]!='\0';k++){
                        temp1[k]='\0';
                    }
                    break;
                }
            }
        }
    }
    printf("%s",temp2);
}

//C program to find the length of the longest substring without repeating characters.
void longest_substring(char s[]){
    char temp1[100]={'\0'}; //notun substring banaite eta k template hishebe use kori
    char temp2[100]={'\0'}; //longest substring
    for(int i=0;s[i]!='\0';i++){    //string check
        temp1[0]='\0';  //strat empty substring
        for(int j=i;s[j]!='\0';j++){
            if(search(temp1,s[j])==1){  //jdi repeat kore tahole inner loop break
            break;;
            }
            
            //notun charecter add korbo string a
            int n=stringlen(temp1);
            temp1[n]=s[j];  //uporer condition mittha hole eta temp1 er length a boshbe
            temp1[n+1]='\0';    //ending declare korte hbe
            
            if(stringlen(temp1)>stringlen(temp2)){      //notun substring ager tar cheye boro hole ager ta k overwrite kore
                    for(int k=0;temp1[k]!='\0';k++){
                        temp2[k]=temp1[k];
                    }
            }
        }
    }
    printf("%s",temp2);
}
//C program that generates all permutations of a given string. ETA ONLY 3 LENGTH STRING ER JONNO
void permutation(char s[]){
    int n=stringlen(s);
    char temp[100];
    for(int i=0;s[i]!='\0';i++){
        temp[n]='\0';
        temp[0]=s[i];
        for(int j=0;s[j]!='\0';j++){
            if(search(temp,s[j])==0){
                temp[1]=s[j];
                for(int k=0;s[k]!='\0';k++){
                    if(search(temp,s[k])==0){
                        temp[2]=s[k];
                        printf("%s\n",temp);
                        temp[2]='\0';
                    }
                }
                temp[1]='\0';
            }
        }
    }
}

char recurtion(char s[]){
    
}

//C program that generates all permutations of a given string.
void permutation_gen(char s[]){
     
}

int main(){
   //char s[100]={'a','b','c'};
   //char s[100]="hello"; printf("%s",s);  //full string tai print kore
   //char s[100]="hello"; printf("%d",sizeof(s));  // s[100] er size print kore
   //char s[100]="hello"; printf("%d",strlen(s));  //only string er size print kore
   //fgets(str,100,`stdin);    //input ney
   
   
   /*char str[100];
   gets(str);   //input function
   printf("%s\n",str);
   printf("%d\n",strlen(str)); 
   char str2[100];*/
   //strcpy(str2,str); printf("%s\n",str2); printf("%d\n",strlen(str2));  //str k copy kore str2 te rakhe

   //strcat(str2,str); printf("%s\n",str2); printf("%d\n",strlen(str2)); //str k str2 er shate add kore de

   //char str1[]="abs"; char str3[]="bcs"; printf("%d",strcmp(str1,str3)); //chack kore j str1 r str3 ki same kina... jdi same hoi tahole ans zero dekhabe



    char str1[100]; gets(str1);
    char str2[100]; gets(str2);
    //fun(str);
    //printf("%d",stringlen(str1));
    //replace(str,'a','b');
    //reverse(str);
    //palindrome(str);
    //vow_cons_count(str1);
    //uppercase(str1);
    //lowercase(str1);
    //printf("%d",case_check('A'));
    //printf("%d",case_index('r'));
    //case_convertion(str1);
    //printf("%c",non_repeating(str1));         //ekhane vul ase
    //str_compare(str1,str2);
    //string_tail(str1,str2);
    //printf("%d",search(str1,'a'));
    //frequency_fault(str1);      //eta te problem ase
    //space_remover(str1);
    //frequency(str1);
    //string_compressor(str1);
    //pre_pelindrome(str1);
    //anagram(str1,str2);
    //vowel_cons(str1);
    //remove_multiple(str1);
    //longest_substring(str1);
    permutation(str1);
}