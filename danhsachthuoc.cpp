#include "Header.h"
#include "danhsachthuoc.h"
#include "thuoc.h"


void khoiTaoTuThuoc(DanhSachThuoc& dst)
{
	dst.dau = dst.cuoi = NULL;
}

NODE_THUOC taoNode_Thuoc(thuoc& t)
{
	NODE_THUOC p = new NodeThuoc;
	nhapThuoc(t);
	p->data = t;
	p->next = NULL;
	return p;
}

string taoMaThuoc(int stt)
{
	if (stt < 10)
		return "000" + to_string(stt);
	else if (stt < 100)
		return "00" + to_string(stt);
	else if (stt < 1000)
		return "0" + to_string(stt);
	else 
		return to_string(stt);
}

void them_Thuoc(DanhSachThuoc& dst)
{
	thuoc t;
	NODE_THUOC p = taoNode_Thuoc(t);
	int stt = 1;
	NODE_THUOC tmp = dst.dau;

	if (dst.dau == NULL)
	{
		dst.dau = dst.cuoi = p;
	}
	else if (dst.dau == dst.cuoi)
	{
		dst.dau->next = p;
		dst.cuoi = p;
		stt++;
	}
	else
	{
		stt = 2;
		NODE_THUOC temp = dst.dau;
		while (temp->next != NULL)
		{
			stt++;
			temp = temp->next;
		}
		temp->next = p;
		dst.cuoi = p;
	}

	string str = taoMaThuoc(stt); //Tao ma BN
	for (int i = 0; i < str.length(); i++)
	{
		p->data.maThuoc[i] = str[i];
	}
	p->data.maThuoc[str.length()] = '\0';
	cout << "\nThem thuoc thanh cong!";
	cout << "\nMa thuoc: " << p->data.maThuoc;
	cout << endl;
}

void hienthiDanhSachThuoc(DanhSachThuoc dst)
{
	NodeThuoc* tmp = dst.dau;
	system("cls");
	while (tmp != NULL)
	{
		cout << "\n";
		hienthiThongTin_Thuoc(tmp->data);
		tmp = tmp->next;
	}
}

NODE_THUOC timKiemThuoc(DanhSachThuoc& dst)
{
	char ma[20];
	do
	{
		cout << "----------------------\n";
		cout << "\nNhap ma so thuoc : ";
		cin >> ws;
		cin.getline(ma, sizeof(ma));

		if (strlen(ma) == 4)
			break;
		cout << "Ma thuoc khong hop le! Vui long nhap lai.\n";
	} while (true);

	for (NODE_THUOC tmp = dst.dau; tmp != NULL; tmp = tmp->next)
		if (strcmp(ma, tmp->data.maThuoc) == 0)
			return tmp;

	cout << "\nKHONG TIM THAY THUOC CO MA SO " << ma << endl;
	return NULL;
}

void suaThongTin_Thuoc(DanhSachThuoc& dst)
{
	NODE_THUOC p = timKiemThuoc(dst);
	string ma = p->data.maThuoc;
	if (p == NULL) {
		cout << "\nKhong tim thay thuoc.";
		return;
	}
	NODE_THUOC tmp = dst.dau;
	while (tmp != NULL)
	{
		if (tmp->data.maThuoc == ma)
		{
			nhapThuoc(tmp->data);
			return;
		}
		tmp = tmp->next;

	}

}

void xoadauDST(DanhSachThuoc& dst)
{
	if (dst.dau == NULL) return;
	else if (dst.dau == dst.cuoi)
	{
		delete dst.dau;
		dst.dau = dst.cuoi = NULL;
	}
	else
	{
		NODE_THUOC tmp = dst.dau;
		dst.dau = tmp->next;
		tmp->next = NULL;
		delete tmp;
	}
	return;
}

void xoacuoiDST(DanhSachThuoc& dst)
{
	if (dst.dau == NULL) return;
	else if (dst.dau == dst.cuoi)
	{
		delete dst.dau;
		dst.dau = dst.cuoi = NULL;
	}
	else
	{
		NODE_THUOC tmp = dst.dau;
		while (tmp->next != dst.cuoi)
		{
			tmp = tmp->next;
		}
		NODE_THUOC del = dst.cuoi;
		dst.cuoi = tmp;
		tmp->next = NULL;
		delete del;
	}
	return;
}

void xoa_Thuoc(DanhSachThuoc& dst)
{

	if (dst.dau == NULL)
	{
		cout << "\nDanh sach thuoc rong!";
		return;
	}
	NODE_THUOC p = timKiemThuoc(dst);
	if (p == NULL)
	{
		cout << "\nKhong tim thay thuoc!";
		return;
	}
	if (dst.dau == p)
	{
		xoadauDST(dst);
		cout << "\nXoa thuoc thanh cong!";
		return;
	}
	else if (dst.cuoi == p)
	{
		xoacuoiDST(dst);
		cout << "\nXoa thuoc thanh cong!";
		return;
	}

	NODE_THUOC tmp = dst.dau;
	while (tmp->next != p)
	{
		tmp = tmp->next;
	}
	tmp->next = p->next;
	p->next = NULL;
	delete p;
	cout << "\nXoa thuoc thanh cong!";
}

