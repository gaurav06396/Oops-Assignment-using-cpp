cout << "Enter Name: ";
cin >> name;
}
friend ostream& operator<<(ostream& out, Employee e) {
out << "Employee ID: " << e.id << endl;
out << "Employee Name: " << e.name;
return out;
}
};
int main() {
Employee e;
e.input();
cout << e;
return 0;
}
