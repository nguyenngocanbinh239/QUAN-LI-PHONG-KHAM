#include "Header.h"
#include "thuoc.h"


void nhapThuoc(thuoc& t)
{
	int nam;
	double gia;
	//Ten thuoc
	{
		cin.ignore();
		cout << "Ten thuoc: ";
		cin.getline(t.tenThuoc, 30);
	}
	//Nam tiep nhan thuoc
	{
	nhapNam:
		cout << "Nam tiep nhan: ";
		cin >> nam;
		if (nam < 1900 || nam > 2026)
			goto nhapNam;
		t.namTiepNhan = nam;
	}
	//Gia 
	{
	nhapGia:
		cout << "Don Gia: ";
		cin >> gia;
		if (gia < 1)
			goto nhapGia;
		t.donGia = gia;
	}

}

void hienthiThongTin_Thuoc(thuoc t)
{
	cout << "\n==========================================\n";
	cout << "            THONG TIN THUOC             \n";
	cout << "==========================================\n";
	cout << "Ma thuoc    : " << t.maThuoc << endl;
	cout << "Ten thuoc : " << t.tenThuoc << endl;
	cout << "Nam tiep nhan : " << t.namTiepNhan << endl;
	cout << "Don gia  : " << t.donGia << endl;
	cout << "==========================================\n";
}