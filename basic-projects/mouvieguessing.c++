#include <iostream>
#include <string>
using namespace std;

int main()
{
    string type, language, guess;

    cout << "Lets! start fun with movie game" << endl;
    cout << "so tell me which type of movie you preferred: \n 1.Horror \n 2.Action \n 3.suspense and thriller" << endl;
    getline(cin, type);

    cout << "If you also tell me which industry you mostly like to watch so we make game more interesting for you:  \n 1.Bollywood \n 2.Hollywood \n 3.Bhojpuri \n 4.South indian" << endl;
    getline(cin, language);

    if ((type == "Horror" || type == "1") && (language == "Bollywood" || language == "1"))
    {
        string fav = "Bhool Bhulaiyaa";
        int wrongGuessCount = 0;
        cout << "guess the movie name as your preference is: " << endl;
        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "wrong guess! try again" << endl;
            wrongGuessCount++;
            if (wrongGuessCount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuessCount << "wrong answer \n you want to use hint" << endl;
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie released in 2017" << endl;
                }
                else
                {
                    cout << "appreciate your courage best of luck" << endl;
                }
            }
            if (wrongGuessCount >= 10)
            {
                cout << "you entered " << wrongGuessCount << "wrong answer game over!" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "Horror" || type == "1") && (language == "Hollywood" || language == "2"))
    {
        string fav = "The Conjuring";
        cout << "guess the movie name as your preference: " << endl;
        int wrongGuesscount = 0;
        while (guess != fav)
        {
            getline(cin, guess);
            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "wrong guess! try again" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "you entered " << wrongGuesscount << " wrong answer" << endl;
                cout << "If you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie is released in 2013 and directed by James wan" << endl;
                }
                else {
                 cout << "appreciate your courage best of luck" << endl;
                }
            }
           
            if (wrongGuesscount >= 10)
            {
                cout << "you entered " << wrongGuesscount << "wrong answer game is end" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "Horror" || type == "1") && (language == "Bhojpuri" || language == "3"))
    {
        string fav = "Bargadwali gharwali";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;
        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }

            cout << "wrong guess! try again" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2026 and lead cast is arvind akela kallu" << endl;
                }
                else {
                 cout << "appreciate your courage best of luck" << endl;
                }
            }
            
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game over!" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "Horror" || type == "1") && (language == "South indian" || language == "4"))
    {
        string fav = "Masooda";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;

        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "wrong guess try again!" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2022 and directed by sai kiran" << endl;
                }
                else {
                 cout << "appreciate your courage best of luck" << endl;
                }
            }
            
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game over!" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "Action" || type == "2") && (language == "Bollywood" || language == "1"))
    {
        string fav = "Rocky Handsome";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;

        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2016 and directed by Nishikant Kamat and starring John Abraham" << endl;
                    continue;
                }
            }
            else {
                cout << "appreciate your courage best of luck" << endl;
            }
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game is end" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "Action" || type == "2") && (language == "Hollywood" || language == "2"))
    {
        string fav = "Rebel ridge";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;
        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "Wrong guess try again!" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2024 and directed Jeremy Saulnier." << endl;
                }
            }
            else {
                cout << "appreciate your courage best of luck" << endl;
            }
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game is end" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "Action" || type == "2") && (language == "Bhojpuri" || language == "3"))
    {
        string fav = "Sanki daroga";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;

        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2018" << endl;
                }
            }
            else {
                cout << "appreciate your courage best of luck" << endl;
            }
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game over!" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "Action" || type == "2") && (language == "south indian" || language == "4"))
    {
        string fav = "Thudarum";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;
        while (guess != fav)
        {
            getline(cin, guess);
            if (guess == "quit" || guess == "Quit")
            {
                cout << "you quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "Wrong guess try again!" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2025" << endl;
                }
            }
            else {
                cout << "appreciate your courage best of luck" << endl;
            }
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game over!" << endl;
                break;
            }
        }
        cout << "The movie name is: " << fav << endl;
       
    }
    else if ((type == "suspense and thriller" || type == "3") && (language == "Bollywood" || language == "1"))
    {
        string fav = "Drishyam";
        int wrongGuessCount = 0;
        cout << "guess the movie name as your preference is: " << endl;
        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "wrong guess! try again" << endl;
            wrongGuessCount++;
            if (wrongGuessCount == 5)
            {
                string choice;
                cout << "you are entered " << wrongGuessCount << " wrong answer \n if you want use hint: " << endl;
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "movie is released in 2007" << endl;
                } 
            } else {
                cout << "appreciate your courage best of luck" << endl;
            }
            if(wrongGuessCount >= 10) {
                cout << "you entered " << wrongGuessCount << "wrong over!" << endl;
                break;
            }
        }
        
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "suspense and thriller" || type == "3") && (language == "Hollywood" || language == "2"))
    {
        string fav = "Gone girl";
        cout << "guess the movie name as your preference is: " << endl;
        int wrongGuesscount = 0;
        while (guess != fav)
        {
            getline(cin, guess);
            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "wrong guess! try again" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "you entered " << wrongGuesscount << " wrong answer" << endl;
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "the movie is a 2014 American psychological thriller film directed by David Fincher" << endl;
                }
            }
            else {
                cout << "appreciate your courage best of luck" << endl;
            }
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game over!" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "suspense and thriller" || type == "3") && (language == "Bhojpuri" || language == "3"))
    {
        string fav = "Kohbar";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;
        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }

            cout << "wrong guess! try again" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2026" << endl;
                }
                else {
                 cout << "appreciate your courage best of luck" << endl;
                }
            }
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game over!" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else if ((type == "suspense and thriller" || type == "3") && (language == "South indian" || language == "4"))
    {
        string fav = "Rangi taranga";
        int wrongGuesscount = 0;
        cout << "guess the movie name as your preference: " << endl;

        while (guess != fav)
        {
            getline(cin, guess);

            if (guess == "quit" || guess == "Quit")
            {
                cout << "you have quit the game" << endl;
                break;
            }

            if (guess == fav)
            {
                cout << "congratulations! you have guessed the movie name correctly" << endl;
                break;
            }
            cout << "Wrong guess! try again" << endl;
            wrongGuesscount++;
            if (wrongGuesscount == 5)
            {
                string choice;
                cout << "You entered " << wrongGuesscount << " wrong answer \n you want to use hint: ";
                getline(cin, choice);
                if (choice == "yes" || choice == "Yes")
                {
                    cout << "Movie release in 2015" << endl;
                }
                else {
                  cout << "appreciate your courage best of luck" << endl;
                }
            }
            if (wrongGuesscount >= 10)
            {
                cout << "you entered" << wrongGuesscount << " game over!" << endl;
                break;
            }
        }
        cout << "the movie name is: " << fav << endl;
    }
    else {
        cout << "Invalid input \n Try to give input according to menu" << endl;
    }
}
