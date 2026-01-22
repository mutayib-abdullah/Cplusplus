#include <iostream>
using namespace std;



class Student
{
protected:
    int roll_number;

public:
    void set_number(int);
    void print_number(void);
};
void Student ::set_number(int r)
{
    roll_number = r;
}
void Student ::print_number()
{
    cout << "The roll no of the student is " << roll_number << endl;
}



class Test : virtual public Student
{
protected:
    float maths;
    float physics;

public:
    void set_marks(float, float);
    void print_marks(void);
};
void Test ::set_marks(float m1, float m2)
{
    maths = m1;
    physics = m2;
}
void Test ::print_marks()
{
    cout << "Marks obtained in maths are: " << maths << endl;
    cout << "Marks obtained in physics are: " << physics << endl;
}



class Sports : virtual public Student
{
    protected:
    float score;

public:
    void set_score(float sc)
    {
        score = sc;
    }
    void print_score(void)
    {
        cout << "Your PT score is " << score << endl;
    }
};



class Result:  public Test,  public Sports{
    private:
    float total;
    public:
    void display(void){
        total = maths + physics + score;
        print_number();
        print_marks();
        print_score();
        cout<<"Your total score is: "<<total<<endl;
    }
};

  int main(){
    Result harry;
    harry.set_number(4200);
    harry.set_marks(78.9, 99.5);
    harry.set_score(9);
    harry.display();
    return 0;
}