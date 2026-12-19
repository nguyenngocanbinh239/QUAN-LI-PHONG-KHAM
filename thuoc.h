#ifndef THUOC_H
#define THUOC_H
#include "Header.h"

struct thuoc
{
	char tenThuoc[30];
	char maThuoc[10];
	double donGia;
	int namTiepNhan;
};

void nhapThuoc(thuoc& t);
void hienthiThongTin_Thuoc(thuoc t);

#endif