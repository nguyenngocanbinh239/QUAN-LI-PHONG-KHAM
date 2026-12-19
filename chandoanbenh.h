#ifndef CHANDOANBENH_H
#define CHANDOANBENH_H

#include "Header.h"
#include "hamphu.h"
#include "danhsachbenhnhan.h"
#include "danhsachthuoc.h"
#include "hangdoi.h"


struct Chandoan {
	char ngayKham[20] = "";
	char trieuChung[30] = "";
	char nhipTim[5] = "";
	char huyetAp[5] = "";
	char nhietDo[5] = "";
	char ketLuan[30] = "";
	char ghiChu[30] = "";
};

struct KetQuaKham
{
	benhNhan benhnhan;
	Chandoan chandoan;
	thuoc dsthuoc[10];
	int soluong = 0;
};

void nhap_ChanDoan(benhNhan& bn);
void hienthi_ChanDoan(benhNhan bn);
void nhap_KetQuaKham(KetQuaKham& kq, hangDoi& hd,DanhSachThuoc& dst,danhSachBN& ds);
void hienThi_KetQuaKham(KetQuaKham kq);

#endif