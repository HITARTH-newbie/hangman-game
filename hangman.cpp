    #include<iostream>
    #include<vector>
    #include<cstdlib>
    #include<ctime>
    #include <set>
    #include <cctype>
    using namespace std;
    int main()
    {
        vector <string> s={"apple","banana","orange"};
        srand(time(0));
        char playagain;
        do
        {
        int x=rand()%s.size();
        //cout<<s[x]<<endl;
        string word=s[x];
        string display(word.length(),'_');
        cout<<display<<endl;


        int lives=6;
        int wrongguess=0;
        set<char>tried;
        while(wrongguess<lives && display!=word)
        {
            char guess;
            cout<<"ENTER A LETTER"<<endl;
            cin>>guess;
            guess=tolower(guess);
            if(!isalpha(guess))
            {
                cout<<"PLEASE ENTER A VALID GUESS"<<endl;
                continue;
            }
            if(tried.count(guess)==1)
           {
             cout<<"ALREADY TRIED"<<endl;
             continue;
           }
            tried.insert(guess);
            bool found=false;
            for(int i=0;i<word.length();i++)
            {
                if(guess==word[i])
                {
                    found=true;
                    display[i]=guess;
                }
            }
            if(found==false)
            {
                wrongguess++;
            }
            cout<<"LIVES REMAINING ="<<lives-wrongguess<<endl;
            cout<<display<<endl;
        }


        if (display == word) 
        {
        cout << "You won! The word was " << word << endl;
        }        
        else 
        {
        cout << "You lost! The word was " << word << endl;
        }
            cout<<"play again y/n"<<endl;
            cin>>playagain;
    }
    while(playagain=='y');
    cout<<"THANKS FOR PLAYING"<<endl;
}
