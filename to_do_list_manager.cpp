#include<bits/stdc++.h>
using namespace std;
struct Task {
    string description;
    bool isCompleted;
};
// We are using const beacuse we are just accessing the vector we are not going 
// to change the array
void viewTask(const vector<Task>&Tasks){
    if(Tasks.empty()){
        cout << "No Tasks  in the list" << endl;
        return ;
    }
    cout<< "Your tasks are:-> " << endl;
    for(int i=0;i<Tasks.size();i++){
        cout << i+1 << "."<< Tasks[i].description << "----->";
        if(Tasks[i].isCompleted)
        cout << "Completed" << endl;
        else
        cout << "Pending" << endl;
    } 
}

void insertingTask(vector<Task>&Tasks){
    string s;
    cin.ignore();//To ignore the leftover lines
    cout << "Enter your tasks" << endl;
    getline(cin,s);

    Tasks.push_back({s,false});//Pushing the string and mark as false->pending

    cout << "Task inserted succesfully" << endl;

}
void removeTask(vector<Task>&Tasks){
    if(Tasks.empty())
    {
        cout << "No task left to delete " << endl;
        return ;
    }
    int index;
    cout << "Enter the index of task which you want to delete-->" << endl;
    cin >> index;
    if(index < 1 || index > Tasks.size()){
        cout << "Invalid index " << endl;
        return ;
    }
    Tasks.erase(Tasks.begin() + index-1);
    cout << "Task removed succesfully" << endl;
}

void markCompleted(vector<Task>&Tasks){
      if(Tasks.empty())
    {
        cout << "No task left " << endl;
        return ;
    }
    int index;
    cout << "Enter the index of task->" << endl;
    cin >> index;
    if(index < 1 || index > Tasks.size()){
        cout << "Invalid index " << endl;
        return ;
    }
    Tasks[index-1].isCompleted=true;
    cout << "Mark completed successfully" << endl;
}


int main(){
    vector<Task>Tasks;
    int choice;

    while(true){
        cout << "<---------TO DO LIST---------->"<< endl;
        cout << "Press 1 for insert any task " << endl;
        cout << "Press 2 for remove any task " << endl;
        cout << "Press 3 for Mark task as completed " << endl;
        cout << "Press 4 for see your List " << endl;
         cout << "Press 5 for exit  " << endl;

        cin >> choice;
        switch(choice){
            case 1:
            insertingTask(Tasks);
            break;
            case 2:
            removeTask(Tasks);
            break;
            case 3:
            markCompleted(Tasks);
            break;
            case 4:
            viewTask(Tasks);
            break;
            case 5:
            cout << "Exit from the list" << endl;
            return 0;
            default:
            cout << "Invalid number" << endl;
            break;

        }

    }
}