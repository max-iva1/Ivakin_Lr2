#pragma once
#include "pipe.h"

class KC {
private:
    int id = 0;
    static int nextId;
    string _name;
    int _quantity = 0;
    int _count_work = 0;
    bool _station_class = false;
    
public:
    void add();
    void View() const;
    void Edit();
    bool CheakByName(const string& name);
    void SaveKC(ofstream& fout) const;
    void LoadKC(ifstream& fin);
    double IdleWorkshops() const;
    int GetId() const;
};