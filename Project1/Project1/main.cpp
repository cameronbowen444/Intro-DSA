
#include <iostream>
using namespace std;

class Cancer {
private:
    // VARIABLES
    int id;
    string name;
    string affectedLocation;
    string stage;
public:
    //DEFAULT CONSTRUCTOR();
    Cancer(){ id = 0; name = ""; affectedLocation = ""; stage = ""; }
    // CONSTRUCTOR(id, name);
    Cancer(int num, string n){
        id = num;
        name = n;
        affectedLocation = "";
        stage = "";
    }
    // CONSTRUCTOR(id, name, affected location, stage);
    Cancer(int num, string n, string a, string s){
        id = num;
        name = n;
        affectedLocation = a;
        stage = s;
    }
    
    // ACCESSORS
    int getId() { return id; }
    string getName() { return name; }
    string getAffectedLocation() { return affectedLocation; }
    string getStage() { return stage; }
    
    // MUTATORS
    void setId(int num) { id = num; }
    void setName(string n) { name = n; }
    void setAffectedLocation(string a) { affectedLocation = a; }
    void setStage(string s) { stage = s; }
    
};

int main() {
    // NEW PATIENTS
    Cancer cancer1;
    Cancer cancer2(44, "Skin Cancer");
    Cancer cancer3(55, "Lung Cancer", "Lungs", "Stage 3");
    
    
    cancer1.setId(22);
    cancer1.setName("Pancreatic Cancer");
    cancer1.setAffectedLocation("Pancreas");
    cancer1.setStage("Stage 2");
    
    cancer2.setAffectedLocation("Skin");
    cancer2.setStage("Stage 4");
    
    
    cout << "----Cancer 1------------" << endl;
    cout << "Id: " << cancer1.getId() << endl;
    cout << "Name: " << cancer1.getName() << endl;
    cout << "Affected Location: " << cancer1.getAffectedLocation() << endl;
    cout << "Stage: " << cancer1.getStage() << endl;
    cout << "------------------------" << endl;
    
    cout << endl;
    
    cout << "----Cancer 2------------" << endl;
    cout << "Id: " << cancer2.getId() << endl;
    cout << "Name: " << cancer2.getName() << endl;
    cout << "Affected Location: " << cancer2.getAffectedLocation() << endl;
    cout << "Stage: " << cancer2.getStage() << endl;
    cout << "------------------------" << endl;
    
    cout << endl;
    
    cout << "----Cancer 3------------" << endl;
    cout << "Id: " << cancer3.getId() << endl;
    cout << "Name: " << cancer3.getName() << endl;
    cout << "Affected Location: " << cancer3.getAffectedLocation() << endl;
    cout << "Stage: " << cancer3.getStage() << endl;
    cout << "------------------------" << endl;
    
    
    
    
    
    
    return 0;
}
