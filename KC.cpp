#include "include/KC.h"

int KC::nextId = 0;

void KC::add() {
    id = ++nextId;
    cout << "введите название КС: ";
    INPUT_LINE(cin, _name);
    cout << "введите количество цехов: ";
    _quantity = GetCorrectNumber(0, 100000);
    cout << "введите количество цехов в работе: ";
    _count_work = GetCorrectNumber(0, 100000);
    cout << "введите запуск КС(1 - запустить, 0 - остановка): ";
    _station_class = GetCorrectNumber(0, 1);
}

void KC::View() const {
    cout << "Id: " << id << ", Название: " << _name 
         << ", количество цехов: " << _quantity 
         << " количество цехов в работе: " << _count_work 
         << " класс станции: " << _station_class << endl;
}

bool KC::CheakByName(const string& name) {
    return _name == name;
}

void KC::SaveKC(ofstream& fout) const {
    fout << id << " " << _name << " " << _quantity << " " 
         << _count_work << " " << _station_class << endl;
}

void KC::LoadKC(ifstream& fin) {
    fin >> id;
    fin >> _name;
    fin >> _quantity;
    fin >> _count_work;
    fin >> _station_class;
}

void KC::Edit() {
    cout << "введите работает ли КС(1 - работает, 0 - в ремонте): ";
    _station_class = GetCorrectNumber(0, 1);
}

double KC::IdleWorkshops() const {
    if (_quantity == 0) return 0.0;
    return (static_cast<double>(_quantity - _count_work) / _quantity) * 100.0;
}

int KC::GetId() const {
    return id;
}