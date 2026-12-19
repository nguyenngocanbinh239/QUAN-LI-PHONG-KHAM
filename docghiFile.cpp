#include "docghiFile.h"

static const char* FILE_BN = "benhnhan.dat";
static const char* FILE_HD = "hangdoi.dat";
static const char* FILE_THUOC = "thuoc.dat";

// ======================= BENH NHAN =======================
bool ghiFile_BN(const danhSachBN& ds, const char* tenFile)
{
	FILE* f = fopen(tenFile, "wb");
	if (f == NULL) return false;

	int n = 0;
	for (NODE p = ds.dau; p != NULL; p = p->next) n++;
	fwrite(&n, sizeof(int), 1, f);

	for (NODE p = ds.dau; p != NULL; p = p->next)
		fwrite(&p->data, sizeof(benhNhan), 1, f);

	fclose(f);
	return true;
}

bool docFile_BN(danhSachBN& ds, const char* tenFile)
{
	FILE* f = fopen(tenFile, "rb");
	if (f == NULL) return false;

	int n = 0;
	if (fread(&n, sizeof(int), 1, f) != 1) { fclose(f); return false; }

	// giai phong danh sach cu
	while (ds.dau != NULL) xoadauDS(ds);

	for (int i = 0; i < n; i++)
	{
		NODE p = new Node;
		if (fread(&p->data, sizeof(benhNhan), 1, f) != 1)
		{
			delete p;
			break;
		}
		p->next = NULL;
		if (ds.dau == NULL) ds.dau = ds.cuoi = p;
		else { ds.cuoi->next = p; ds.cuoi = p; }
	}
	fclose(f);
	return true;
}

// ======================= HANG DOI =======================
bool ghiFile_HD(const hangDoi& hd, const char* tenFile)
{
	FILE* f = fopen(tenFile, "wb");
	if (f == NULL) return false;

	int n = 0;
	for (NODE_HD p = hd.dau; p != NULL; p = p->next) n++;
	fwrite(&n, sizeof(int), 1, f);

	for (NODE_HD p = hd.dau; p != NULL; p = p->next)
	{
		fwrite(p->stt, sizeof(p->stt), 1, f);
		fwrite(&p->benhnhan, sizeof(benhNhan), 1, f);
	}

	fclose(f);
	return true;
}

bool docFile_HD(hangDoi& hd, const char* tenFile)
{
	FILE* f = fopen(tenFile, "rb");
	if (f == NULL) return false;

	int n = 0;
	if (fread(&n, sizeof(int), 1, f) != 1) { fclose(f); return false; }

	// giai phong hang doi cu
	while (hd.dau != NULL)
	{
		NODE_HD tmp = hd.dau;
		hd.dau = tmp->next;
		delete tmp;
	}
	hd.dau = hd.cuoi = NULL;

	for (int i = 0; i < n; i++)
	{
		NODE_HD p = new NodeHD;
		if (fread(p->stt, sizeof(p->stt), 1, f) != 1 ||
			fread(&p->benhnhan, sizeof(benhNhan), 1, f) != 1)
		{
			delete p;
			break;
		}
		p->next = NULL;
		if (hd.dau == NULL) hd.dau = hd.cuoi = p;
		else { hd.cuoi->next = p; hd.cuoi = p; }
	}
	fclose(f);
	return true;
}

// ======================= THUOC =======================
bool ghiFile_Thuoc(const DanhSachThuoc& dst, const char* tenFile)
{
	FILE* f = fopen(tenFile, "wb");
	if (f == NULL) return false;

	int n = 0;
	for (NODE_THUOC p = dst.dau; p != NULL; p = p->next) n++;
	fwrite(&n, sizeof(int), 1, f);

	for (NODE_THUOC p = dst.dau; p != NULL; p = p->next)
		fwrite(&p->data, sizeof(thuoc), 1, f);

	fclose(f);
	return true;
}

bool docFile_Thuoc(DanhSachThuoc& dst, const char* tenFile)
{
	FILE* f = fopen(tenFile, "rb");
	if (f == NULL) return false;

	int n = 0;
	if (fread(&n, sizeof(int), 1, f) != 1) { fclose(f); return false; }

	while (dst.dau != NULL) xoadauDST(dst);

	for (int i = 0; i < n; i++)
	{
		NODE_THUOC p = new NodeThuoc;
		if (fread(&p->data, sizeof(thuoc), 1, f) != 1)
		{
			delete p;
			break;
		}
		p->next = NULL;
		if (dst.dau == NULL) dst.dau = dst.cuoi = p;
		else { dst.cuoi->next = p; dst.cuoi = p; }
	}
	fclose(f);
	return true;
}

// ======================= TAT CA =======================
void ghiTatCa(const danhSachBN& ds, const hangDoi& hd, const DanhSachThuoc& dst)
{
	ghiFile_BN(ds, FILE_BN);
	ghiFile_HD(hd, FILE_HD);
	ghiFile_Thuoc(dst, FILE_THUOC);
}

void docTatCa(danhSachBN& ds, hangDoi& hd, DanhSachThuoc& dst)
{
	docFile_BN(ds, FILE_BN);
	docFile_HD(hd, FILE_HD);
	docFile_Thuoc(dst, FILE_THUOC);
}