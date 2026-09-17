// Thurston's program (mostly)
#include <iostream>
#include <vector>
#include <utility>

using namespace std;

int main() {
	int answer = 0;
	int question = 0;
	string guess;
	
	vector<pair<string, string>> questions; 
	
	questions.push_back({"Whats 1 + 1 in binary ", "10"});
	questions.push_back({"What does the name of ^ operator? ", "XOR"});	

	while (question < questions.size()) {

	cout << questions[question].first;
	cin >> guess;


	while (guess != questions[question].second){
                cout << "try again ";
                cin >> guess;
        }

	cout << "good job" << endl;
	question++;
	}


	return 0;
}
