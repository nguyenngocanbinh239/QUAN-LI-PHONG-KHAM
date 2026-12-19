#ifndef BENHNHAN_H
#define BENHNHAN_H

#include "Header.h"
enum TrangThai {
	ChuaKham,
	ChoKham,
	DaKham
};

struct benhNhan {
	char maBN[10];
	char hoTen[30];
	char ngaySinh[20];
	bool gioiTinh;
	char lydoKham[50];
	TrangThai trangthai = ChuaKham;
};


void nhapTT_BN(benhNhan& t);
void hienthiThongTin_BN(benhNhan bn);				//hien thi

#endif