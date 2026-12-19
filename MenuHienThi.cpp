#include "Header.h"
#include "MenuHienThi.h"
#include "benhnhan.h"
#include "danhsachbenhnhan.h"
#include "hangdoi.h"
#include "danhsachthuoc.h"
#include "chandoanbenh.h"
#include "docghiFile.h"


void hienThiMenu()
{
	cout << "\n";
	cout << "==============================================\n";
	cout << "\033[31m       QUAN LY PHONG KHAM CHANH HUNG\033[37m         |\n";
	cout << "==============================================\n";
	cout << "|\033[36m 1. Quan Ly Ho So Benh Nhan     \033[37m            |\n";
	cout << "|\033[36m 2. Tim Kiem Ho So Benh Nhan     \033[37m           |\n";
	cout << "|\033[36m 3. Boc so vao cho kham          \033[37m           |\n";
	cout << "|\033[36m 4. Hien thi danh sach cho kham  \033[37m           |\n";
	cout << "|\033[36m 5. Chuan doan benh              \033[37m           |\n";
	cout << "|\033[36m 6. Quan ly tu thuoc             \033[37m           |\n";
	cout << "|\033[36m 7. Sap xep danh sach benh nhan  \033[37m           |\n";
	cout << "|\033[36m 8. Danh sach benh nhan          \033[37m           |\n";
	cout << "|\033[36m 9. Tim kiem thuoc               \033[37m           |\n";
	cout << "|\033[36m 0. Thoat chuong trinh		   \033[37m          |\n";
	cout << "==============================================\n";
	cout << "Nhap lua chon cua ban: ";
}

void tuyChonMenu(danhSachBN& ds, hangDoi& hd, DanhSachThuoc& dst, KetQuaKham kq)
{
	int chon;
	do
	{
		hienThiMenu();
		cin >> chon;
		if (chon < 1 || chon > 9)
			break;
		switch (chon) {
		case 1:
		{
			quanLyHoSoBN(ds);
			break;
		}
		case 2:
		{
			NODE p = timKiemBenhNhan(ds);
			if (p == NULL)
			{
				cout << "Khong tim thay benh nhan!";
				return;
			}
			hienthiThongTin_BN(p->data);
			break;
		}
		case 3:
		{
			NODE p = timKiemBenhNhan(ds);
			if (p == NULL)
			{
				cout << "Khong tim thay benh nhan!";
				break;
			}

			bocSo(hd, p);
			break;
		}
		case 4:
		{
			system("cls");
			cout << endl;
			hienThi_HD(hd);
			break;
		}
		case 5:
		{
			nhap_KetQuaKham(kq, hd, dst, ds);
			hienThi_KetQuaKham(kq);
			break;
		}
		case 6:
		{
			quanLyTuThuoc(dst);
			break;
		}
		case 7:
		{
			sapxep_HangDoi(hd, ds);
			break;
		}
		case 8:
		{
			hienthiDanhSach_TrangThaiBN(ds);
			break;
		}
		case 9:
		{
			hienthiThongTin_Thuoc(timKiemThuoc(dst)->data);
			break;
		}
		default:
			break;
		}
		ghiTatCa(ds, hd, dst);
		system("pause");
		system("cls");
	} while (true);


}

void hienThiquanLyHoSoBN()
{
	cout << "\n";
	cout << "==============================================\n";
	cout << "|\033[31m           QUAN LY HO SO BENH NHAN		  \033[37m|\n";
	cout << "==============================================\n";
	cout << "|\033[36m  1. Them benh nhan moi                     \033[37m|\n";
	cout << "|\033[36m  2. Xoa benh nhan khoi danh sach           \033[37m|\n";
	cout << "|\033[36m  3. Sua thong tin benh nhan                \033[37m|\n";
	cout << "|\033[36m  4. Hien thi danh sach benh nhan           \033[37m|\n";
	cout << "==============================================\n";
	cout << "Nhap lua chon cua ban: ";
}

void quanLyHoSoBN(danhSachBN& ds)
{
	system("cls");
	int chon;
	do
	{
		hienThiquanLyHoSoBN();
	chonlai:
		cin >> chon;
		if (chon < 1 || chon > 4)
			goto chonlai;
		switch (chon)
		{
		case 1:
		{
			them_BN(ds);
			break;
		}
		case 2:
		{
			xoa_BN(ds);
			break;
		}
		case 3:
		{
			suaThongTin_BN(ds);
			break;
		}
		case 4:
		{
			hienthiDanhSachBN(ds);

			break;
		}
		}
	} while (!true);
}

void hienThiquanLyTuThuoc()
{
	cout << "\n";
	cout << "==============================================\n";
	cout << "|\033[31m           QUAN LY HO SO TU THUOC			  \033[37m|\n";
	cout << "==============================================\n";
	cout << "|\033[36m  1. Them loai thuoc			              \033[37m|\n";
	cout << "|\033[36m  2. Xoa thuoc khoi danh sach		          \033[37m|\n";
	cout << "|\033[36m  3. Sua thong tin thuoc	                  \033[37m|\n";
	cout << "|\033[36m  4. Hien thi danh sach thuoc		          \033[37m|\n";
	cout << "==============================================\n";
	cout << "Nhap lua chon cua ban: ";
}

void quanLyTuThuoc(DanhSachThuoc& dst)
{
	system("cls");
	int chon;
	do
	{
		hienThiquanLyTuThuoc();
	chonlai:
		cin >> chon;
		if (chon < 1 || chon > 4)
			goto chonlai;
		switch (chon)
		{
		case 1:
		{
			them_Thuoc(dst);
			break;
		}
		case 2:
		{
			xoa_Thuoc(dst);
			break;
		}
		case 3:
		{
			suaThongTin_Thuoc(dst);
			break;
		}
		case 4:
		{
			hienthiDanhSachThuoc(dst);
			break;
		}
		}
	} while (!true);
}