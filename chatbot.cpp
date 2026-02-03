#include <iostream>
#include <string>
#include <ctype.h>
using namespace std;

class ChatBot {
public:
    string getQues(string ques) {
        if (ques == "hi" || ques == "hello") {
            return "Hello there!";
        } else if (ques == "how are you?") {
            return "I am just a program, but I am doing well.";
        } else if (ques == "what is your name?") {
            return "I am a simple Chatbot.";
         
        } else if (ques == "what is the addition of 2+2?") {
            return "The result is: 4.";
        } else if (ques == "what is the multiplication of 3*4?") {
            return "The result is: 12.";
        } else {
            return "Sorry, I don't understand that.";
        }
    }
};

int main() {
    ChatBot bot;
    string input;

    cout << "Chatbot: Hello! Type something." << endl;

    while (true) {
        cout << "You: ";
        getline(cin, input);
        
        // Convert to lowercase manually
        for (int i = 0; i < input.length(); i++) {
            input[i] = tolower(input[i]);
        }

        if (input == "bye") {
            cout << "Chatbot: Goodbye!" << endl;
            break;
        }

        
        cout << "Chatbot: " << bot.getQues(input) << endl;
    }

    return 0;
}

