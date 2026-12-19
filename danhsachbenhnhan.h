#ifndef DANHSACHBENHNHAN_H
#define DANHSACHBENHNHAN_H


#include "Header.h"
#include "benhnhan.h"

struct Node {
	benhNhan data;
	Node* next;
};

struct danhSachBN {
	Node* dau;
	Node* cuoi;
};
typedef Node* NODE;

void khoiTao_DanhSachBN(danhSachBN& ds);
NODE taoNode(benhNhan& bn);
void them_BN(danhSachBN& ds);						//Them 
const char* tenTrangThai(TrangThai tt);
void suaThongTin_BN(danhSachBN& ds);					//Sua 
void xoa_BN(danhSachBN& ds);							//Xoa
void duyetDanhSach(danhSachBN ds);
void hienthiDanhSachBN(danhSachBN ds);
void taoMaBN(danhSachBN ds, benhNhan& bn);
NODE timKiemBenhNhan(danhSachBN& ds);
void xoadauDS(danhSachBN& ds);
void xoacuoiDS(danhSachBN& ds);
void hienthiDanhSach_TrangThaiBN(danhSachBN& ds);


#endif 