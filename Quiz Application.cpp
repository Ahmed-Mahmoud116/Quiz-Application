

#include <iostream>
#include<string>
#include<cctype>
#include<vector>
using namespace std;
//declaring a class for a quiz application
class Quiz_Application
{
private:
	
	int Number_Of_Questions;
	vector<string>Questions;
	vector < vector<string>>Options;
	vector<char>Correct_Answers;
	vector<char>User_Answer;
	int score;
public:
	Quiz_Application(int num, vector<string>Q,vector < vector<string>>O, vector<char>CA)

	{
		/*Q->Questions
		O-> Options
		CA->Correct Answers
		*/
		Questions = Q;
		Options = O;
		Correct_Answers = CA;
		Number_Of_Questions = num;
		score = 0;
		
	}
	//functions that implement the quiz
	void Quiz()
	{
		for (int i = 0; i < Number_Of_Questions;i++)
		{
			cout << Questions[i] << endl;
			for (int j = 0; j < Options[i].size(); j++)
			{
				cout << Options[i][j] << endl;
			}
			char ans;
			do
			{
				cout << "Enter Your Answer(a/b/c/d) : ";
				 
				cin >> ans;
				ans = char(tolower(ans));
				
			} while (ans < 'a' || ans > 'd');
			User_Answer.push_back(ans);
			if (User_Answer[i] == Correct_Answers[i])
			{
				cout << "Correct!" << endl;
				cout << "------------------------" << endl;
				score++;
			}
			else
			{
				cout << "Wrong Answer, The Correct one was: " << Correct_Answers[i] << endl;
				cout << "------------------------" << endl;
			}

		}
		float percent = (score * 100.0) / Number_Of_Questions;
		if (percent >= 95)
		{
			cout << "Excellent!" << endl;
		}
		else if (percent >= 85 && percent < 95)
		{
			cout << "Good!" << endl;
		}
		else
		{
			cout << "Try Again" << endl;
		}
		cout << "Finished, Your Score is: " << score << " From " << Number_Of_Questions << endl;
		cout << "Your Percentage = " << percent;
		
	}
	
};


int main()
{
	//creating the questions
	const int Number_Of_Questions = 5;
	vector<string> Questions = { "Which Of the following is a true data type in c++?"
		  ,"Which of the following is true to print a string in c++?",
		   "What does (#include<iostream>)do?",
		   "What is the output of (cout<<8+13-10/2)?",
		   "what is a friend function?" };
	//creating the options of every question
	
	vector<vector<string>> options = {   
		{
		"a) Num",
		"b) const",
		"c) int",
		"d) for"
		},

		{
		"a) cout<<a;"
		,"b) cin>> x "
		,"c) cout<< Hello,World"
		,"d) None Of The Previous"
		},

		{
	"a) To declare variabls"
	,"b) to insert and display data"
	,"c) to create loops"
	,"d) To Declare Functions"
		},


		{
	"a) 16"
	,"b)17"
	,"c) 5.5"
	,"d) 18"

		},

		{
	"a) A functions that calls itself"
	,"b) A functions that can access private fields"
	,"c) A functions that can't access public fields"
	,"d) A function that returns value"
		}
	};

	//specifing the correct answer of every question
	vector<char> Correct_Answers = { 'c', 'd','b','a','b' };
	vector<char> User_Answer;
	cout << "Quiz on c++, Choose The Correct Answers!"<<endl;
	Quiz_Application Quiz1(Number_Of_Questions,Questions,options,Correct_Answers);
	Quiz1.Quiz();
			
			
		
		

}

