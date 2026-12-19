#ifndef DANHSACHTHUOC_H
#define DANHSACHTHUOC_H
#include "Header.h"
#include "thuoc.h"
#include "hangdoi.h"

struct NodeThuoc {
	thuoc data;
	NodeThuoc* next;
};

struct DanhSachThuoc {
	NodeThuoc* dau;
	NodeThuoc* cuoi;
};

typedef NodeThuoc* NODE_THUOC;

void khoiTaoTuThuoc(DanhSachThuoc& dst);
NODE_THUOC taoNode_Thuoc(thuoc& t);
void them_Thuoc(DanhSachThuoc& dst);						//Them 
void suaThongTin_Thuoc(DanhSachThuoc& dst);					//Sua 
void xoa_Thuoc(DanhSachThuoc& dst);							//Xoa
void duyetDanhSachThuoc(DanhSachThuoc dst);
void hienthiDanhSachThuoc(DanhSachThuoc dst);
string taoMaThuoc(int stt);
NODE_THUOC timKiemThuoc(DanhSachThuoc& dst);
void xoadauDST(DanhSachThuoc& dst);
void xoacuoiDST(DanhSachThuoc& dst);
void chandoanbenh(hangDoi& hd, DanhSachThuoc& dst);



#endif