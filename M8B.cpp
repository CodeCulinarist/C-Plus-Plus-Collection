// this program demonstrates how a magic 8 ball works.
#include <iostream>
#include <vector>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;
//Function prototype for the vector
void respond(vector<string>);
int main() {
	ifstream answers; // the source for our responses
	string responses; // the question the user will ask
	char ShakeAgain;  //Flag for repetition
	do {
		cout << "Tell the Magic 8 ball your response and \n" << "he will respond." << endl;
		getline(cin, responses);
		cout << "You asked " << responses << endl;
		answers.open("8ballresponses.txt");
		vector<string> answer;
		for (int count = 0; count <= 11; count++)
		{
			string line;
			if (getline(answers, line)) {
				answer.push_back(line);
			}
			else {
				//once the file has reached it's end:
				cerr << "error reading file." << endl;
				break;
			}
		}
		respond(answer);
		answers.close();
		cout << "do you want to shake the 8 ball again?" << endl;
		cin >> ShakeAgain;
		cin.ignore();
	} while (ShakeAgain == 'Y' || ShakeAgain == 'y');
	return 0;
}
void respond(vector<string> vect) {
	srand(time(0));
	int randomresponse = rand() % 12;
	cout << "The magic 8 ball responds with: " << endl;
	cout << vect[randomresponse] << endl;
}