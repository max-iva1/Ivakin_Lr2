#pragma once
#include "utils.h"

using namespace std;

class Pipes {
public:
    void add();
    void View() const;
    void Edit();
    bool CheakByProperities(bool properties) const;
    bool CheakByName(const string& name) const;
    void SavePipe(ofstream& fout) const;
    void LoadPipe(ifstream& fin);
    int GetId() const;
    
private:
    int id = 0;
    static int nextId;
    string _name;
    int _length = 0;
    int _width = 0;
    bool _properties = false;
};