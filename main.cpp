#include "qlsv.h"
void main() {
    ListStu list;
    init(list);
    int choice;
    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Them sinh vien\n";
        cout << "2. Xuat danh sach\n";
        cout << "3. Tim sinh vien theo ma\n";
        cout << "4. Xoa sinh vien theo ma\n";
        cout << "0. Thoat\n";
        cout << "================\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
        case 1:
            nhapsv(list);
            break;
        case 2:
            xuatsv(list);
            break;
        case 3: {
            char id[10];
            cout << "Nhap ma sinh vien can tim: ";
            cin >> id;
            stu p = findstu(list, id);
            if (p != NULL)
                cout << " | Ho va ten: " << p->hoTen
                     << " | Gioi tinh: " << p->gioiTinh
                     << " | Lop: " << p->lop << endl;
            else
                cout << ">> Khong tim thay sinh vien!\n";
            break;
        }
        case 4: {
            char id[10];
            cout << "Nhap ma sinh vien can xoa: ";
            cin >> id;
            deletestu(list, id);
            xuatsv(list);
            break;
        }
        case 0:
            cout << ">> Thoat chuong trinh!\n";
            break;
        default:
            cout << ">> Lua chon khong hop le!\n";
        }
    } while (choice != 0);
}