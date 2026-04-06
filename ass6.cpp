#include<iostream>
#include<vector>
#define Size 10
using namespace std;

vector<int> key(10);
vector<int> chain(10);
int n, c = 0;

class student{
    int loc, prn, marks;
    string name;

public:
    void create();
    void display();
    void insert();
    void search();
    void del();
} h[Size];

void student::create(){
    cout<<"Enter the no of students :";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<"Enter the prn:";
        cin>>key[i];
    }

    for(int i=0;i<Size;i++){
        h[i].loc = i;
        h[i].prn = -1;
        chain[i] = -1;
    }
}

void student::insert(){
    for(int i=0;i<n;i++){
        int idx = key[i] % Size;
        int pos = idx;

        do{
            if(h[idx].prn == -1){
                h[idx].prn = key[i];

                cout<<"Enter the name :";
                cin>>h[idx].name;

                cout<<"Enter the marks :";
                cin>>h[idx].marks;

                c++;

                
                int temp = key[i] % Size;
                int p = temp;

                while(chain[p] != -1){
                    p = chain[p];
                }

                if(p != idx){
                    chain[p] = idx;
                }

                break;
            }
            else{
                idx = (idx + 1) % Size;

                if(c > 9){
                    cout<<"the load factor is increased:"<<endl;
                    break;
                }
            }

        }while(true);
    }
}
void student::search(){
    int k;
    cout<<"ENter the prn to search :";
    cin>>k;
    int idx=k%Size;
    int it=0;
    while(it<Size){
        if(h[idx].prn==k){
             cout<<h[idx].loc<<"\t";
        cout<<h[idx].prn<<"\t";
        cout<<h[idx].name<<"\t";
        cout<<h[idx].marks<<endl;
        break;

        }
        if(chain[idx]==-1){
            cout<<"NOt found"<<endl;
            break;
        }
        idx=chain[idx];
    }
    if(it>=Size){
        cout<<"NOt found:"<<endl;
    }
}
void student::del(){
    int k;
    cout<<"ENter the prn to delete :";
    cin>>k;
    int idx=k%10;
    int it=0;
    while(it<Size){
        if(h[idx].prn==k){
            cout<<"STudent with prn :"<<k<<": has been deleted successfully !"<<endl;
            h[idx].prn=-1;
            h[idx].name="deleted";
            h[idx].marks=0;
            break;
        }
        else{
            idx=chain[idx];
            if(chain[idx]==-1){
                cout<<"NOT FOund "<<endl;
                break;
            }
        }
    }
    if(it>=Size){
        cout<<"NOT FOUND"<<endl;
    }
}
void student::display(){
    for(int i=0;i<Size;i++){
        cout<<h[i].loc<<"\t";
        cout<<h[i].prn<<"\t";
        cout<<h[i].name<<"\t";
        cout<<h[i].marks<<"\t";
        cout<<chain[i]<<endl;
    }
}

int main(){
    student h1;
    int choice;

    do{
        cout<<"\n----- MENU -----\n";
        cout<<"1. Create\n";
        cout<<"2. Insert\n";
        cout<<"3. Display\n";
        cout<<"4. Search\n";
        cout<<"5. Delete\n";
        cout<<"6. Exit\n";
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                h1.create();
                break;

            case 2:
                h1.insert();
                break;

            case 3:
                h1.display();
                break;

            case 4:
                h1.search();
                break;

            case 5:
                h1.del();
                break;

            case 6:
                cout<<"Exiting...\n";
                break;

            default:
                cout<<"Invalid choice!\n";
        }

    }while(choice != 6);

    return 0;
}
    
