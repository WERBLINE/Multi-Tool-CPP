#include <iostream>
using namespace std;
//----------------
//structs
struct Math_process
{
    //الصفات
    float first_num;
    float second_num;
    int choice;

//الوظءف
void sum()
{
    cout << "-------------------------------\n";
    cout<<"the result of "<<first_num<<" + "<<second_num<<" = "<<first_num + second_num<<endl;
    cout << "-------------------------------\n";
}
void sub()
{
    cout << "-------------------------------\n";
    cout<<"the result of "<<first_num<<" - "<<second_num<<" = "<<first_num - second_num<<endl;
    cout << "-------------------------------\n";
}
void mult()
{
    cout << "-------------------------------\n";
    cout<<"the result of "<<first_num<<" * "<<second_num<<" = "<<first_num * second_num<<endl;
    cout << "-------------------------------\n";
}
void div()
{
    cout << "-------------------------------\n";
    cout<<"the result of "<<first_num<<" / "<<second_num<<" = "<<first_num / second_num<<endl;
    cout << "-------------------------------\n";
}

};
struct string_process
{
    string first_string;
    string second_string;
    int st_choice;
    void add_string()
    {
        cout << "-------------------------------\n";
        cout<<"The total text : "<<first_string<<" "<<second_string<<endl;
        cout << "-------------------------------\n";
    }
    void compare()
    {
    if(first_string.length() == second_string.length())
        {
        
        if(first_string==second_string)
        {
        cout<<"the two string are the same \n";
        }
        else
        {
          cout<<"the two string are not the same \n";
          cout << "-------------------------------\n";  
          for(int i = 0 ; i < first_string.length() ; i++)
          {
            if(first_string[i] != second_string[i])
            {
                cout<<"the "<< i+1 << " char is different they are "
                << "( " << first_string[i] <<" != " << second_string[i]<<" )\n";
                 cout << "-------------------------------\n"; 

            }

          }

        }
        }
    else
        {
          cout<<"the two string are not the same length\n";  
        }
    }

};


void input_math(Math_process &ob);
void input_string(string_process &ob1);

int main() {

    Math_process ob;
    string_process ob2;

int main_choice;
do{
there:
cout << "\nEnter The Mood You Want: \n"
                "\n1- Math Processes"
                "\n2- String Processes"
                "\n3- Exit";
        cout << "\n----------\n";
        cin >> main_choice;
        cout << "\n----------\n";
    switch(main_choice)
    {
        case 1 :
            input_math(ob);
            break;
        case 2 :
            input_string(ob2);
            break;
        case 3 :
            break;
        default :
            cout << "Enter A valid Number: \n";
            goto there;
    }
}while (main_choice != 3);







    return 0;
}
void input_math(Math_process &ob)
{
    do{
    there:
    cout<<"Enter the first num : \n";
    cin>>ob.first_num;
    cout << "-------------------------------\n";
    cout<<"Enter the scond num : \n";
    cin>>ob.second_num;
    cout << "-------------------------------\n";
    input_place:
 cout << "\n=============================================\n";
        cout << "Select the operation you want: "
        "\n1- Addition"
        "\n2- Subtraction"
        "\n3- Multiplication"
        "\n4- Division"
        "\n5- Enter new numbers "
        "\n6- return to main \n";
    cin>>ob.choice;

    switch (ob.choice)
    {
    case 1:
        ob.sum();
        break;
    case 2 :
        ob.sub();
        break;
    case 3 :
        ob.mult();
        break;
    case 4 :
        ob.div();
        break;
    case 5 :
        goto there;
        break;
    case 6 :
        break;

    default:
    cout << "Enter a valid number!!";
    goto input_place;
    }
}while(ob.choice != 6);
}
void input_string(string_process &ob1)
{
    do{
    there:
    cout<<"Enter the first string : \n";
    cin>>ob1.first_string;
    cout << "-------------------------------\n";
    cout<<"Enter the scond string : \n";
    cin>>ob1.second_string;
    cout << "-------------------------------\n";
    input_place:
 cout << "\nEnter The Operation You Want: "
                    "\n1- Add the two strings"
                    "\n2- Compare the two strings"
                    "\n3- Enter New Strings"
                    "\n4- Return To Main Page\n";
    cin>>ob1.st_choice;

    switch (ob1.st_choice)
    {
    case 1:
        ob1.add_string();
        break;
    case 2 :
        ob1.compare();
        break;
    case 3 :
        goto there;
        break;
    case 4 :
        break;
    default:
    cout << "Enter a valid number!!";
    goto input_place;
    }
}while (ob1.st_choice != 4);


}

