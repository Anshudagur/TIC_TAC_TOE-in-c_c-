#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <conio.h>

void printboard();
int checkwiner();
char board[]={'0','1','2','3','4','5','6','7','8','9'};
int main()
{	int player=1,input,status=-1;
	printboard();
	printf("\t\t\t\t\tPlayer 1 : x and Player 2 : o\n");
	while (status=-1)
	{
	in_p:     // go to statement
	player = (player % 2==0)?2:1;
	char mark=(player==1)?'x':'o';
 		printf("Please enter Number for player %d\n",player);
		scanf("%d",&input);
		if(board[input]=='x'||board[input]=='o')
		{
		goto in_p;
		player++;
		}
		if(input<1||input>9)
		{
		printf("Invalid Input\n");
		}
		board[input]=mark;
			system("cls"); // It can be used intsaed of clier screen include<stdlib.h> / <cstdlib>
		printboard();
		int result = checkwiner();
		if(result == 1)
		{
			printf("\tplayer %d Winer ^_^\t \n",player);
			return 0;
		}
		else if (result==0){
		printf("\tDraw!\t\n");
		return 0;
     	}
		player ++;
	
	}
	return 0;
}
// Display the TIC-TAC-TOE box
void printboard()
{ 
	printf("\n\n******TIC TAC TOE*******\n\n");
	printf("    |    |    \n");
	printf("  %c |  %c |  %c \n",board[1],board[2],board[3]);
	printf("____|____|____\n");
	printf("  %c |  %c |  %c \n",board[4],board[5],board[6]);
	printf("____|____|____\n");
	printf("    |    |    \n");
	printf("  %c |  %c |  %c \n",board[7],board[8],board[9]);
	printf("    |    |    \n");
	printf("\n\n");
}
// This part of the program is the logical part
int checkwiner(){
	if(board[1]==board[2]&&board[2]==board[3]){
		return 1;
	}
	if(board[1]==board[4]&&board[4]==board[7]){
		return 1;
	}
	if(board[1]==board[5]&&board[5]==board[9]){
		return 1;
	}
	if(board[3]==board[6]&&board[6]==board[9]){
		return 1;
	}
	if(board[7]==board[8]&&board[8]==board[9]){
		return 1;
	}
	if(board[3]==board[5]&&board[5]==board[7]){
		return 1;
	}
	if(board[2]==board[5]&&board[5]==board[8]){
		return 1;
	}
	if(board[4]==board[5]&&board[5]==board[6]){
		return 1;
	}
	
	int count=0 ;
	for(int i=1;i<=9;i++)
	{
		if(board[i]=='x'|| board[i]=='o')
		{
			count ++;
		}
	}
	if(count==9){
		return 0;
	}
	return -1;
}
