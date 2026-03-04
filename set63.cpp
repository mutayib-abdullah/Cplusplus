#include <iostream>
using namespace std;
class CWH
{
protected:
    string title;
    float rating;

public:
    CWH(string s, float r)
    {
        title = s;
        rating = r;
    }
    virtual void display()=0;
};

class CWHVideo: public CWH{
    float videoLength;
    public:
CWHVideo(string s, float r, float vl) : CWH(s,r){
    videoLength = vl;
}    void display(){
        cout<<"This is an amazing video with title "<<title<<endl;
        cout<<"Ratings: "<<rating<<endl;
        cout<<"Length of this video is: "<<videoLength<<endl;
    }
};
class CWHText: public CWH{
int words;
    public:
    CWHText(string s, float r, float wc): CWH(s,r){
words=wc;
    }
    void display(){
        cout<<"This is an amazing text with title "<<title<<endl;
        cout<<"Ratings: "<<rating<<endl;
        cout<<"No of words in this text are: "<<words<<endl;
    }
};
int main()
{
    string title;
    float rating, vlen;
    int words;

    //for code with harry video
    title = "Django tutorial";
    vlen = 25;
    rating = 4.7;
    CWHVideo djvideo(title,rating,vlen);

    //for code with harry text
    title = "Django tutorial Text";
    words = 55;
    rating = 5.7;
    CWHText djtext(title,rating,words);

    CWH* set[2];

    set[0]=&djvideo;
    set[1]=&djtext;

    set[0]->display();
    set[1]->display();


    return 0;
}