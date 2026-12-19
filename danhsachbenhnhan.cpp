#include "Header.h"
#include "danhsachbenhnhan.h"
#include "benhnhan.h"

void khoiTao_DanhSachBN(danhSachBN& ds)
{
	ds.dau = ds.cuoi = NULL;
}

NODE taoNode(benhNhan& bn) {
	NODE p = new Node;
	nhapTT_BN(bn);
	p->data = bn;
	p->next = NULL;
	return p;
}

void taoMaBN(danhSachBN ds, benhNhan& bn)
{
	if (ds.dau == NULL)
	{
		strcpy(bn.maBN, "BN001");
		return;
	}
	else 
	{
		int so = atoi(ds.cuoi->data.maBN + 2);
		sprintf(bn.maBN, "BN%03d", so + 1);
	}
	return;
}

const char* tenTrangThai(TrangThai tt)
{
	switch (tt)
	{
	case ChuaKham: return "Chua kham";
	case ChoKham:  return "Cho kham";
	case DaKham:   return "Da kham";
	}
	return "Khong ro";
}
void them_BN(danhSachBN& ds) {
	benhNhan bn;
	NODE p = taoNode(bn);
	taoMaBN(ds, p->data);
	NODE tmp = ds.dau;

	if (ds.dau == NULL)
	{
		ds.dau = ds.cuoi = p;
	}
	else if (ds.dau == ds.cuoi)
	{
		ds.dau->next = p;
		ds.cuoi = p;
	}
	else
	{
		NODE tmp = ds.dau;
		while (tmp->next != NULL)
		{
			tmp = tmp->next;
		}
		tmp->next = p;
		ds.cuoi = p;
	}

	cout << "\nThem benh nhan thanh cong!";
	cout << "\nMa benh nhan: " << p->data.maBN;
	cout << endl;
}

void duyetDanhSach(danhSachBN ds)
{
	NODE tmp = ds.dau;
	while (tmp != NULL)
	{
		hienthiThongTin_BN(tmp->data);
		tmp = tmp->next;
	}
}

NODE timKiemBenhNhan(danhSachBN& ds)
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


	NODE tmp = ds.dau;
	while (tmp != NULL)
	{
		if (strcmp(tk,tmp->data.maBN) == 0)
		{
			return tmp;
		}
		tmp = tmp->next;
	}
	cout << "\nKHONG TIM THAY BENH NHAN CO MA SO " << tk;
	cout << endl;
	return NULL;
}

void suaThongTin_BN(danhSachBN& ds) {
	Node* p = timKiemBenhNhan(ds);
	if (p == NULL) {
		cout << "\nKhong tim thay benh nhan.";
		return;
	}


	NODE tmp = ds.dau;
	while (tmp != NULL)
	{
		if (tmp->data.maBN == p->data.maBN)
		{
			nhapTT_BN(tmp->data);
			return;
		}
		tmp = tmp->next;
	}
}

void xoadauDS(danhSachBN& ds) {
	if (ds.dau == NULL) return;
	else if (ds.dau == ds.cuoi)
	{
		delete ds.dau;
		ds.dau = ds.cuoi = NULL;
	}
	else
	{
		NODE tmp = ds.dau;
		ds.dau = tmp->next;
		tmp->next = NULL;
		delete tmp;
	}
	return;
}

void xoacuoiDS(danhSachBN& ds)
{
	if (ds.dau == NULL) return;
	else if (ds.dau == ds.cuoi)
	{
		delete ds.dau;
		ds.dau = ds.cuoi = NULL;
	}
	else
	{
		NODE tmp = ds.dau;
		while (tmp->next != ds.cuoi)
		{
			tmp = tmp->next;
		}
		NODE del = ds.cuoi;
		ds.cuoi = tmp;
		tmp->next = NULL;
		delete del;
	}
	return;
}


void xoa_BN(danhSachBN& ds)
{
	if (ds.dau == NULL)
	{
		cout << "\nDanh sach benh nhan rong!";
		return;
	}
	Node* p = timKiemBenhNhan(ds);
	if (p == NULL)
	{
		cout << "\nKhong tim thay benh nhan!";
		return;
	}
	if (ds.dau == p)
	{
		xoadauDS(ds);
		cout << "\nXoa benh nhan thanh cong!";
		return;
	}
	else if (ds.cuoi == p)
	{
		xoacuoiDS(ds);
		cout << "\nXoa benh nhan thanh cong!";
		return;
	}

	NODE tmp = ds.dau;
	while (tmp->next != p)
	{
		tmp = tmp->next;
	}
	tmp->next = p->next;
	p->next = NULL;
	delete p;
	cout << "\nXoa benh nhan thanh cong!";

}
void hienthiDanhSachBN(danhSachBN ds)
{
	Node* tmp = ds.dau;
	system("cls");
	while (tmp != NULL)
	{
		cout << "\n";
		hienthiThongTin_BN(tmp->data);
		tmp = tmp->next;
	}
}

void hienthiDanhSach_TrangThaiBN(danhSachBN& ds)
{
	NODE tmp = ds.dau;
	cout << "\n\n";
	cout << "-----------------------------------------\n";
	cout << "|         DANH SACH BENH NHAN            |\n";
	cout << "-----------------------------------------\n";
	while (tmp != NULL)
	{
		cout << "\n" << tmp->data.maBN << "\t" << tmp->data.hoTen << "\t" << tenTrangThai(tmp->data.trangthai);
		tmp = tmp->next;
	}
	cout << endl;
}