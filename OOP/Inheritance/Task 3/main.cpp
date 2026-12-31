#include <iostream>
#include <string>

using namespace std;

class Project {
    protected:
        string name;

    public:
        Project() : name("Unknown") {}

        Project(const string& name) : name(name) {}


};

class TeamMember {
    protected:
        string member;

    public:
        TeamMember(const string& member) : member(member) {}

};


class Task {
    protected:
        string task;

    public:
        Task(const string& task) : task(task) {}
};

class ProjectTeamMember : public Project, public TeamMember {
    public:
        ProjectTeamMember(const string& name, const string& member) : Project(name), TeamMember(member) {}

        void displayProjectTeamMember() const {
            cout << "---Project Team Member Information---" << endl;

            cout << "Project: " << name << endl;
            cout << "Team Member: " << member << endl;

        } 
};

class TeamMemberTask : public TeamMember, public Task {
    public:
        TeamMemberTask(const string& member, const string& task) : TeamMember(member), Task(task) {}

        void displayTeamMemberTask() const {
            cout << "---Team Member Task Information---" << endl;

            cout << "Team Member: " << member << endl;
            cout << "Task: " << task << endl;
        }
};

int main() {

    system("clear");

    ProjectTeamMember ptm("Project X", "Alice");
    TeamMemberTask tmt("Bob", "Code Review");

    cout << "Project Team Member Information:" << endl;
    ptm.displayProjectTeamMember();

    cout << "\nTeam Member Task Information:" << endl;
    tmt.displayTeamMemberTask();

    return 0;
}
