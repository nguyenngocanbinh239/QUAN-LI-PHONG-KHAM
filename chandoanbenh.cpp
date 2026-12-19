#include "chandoanbenh.h"
#include "hamphu.h"


void nhap_KetQuaKham(KetQuaKham& kq, hangDoi& hd,DanhSachThuoc& dst, danhSachBN& ds)
{

	//Goi benh nhan
	
	if (kq.benhnhan.maBN == NULL)
	{
		cout << "Khong co benh nhan cho kham..";
		return;
	}

	benhNhan* bn = goiBenhNhan(hd);

	kq.benhnhan = *bn;

	NODE p = ds.dau;
	while (p != NULL)
	{
		if (strcmp(p->data.maBN, bn->maBN) == 0)
		{
			p->data.trangthai = DaKham;
			break;
		}
		p = p->next;
	}
	kq.benhnhan.trangthai = DaKham;

	hienthiThongTin_BN(kq.benhnhan);
	delete bn;

	//Nhap chan doan 
	cin.ignore();
	cout << "\nTrieu chung: ";
	cin.getline(kq.chandoan.trieuChung, 30);

	cout << "\nNhip tim: ";
	cin.getline(kq.chandoan.nhipTim,5);

	cout << "\nHuyet ap: ";
	cin.getline(kq.chandoan.huyetAp, 5);

	cout << "\nNhiet do: ";
	cin.getline(kq.chandoan.nhietDo, 5);

	cout << "\n--------------------------------\n";
	cout << "Ket luan: ";
	cin.getline(kq.chandoan.ketLuan, 30);

	cout << "\n\nGhi chu cua Bac Si: ";
	cin.getline(kq.chandoan.ghiChu, 30);

	 dateHienTai(kq.chandoan.ngayKham);

	//Ke toa thuoc

	cout << "\nNhap so luong thuoc: ";
	cin >> kq.soluong;
	for (int i = 0; i < kq.soluong; i++)
	{
		kq.dsthuoc[i] = timKiemThuoc(dst)->data;
	}
}


void hienThi_KetQuaKham(KetQuaKham kq)
{
	system("cls");
	cout << "======================================================" << endl;
	cout << "               PHONG KHAM DA KHOA                     " << endl;
	cout << "              PHIEU KET QUA KHAM BENH                 " << endl;
	cout << "======================================================" << endl;

	cout << "\nI.THONG TIN BENH NHAN";
	cout << "\n----------------------------------------------------------";
	cout << "\n Ma benh nhan : " << kq.benhnhan.maBN;
	cout << "\n Ho va ten    : " << kq.benhnhan.hoTen;
	cout << "\n Ngay sinh    : " << kq.benhnhan.ngaySinh;
	if (kq.benhnhan.gioiTinh == 0)
		cout << " Gioi tinh    : Nam " << endl;
	else if (kq.benhnhan.gioiTinh == 1)
		cout << " Gioi tinh    : Nu " << endl;
	cout << "\n Ly do kham   : " << kq.benhnhan.lydoKham;

	cout << "\n\nII.THONG TIN CHAN DOAN";
	cout << "\n----------------------------------------------------------";
	cout << "\n Nhip tim     : " << kq.chandoan.nhipTim << " lan/phut";
	cout << "\n Huyet ap     : " << kq.chandoan.huyetAp << " mmHg";
	cout << "\n Nhiet do     : " << kq.chandoan.nhietDo << " do C";
	cout << "\n Trieu chung  : " << kq.chandoan.trieuChung;

	cout << "\n\n Ket Luan     : " << kq.chandoan.ketLuan;
	cout << "\n Ghi chu      : " << kq.chandoan.ghiChu;


	cout << "\n\nIII.THONG TIN THUOC";
	cout << "\n-----------------------------------------------------------";
	cout << "\n  STT    MA_THUOC        TEN_THUOC                GIA_TIEN ";
	cout << "\n-----------------------------------------------------------";
	double tongTien = 0;
	for (int i = 0; i < kq.soluong; i++)
	{
		cout << endl;
		cout << "  " << i + 1 << "    " << kq.dsthuoc[i].maThuoc << "    " << kq.dsthuoc[i].tenThuoc << "                  " << kq.dsthuoc[i].donGia;
		tongTien += kq.dsthuoc[i].donGia;
	}
	cout << "\n-----------------------------------------------------------";
	cout << "\n Thanh Tien: " << tongTien;
	cout << "\n Ngay Kham Benh: " << kq.chandoan.ngayKham ;
	cout << endl;


}