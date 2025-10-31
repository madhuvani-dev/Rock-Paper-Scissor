#include<iostream>
#include<cstdlib> //for rand() and srand()
#include<ctime> //for time()
using namespace std;
class game
{
	public:
		int rock=1, paper=2, scissor=3, user1, user2, status=1;
		void intro()
		{
			cout<<"----------------INSTRUCTIONS------------------"<<endl;
			cout<<"Rock = 1, Paper = 2, Scissor = 3"<<endl;
		}
		void put_data()
		{
			cout<<"Your choice(1/2/3):"<<endl;
			cin>>user1;
			//computer generates random choice b/w 1&3
			user2 = (rand()%3)+1;
			cout<<"Computer choice:"<<user2<<endl;
		}
		void play()
		{
			 if(user1==rock && user2==scissor)
			{
				cout<<"YOU WON"<<endl;
			}
			else if(user1==scissor && user2==rock)
			{
				cout<<"COMPUTER WON"<<endl;
			}
			else if(user1==scissor && user2==paper)
			{
				cout<<"YOU WON"<<endl;
			}
			else if(user1==paper && user2==scissor)
			{
				cout<<"COMPUTER WON"<<endl;
			}
			else if(user1==paper && user2==rock)
			{
				cout<<"YOU WON"<<endl;
			}
			else if(user1==rock && user2==paper)
			{
				cout<<"COMPUTER WON"<<endl;
			}
			else if(user1== user2)
			{
				cout<<"IT'S A DRAW"<<endl;
			}
			else
			{
				cout<<"Invalid choice! Please pick 1,2 or 3."<<endl;
			}
		
		 cout<<"Do you want to play again?"<<endl;
		 cout<<"1 for yes / 0 for no"<<endl;
		 cin>>status;
	 }
};
int main()
{
	srand(time(0)); //seed random number generation
	game g1;
	g1.intro();
	do{
		g1.put_data();
		g1.play();
	}
	while(g1.status);
	return 0;
}
