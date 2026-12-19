#ifndef DOCGHIFILE_H
#define DOCGHIFILE_H
#include "Header.h"
#include "danhsachbenhnhan.h"
#include "hangdoi.h"
#include "danhsachthuoc.h"

bool ghiFile_BN(const danhSachBN& ds, const char* tenFile);
bool ghiFile_HD(const hangDoi& hd, const char* tenFile);
bool ghiFile_Thuoc(const DanhSachThuoc& dst, const char* tenFile);
bool docFile_BN(danhSachBN& ds, const char* tenFile);
bool docFile_HD(hangDoi& hd, const char* tenFile);
bool docFile_Thuoc(DanhSachThuoc& dst, const char* tenFile);
void ghiTatCa(const danhSachBN& ds, const hangDoi& hd, const DanhSachThuoc& dst);
void docTatCa(danhSachBN& ds, hangDoi& hd, DanhSachThuoc& dst);

#endif 