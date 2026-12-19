#include "Header.h"
#include "benhnhan.h"
#include "danhsachbenhnhan.h"
#include "MenuHienThi.h"
#include "danhsachthuoc.h"
#include "docghiFile.h"

int main() {
	danhSachBN ds;
	hangDoi hd;
	DanhSachThuoc dst;
	KetQuaKham kq;

	khoiTaoTuThuoc(dst);
	khoiTao_DanhSachBN(ds);
	khoiTaoHD(hd);

	docTatCa(ds, hd, dst);
	tuyChonMenu(ds, hd, dst, kq);
	ghiTatCa(ds, hd, dst);

	return 0;
}