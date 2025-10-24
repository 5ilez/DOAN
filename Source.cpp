#include"qlsv.h"
void init(ListStu& list) {
	list.first = list.last = NULL;
}
int isEmpt(ListStu list) {
	return (list.first == NULL ? 1 : 0);
}
stu createNode(Student x) {
    stu p = new Student;
    *p = x;
    p->next = NULL;
    p->pre = NULL;
    return p;
}
void addStu(ListStu& list, Student x) {
    stu p = createNode(x);
    if (isEmpt(list)) {
        list.first = list.last = p;
    }
    else {
        list.last->next = p;
        p->pre = list.last;
        list.last = p;
    }
}
bool isDuplicate(ListStu list, const char* id) {
    stu p = list.first;
    while (p != NULL) {
        if (strcmp(p->id, id) == 0)
            return true;
        p = p->next;
    }
    return false;
}
void nhapsv(ListStu& list) {
    Student student;
    cin.ignore();
    do {
        cout << "\nNhap MSSV (0: exit): ";
        cin.getline(student.id, 10);
        while (isDuplicate(list, student.id)) {
            cout << "\n>> Sinh vien nay da ton tai!";
            cout << "\n>> Vui long nhap lai MSSV: ";
            cin.getline(student.id, 10);
        }
        if (strcmp(student.id, "0") == 0) //Nhap MSSV = 0 de thoat
            break;
        cout << "\nNhap ho va ten: ";
        cin.getline(student.hoTen, 30);
        cout << "Nhap gioi tinh (1: Nam, 2: Nu): ";
        cin >> student.gioiTinh;
        cin.ignore();
        cout << "Nhap lop: ";
        cin.getline(student.lop,10);
        
        addStu(list, student);
    } while (1);
}
void xuatsv(ListStu list) {
    if (isEmpt(list)) {
        cout << "\n>> Danh sach rong!";
        return;
    }
    cout << "\nDANH SACH SINH VIEN\n";
    stu p = list.first;
    while (p != NULL) {
        cout << "Ma So Sinh Vien: " << p->id << endl
            << " | Ho va ten: " << p->hoTen
            << " | Gioi tinh: " << (p->gioiTinh == 1 ? "Nam" : "Nu")
            << " | Lop: " << p->lop << endl;
        p = p->next;
    }
}
stu findstu(ListStu list, const char* id) {
    stu p = list.first;
    while (p != NULL) {
        if (strcmp(p->id, id) == 0)
            return p;
        p = p->next;
    }
    return NULL;
}
void deletestu(ListStu& list, const char* id) {
    stu p = findstu(list, id);
    if (p == NULL) {
        cout << "\n>> Khong tim thay sinh vien can xoa!\n";
        return;
    }

    // Neu chi co 1 phan tu
    if (p == list.first && p == list.last) {
        list.first = list.last = NULL;
    }
    // Neu xoa dau
    else if (p == list.first) {
        list.first = p->next;
        list.first->pre = NULL;
    }
    // Neu xoa cuoi
    else if (p == list.last) {
        list.last = p->pre;
        list.last->next = NULL;
    }
    // Neu xoa giua
    else {
        p->pre->next = p->next;
        p->next->pre = p->pre;
    }

    delete p;
    cout << ">> Da xoa sinh vien thanh cong!\n";
}

