#include<stdio.h>
enum GAMESTATE{     //enum er vitore ja kisu listed kora hobe oigula sserially numbering kora hoi jai 
    GAME_OVER,  //0
    PLAYING,    //1
    PAUSE,      //2
};
int main(){
    enum GAMESTATE currentstate=1;  //etate 1 mane PLAYING bujacche
    if(currentstate==GAME_OVER){
        printf("End");
    }
    else if(currentstate==PLAYING){
        printf("Game is ON");
    } 
    else if(currentstate==PAUSE){
        printf("Game temporarily OFF");
    }
}