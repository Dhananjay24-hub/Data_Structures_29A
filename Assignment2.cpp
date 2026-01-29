#include<iostream>
using namespace std;
class Student{
    int id;
    string name;
    int cetScore;
    bool admission_status;
    Student* left,*right;

    public:
    void create();
    void add();
    void insert(Student *root,Student *next);
    void display(Student * root);
    bool search(Student* root,int key);
    int height(Student *root);
    void topper(Student *root);
    void display_3toppers(Student* root);
    void iit(Student *root);
    void noniit(Student *root);
    int totalStud(Student *root);
    void loser(Student *root);
}b,*root=NULL,*st[20];

void Student::create(){
    root=new Student;
    root->id=0;
    root->name="reseerved";
    root->cetScore=90;
    root->admission_status=0;
    root->right=root->left=NULL;
}
void Student::add(){
    Student *next;
    int choice;
    do{
        next=new Student;
        cout<<"Enter the student id: ";
        cin>>next->id;
        cout<<"Enter the name :";
        cin>>next->name;
        cout<<"Enter the cet Score :";
        cin>>next->cetScore;

        if(next->cetScore < 90){
            next->admission_status=0;
        }
        else{
            next->admission_status=1;
        }
        next->left=next->right=NULL;
        insert(root,next);
        cout<<"Want to add one more student :";
        cin>>choice;
    }while(choice==1);
}
void Student::insert(Student* root,Student* next){
    
    if(root->cetScore < next->cetScore){
        if(root->right==NULL){
            root->right=next;
        }
        else{
            insert(root->right,next);
        }
    }
    else{
        if(root->left==NULL){
            root->left=next;
        }
        else{
            insert(root->left,next);
        }
    }
}
void Student::display(Student *root){
    Student * temp;
    int top=-1;
    temp=root;
    do{
    while(temp!=NULL){
        st[++top]=temp;
        temp=temp->left;
    }
    if(top!=-1){
        temp=st[top--];
        cout<<temp->id<<"\t"<<temp->name<<"\t"<<temp->cetScore<<"\t"<<temp->admission_status<<endl;
    }
    temp=temp->right;
}while(temp!=NULL || top!=-1);

}
bool Student::search(Student *root,int key){
    if(root==NULL){
        return false;
    }
    if(root->id==key){
        cout<<"Student found"<<endl;
        cout<<"\nid\tname\tcetScore\tadmission status"<<endl;
        cout<<root->id<<"\t"<<root->name<<"\t"<<root->cetScore<<"\t"<<root->admission_status<<endl;
        return true;
    }
    return search(root->left,key) || search(root->right,key);
}
int Student::height(Student *root){
    if(root==NULL){
        return -1;
    }
    int leftsub=height(root->left);
    int rightsub=height(root->right);
    return 1+(leftsub>rightsub?leftsub:rightsub);
}
void Student::topper(Student *root){
    if(root==NULL){
        return;
    }
    Student *temp;
    temp=root;
    while(temp->right!=NULL){
        temp=temp->right;
    }
    cout<<"\nid\tname\tcetScore\tadmission status"<<endl;
        cout<<temp->id<<"\t"<<temp->name<<"\t"<<temp->cetScore<<"\t"<<temp->admission_status<<endl;
}
void Student::display_3toppers(Student * root){
    Student* temp;
    int top=-1;
    int count=0;
    temp=root;
    do{
        while(temp!=NULL){
            st[++top]=temp;
            temp=temp->right;
        }
        if(top!=-1){
            temp=st[top--];
            if(count<3 && temp->cetScore!=90){
             cout<<temp->id<<"\t"<<temp->name<<"\t"<<temp->cetScore<<"\t"<<temp->admission_status<<endl;
              count++;
            }
        }
            temp=temp->left;
        
    }while(temp!=NULL || top!=-1 || count!=3);
}
void Student::iit(Student *root){
    if(root==NULL) return;

    iit(root->left);
    if(root->admission_status==1){
         cout<<root->id<<"\t"<<root->name<<"\t"<<root->cetScore<<"\t"<<root->admission_status<<endl;
    }
    iit(root->right);
}
void Student::noniit(Student *root){
    if(root==NULL) return;

    noniit(root->left);
    if(root->admission_status==0 && root->cetScore!=90){
         cout<<root->id<<"\t"<<root->name<<"\t"<<root->cetScore<<"\t"<<root->admission_status<<endl;
    }
    noniit(root->right);
}
int Student::totalStud(Student *root){
    if(root==NULL) return 0;
    int lh=totalStud(root->left);
    int rh=totalStud(root->right);

    return 1+(lh+rh);
}
void Student::loser(Student *root){
    if(root==NULL) return ;
    Student *temp=root;
    while(temp->left!=NULL){
        temp=temp->left;
    }
        cout<<"\nid\tname\tcetScore\tadmission status"<<endl;
        cout<<temp->id<<"\t"<<temp->name<<"\t"<<temp->cetScore<<"\t"<<temp->admission_status<<endl;
    
}
int main(){
    int choice;
while(1){
    cout<<"1.create node\n2.add\n3.display\n4.search\n5.height\n6.topper\n7.dissplay three toppers\n8.loser\n9.iit students\n10.non iit students\n11.total Students\n12.Exit\nEnter your choice :";
    cin>>choice;

    switch(choice){
        case 1:
        b.create();
        break;

        case 2:
        b.add();
        break;

        case 3:
        cout<<"\nid\tname\tcetScore\tadmission status"<<endl;
        b.display(root);
        break;

        case 4:
        {
            int k;
            cout<<"Enter the seat number to search :";
            cin>>k;
            if(!b.search(root,k)){
                cout<<"Student not found"<<endl;
            }
            break;
        }
        case 5:
        cout<<"The height of the tree is :"<<b.height(root)<<endl;
        break;
        case 6:
        cout<<"topper details :"<<endl;
        b.topper(root);
        break;

        case 7:
        cout<<"\nid\tname\tcetScore\tadmission status"<<endl;
        b.display_3toppers(root);
        break;
        case 8:
        cout<<"lowest marks :"<<endl;
        b.loser(root);
        break;
        case 9:
        cout<<"IIT Students :"<<endl;
         cout<<"\nid\tname\tcetScore\tadmission status"<<endl;
         b.iit(root);
         break;
         case 10:
         cout<<"NON IIT students :"<<endl;
          cout<<"\nid\tname\tcetScore\tadmission status"<<endl;
          b.noniit(root);
          break;
          case 11:
          cout<<"total no Students are :"<<b.totalStud(root)-1<<endl;
          break;
        case 12:
        cout<<"Exiting the program........."<<endl;
        return 0;
        break;

        default:cout<<"Invalid choice"<<endl;
    }
}
    return 0;

}
