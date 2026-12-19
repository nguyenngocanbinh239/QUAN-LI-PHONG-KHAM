#include "hangdoi.h"
#include "benhnhan.h"
#include "danhsachbenhnhan.h";
#include "hamphu.h"

void khoiTaoHD(hangDoi& hd)
{
	hd.cuoi = hd.dau = NULL;
}

NODE_HD taoNodeHD(NODE& bn)
{
	NODE_HD p = new NodeHD;
	p->benhnhan = bn->data;
	p->next = NULL;
	return p;
}

void taoSTT(hangDoi hd, NODE_HD& bn)
{
	if (hd.dau == NULL)
	{
		sprintf(bn->stt, "001");
	}
	else
	{
		int so = atoi(hd.cuoi->stt);
		sprintf(bn->stt, "%03d", so + 1);
	}
}

void bocSo(hangDoi& hd, NODE& bn)
{
	if (kiemtra(hd, bn))
	{
		return;
	}
	NODE_HD p = taoNodeHD(bn);
	taoSTT(hd, p);

	if (hd.dau == NULL)
	{
		hd.dau = hd.cuoi = p;
	}
	else
	{
		NODE_HD tmp = hd.dau;
		while (tmp->next != NULL)
		{
			tmp = tmp->next;
		}
		tmp->next = p;
		hd.cuoi = p;
	}
	bn->data.trangthai = ChoKham;
	p->benhnhan.trangthai = ChoKham;
	cout << "\nBoc so thanh cong!";
	cout << "\nSo thu tu benh nhan: " << p->stt;
	cout << endl;
}

void hienThi_HD(hangDoi hd)
{
	NODE_HD tmp = hd.dau;
	while (tmp != NULL)
	{
		cout << "\nSo Thu Tu: " << tmp->stt;
		cout << "\t" << tmp->benhnhan.maBN << "\t" << tmp->benhnhan.hoTen;
		cout << endl;
		tmp = tmp->next;
	}
}

bool kiemtra(hangDoi hd, NODE bn)
{
	NODE_HD tmp = hd.dau;

	while (tmp != NULL)
	{
		if (strcmp(tmp->benhnhan.maBN, bn->data.maBN) == 0)
		{
			cout << "\nBenh nhan da boc so, khong the thuc hien !!";
			cout << "\nSo thu tu da boc : " << tmp->stt;
			return true;
		}
		tmp = tmp->next;
	}
	return false;
}

benhNhan* goiBenhNhan(hangDoi& hd)
{
	if (hd.dau == NULL)
		return NULL;
	NODE_HD tmp = hd.dau;
	benhNhan* bn = new benhNhan(tmp->benhnhan);   

	hd.dau = tmp->next;
	if (hd.dau == NULL)        
		hd.cuoi = NULL;

	delete tmp;
	return bn;
}

NODE_HD timKiemBenhNhan_HD(hangDoi hd)
{
	char tk[10];
	cin.ignore();

	do
	{
		cout << "----------------------\n";
		cout << "(VUI LONG NHAP DUNG MA SO GOM 5 CHU SO.)";
		cout << "\nNhap ma so BN : ";
		cin.getline(tk, 10);
		if (strlen(tk) == 5 && tk[0] == 'B' && tk[1] == 'N')
			break;
		cout << "Ma BN khong hop le! Vui long nhap lai.\n";
	} while (true);


	NODE_HD tmp = hd.dau;
	while (tmp != NULL)
	{
		if (strcmp(tk, tmp->benhnhan.maBN) == 0)
		{
			return tmp;
		}
		tmp = tmp->next;
	}
	cout << "\nKHONG TIM THAY BENH NHAN CO MA SO " << tk;
	cout << endl;
	return NULL;
}

void sapxep_HangDoi(hangDoi& hd, danhSachBN& ds)
{
	hienThi_HD(hd);

	NODE_HD p = timKiemBenhNhan_HD(hd);
	if (p == NULL)
	{
		cout << "\nKhong tim thay benh nhan";
		return;
	}
	
	xoaManHinh();
	int chon;

	do
	{
		cout << "\n";
		cout << "==============================================\n";
		cout << "|\033[31m           QUAN LY HANG DOI       		  \033[37m|\n";
		cout << "==============================================\n";
		cout << "|\033[36m  1. Dua len dau hang doi                   \033[37m|\n";
		cout << "|\033[36m  2. Dua len tren 1 vi tri                  \033[37m|\n";
		cout << "|\033[36m  3. Dua xuong cuoi hang doi                \033[37m|\n";
		cout << "|\033[36m  4. Vi tri khac                            \033[37m|\n";
		cout << "==============================================\n";
		cout << "Nhap lua chon cua ban: ";
		cin >> chon;
		if (chon > 0 || chon < 5)
			break;
	} while (true);
	switch (chon)
	{
	case 1:
	{
		hoanVi_data(p->benhnhan, hd.dau->benhnhan);
		xoaManHinh();
		hienThi_HD(hd);
		cout << endl;
		break;
	}
	case 2:
	{
		NODE_HD tmp = hd.dau;
		if (strcmp(p->stt, tmp->stt) == 0)
			break;
		while (tmp->next != p)
		{
			tmp = tmp->next;
		}
		hoanVi_data(tmp->benhnhan, p->benhnhan);
		xoaManHinh();
		hienThi_HD(hd);
		cout << endl;
		break;

	}
	case 3:
	{
		hoanVi_data(p->benhnhan, hd.cuoi->benhnhan);
		xoaManHinh();
		hienThi_HD(hd);
		cout << endl;
		break;
	}
	case 4: 
	{
		char stt[10];
		cin.ignore();
		cout << "\nNhap so thu tu: ";
		cin.getline(stt, 10);

		NODE_HD tmp = hd.dau;

		while (tmp != NULL)
		{
			if (strcmp(tmp->stt, stt) == 0)
				break;
			tmp = tmp->next;
		}
		hoanVi_data(p->benhnhan, tmp->benhnhan);
		xoaManHinh();
		hienThi_HD(hd);
		cout << endl;
		break;


	}



	}
}
