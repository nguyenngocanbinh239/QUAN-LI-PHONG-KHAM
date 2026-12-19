#ifndef MENUHIENTHI_H
#define MENUHIENTHI_H
#include "Header.h"
#include "danhsachbenhnhan.h"
#include "benhnhan.h"
#include "hangdoi.h"
#include "thuoc.h"
#include "danhsachthuoc.h"
#include "chandoanbenh.h"


void hienThiMenu();
void hienThiquanLyHoSoBN();
void hienThiquanLyTuThuoc();
void tuyChonMenu(danhSachBN& ds, hangDoi& hd, DanhSachThuoc& dst, KetQuaKham kq);
void quanLyHoSoBN(danhSachBN& ds);
void quanLyTuThuoc(DanhSachThuoc& dst);



void hienthiTIEUDE();





#endif