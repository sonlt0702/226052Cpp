#include <iostream>
#include <vector>
using namespace std;

void hoan_doi_c(int* a, int* b)
{
	int temp = *a;
	*a = *b;
	*b = temp;
}

void hoan_doi_cpp(int& a, int& b)
{
	int temp = a;
	a = b;
	b = temp;
}

double dien_tich(double canh)
{
	return canh * canh;
}

double dien_tich(double dai, double rong)
{
	return dai * rong;
}

double tinh_tien(double gia, int so_luong = 1, double giam_gia = 0)
{
	return gia * so_luong * (1 - giam_gia);
}

int main()
{
	vector<string> mon_an = { "Pho", "Com tam", "Hu tieu" };
	for (string item : mon_an)
	{
		cout << "- " << item << endl;
	}

	vector<string> gio_hang;
	vector<int> gia;

	gio_hang.push_back("Ao thun"); gia.push_back(100000);
	gio_hang.push_back("Quan jean"); gia.push_back(150000);
	gio_hang.push_back("Non"); gia.push_back(80000);

	int tong = 0;
	for (int i = 0; i < gio_hang.size(); i++)
	{
		cout << gio_hang[i] << ": " << gia[i] << endl;
		tong += gia[i];
	}
	cout << "Tong gia cac san pham: " << tong << endl;

	//double gia_tien_1 = tinh_tien(35000); // 35000
	//double gia_tien_2 = tinh_tien(35000, 3); // 105000
	//double gia_tien_3 = tinh_tien(35000, 3, 0.1); // 94500

	//cout << gia_tien_1 << " " << gia_tien_2 << " " << gia_tien_3 << endl;
	//double dthv = dien_tich(5);
	//double dthcn = dien_tich(4,6);

	//cout << "dthv: " << dthv << " dthcn: " << dthcn << endl;

	//int a = 5;
	//int b = 7;
	//hoan_doi_c(&a, &b);
	//cout << "a: " << a << " b: " << b << endl;
	//a = 5;
	//b = 7;
	//hoan_doi_cpp(a, b);
	//cout << "a: " << a << " b: " << b << endl;

	// viết code ở đây
	//int tuoi = 20;
	//double diem = 8.5;
	//string ten = "An";

	//cout << "Ten: " << ten << ", Tuoi: " << tuoi << ", Diem: " << diem << endl;

	//int tuoi = 0;
	//double diem = 0;
	//cout << "Nhap tuoi: ";
	//cin >> tuoi;
	//cout << "Nhap diem: ";
	//cin >> diem;

	//cout << "Tuoi da nhap: " << tuoi << endl;
	//cout << "Diem da nhap: " << diem << endl;

	//auto so_luong = 5; // int
	//auto gia = 35000.0; // double
	//auto ten = "An"; // string

	//cout << "Ten: " << ten << endl;

	//int an = 10; //0x1000 : 10
	//int* bi = &an; // 0x1234: 0x1000
	//int& bin = an; // 0x1000 : 10
	//bin = 20;
	//cout << an << endl;

	return 0;
}