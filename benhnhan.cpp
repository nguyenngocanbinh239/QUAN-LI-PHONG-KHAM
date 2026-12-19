#include "Header.h"
#include "benhnhan.h"


void nhapTT_BN(benhNhan& t)
{
	int ngay, thang, nam;
	int _gioiTinh;
	char _lydoKham[50];
	//Ho va Ten
	{
		cin.ignore();
		cout << "Ho va Ten: ";
		cin.getline(t.hoTen, 30);
	}
	//ngaySinh
	{
	nhapNam:
		cout << "Nam sinh: ";
		cin >> nam;
		if (nam < 1 || nam > 2026)
			goto nhapNam;

	nhapThang:
		cout << "Thang sinh: ";
		cin >> thang;
		if (thang > 12 || thang < 1)
			goto nhapThang;
	nhapNgay:
		cout << "Ngay sinh: ";
		cin >> ngay;
		if (thang == 1 || thang == 3 || thang == 5 ||
			thang == 7 || thang == 8 || thang == 10 ||
			thang == 12)
		{
			if (ngay < 1 || ngay > 31)
				goto nhapNgay;
		}
		else if (thang == 2)
		{

			if (nam % 400 == 0 || (nam % 4 == 0 && nam % 100 != 0))
			{
				if (ngay < 1 || ngay > 29)
					goto nhapNgay;
			}
			else
			{
				if (ngay < 1 || ngay > 28)
					goto nhapNgay;
			}

		}
		else
		{
			if (ngay < 1 || ngay > 30)
				goto nhapNgay;
		}

		sprintf(t.ngaySinh, "%d/%d/%d", ngay, thang, nam);

	}
	//Gioi tinh
	{
	gioiTinh:
		cout << "Gioi tinh(Nam: 0 || Nu: 1): ";
		if (!(cin >> _gioiTinh))
		{
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "Vui long nhap so\n";
			goto gioiTinh;
		}
		{
			if (_gioiTinh < 0 || _gioiTinh > 1)
				goto gioiTinh;
		}
		if (_gioiTinh == 0)
			t.gioiTinh = 0;
		else
			t.gioiTinh = 1;
	}
	//Ly do kham
	{
		cin.ignore();
		cout << "Ly do kham: ";
		cin.getline(t.lydoKham, 50);
	}

}
void hienthiThongTin_BN(benhNhan bn)
{
	cout << "\n==========================================\n";
	cout << "          THONG TIN BENH NHAN             \n";
	cout << "==========================================\n";
	cout << "Ma benh nhan : " << bn.maBN << endl;
	cout << "Ho va ten    : " << bn.hoTen << endl;
	cout << "Ngay sinh    : " << bn.ngaySinh << endl;
	if (bn.gioiTinh == 0)
		cout << "Gioi tinh    : Nam " << endl;
	else if (bn.gioiTinh == 1)
		cout << "Gioi tinh    : Nu " << endl;
	cout << "Trieu chung  : " << bn.lydoKham << endl;
	cout << "==========================================\n";
}

