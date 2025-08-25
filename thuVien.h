#include<iostream>
#include <chrono>
#include<thread>
#include<stdlib.h>
#include<time.h>
#ifdef _WIN32
#include <windows.h>
#endif
using namespace std;
//-------------------------------------

#define TUONG 215
#define XEMKETQUA 1
#define BATDAUTINHGIO 0
#define BATDAUTINHGIO_hoac_XEMKETQUA 0
#define KICH_THUOC_AUTO KICH_THUOC=KICH_THUOC*(KICH_THUOC==LENGTH)
#define DUNGLAI stop>2
constexpr unsigned char gocTraiDuoi = 200;
constexpr unsigned char gocPhaiDuoi = 188;
constexpr unsigned char gocTraiTren = 201;
constexpr unsigned char gocPhaiTren = 187;
constexpr unsigned char gocBaTrai = 185;
constexpr unsigned char gocBaPhai = 204;
constexpr unsigned char gocBaTren = 202;
constexpr unsigned char gocBaDuoi = 203;
constexpr unsigned char thanhBang = 205;
constexpr unsigned char thanhDung = 186;
constexpr unsigned char NUATREN = 223;
constexpr unsigned char NUADUOI = 220;
constexpr unsigned char TATCA = 219;
constexpr unsigned char MAXKHUNG = 8;
constexpr unsigned char Ytop1 = 1;
constexpr unsigned char VITRIKHUNGSO1 = 7;
constexpr unsigned char CAIDAT = MAXKHUNG-1;
constexpr unsigned char TROVEMENU = 3;
constexpr unsigned char SOLUACHON_MENU_CHINH = 8;
constexpr unsigned char SOLUACHON_MENU_PHU = 3;
constexpr unsigned char Ytop2 = Ytop1+1; 
constexpr int KHONGCO = 0;
constexpr int TIEPTUC1  = 0;
constexpr unsigned char SO1start = 15;
unsigned char CHIEUNGANGKHUNG = 18;
unsigned char CHIEUCAOKHUNG = 8;
unsigned char Ybot1 = Ytop1+CHIEUCAOKHUNG-2;
unsigned char Ybot2 = Ybot1+1;
unsigned char KHOANGCACH2RIA = CHIEUNGANGKHUNG+3;		
unsigned char KHUNGXUONGDONG = (KHOANGCACH2RIA)*(MAXKHUNG/2);
unsigned char KHOANGCACH2SO = CHIEUNGANGKHUNG-1;
unsigned char VITRIKHUNGSO4Y = Ytop2+CHIEUCAOKHUNG;
unsigned char kiTuXayCot = 222;
unsigned char kiTuBoiDen = 175;
unsigned char kiTuBoiDen2 = 240;
unsigned char kiTuBoiDen3 = 174;
int MAXNGANG =100;
int LENGTH =20;
int BIGLENGTH =50;
int MAXDOC =30;
int TIEPTUC2 = LENGTH+3;	
int TIEPTUC3 = (LENGTH+3)*2; 
int MAXNGAUNHIEN = 23;
unsigned char stop = 0;

//-------------------------------------

inline void doi(const int thoiGian);
inline void clearS();
inline void caiDat();
inline void tamDung(const char &luaChon = BATDAUTINHGIO_hoac_XEMKETQUA);
inline void tamBiet(const short &k){	exit(0);	};
inline void hoanDoi(int &i,int &j){	int temp = i; i = j; j = temp;	}

//-------------------------------------

class HINH
{
	unsigned char * hinh; 
public:	
	HINH();		
	HINH(const std::string &tenThuatToan,const string &truongHopTotNhat,const string &truongHopTrungBinh,const string &truongHopXauNhat);	
	~HINH(){delete []hinh;}
	void InManHinh(const bool &yes)const;
	void InManHinh(const char*s)const;
	void taoGiaTriNgauNhien(int A_ngauNhien[]);
	void taoGiaTriCho3Mang(int A_tangDan[],int B_ngauNhien[],int C_giamDan[]);
	void dichTrai(const short &xBatDau,const short &yBatDau,const short &chieuDai,const short &chieuCao);
	void hienKetQua(const int &ketQua1 = KHONGCO,const int &ketQua2 = KHONGCO,const int &ketQua3 = KHONGCO);
	void InManHinh()const;
	void xayCot(const int &x,const int &doCao,const unsigned char &kt = kiTuXayCot);
	void boiDen(const int &x,const int &doCao){xayCot(x,doCao,kiTuBoiDen);}
	void boiDen2(const int &x,const int &doCao){xayCot(x,doCao,kiTuBoiDen2);}
	void boiDen3(const int &x,const int &doCao){xayCot(x,doCao,kiTuBoiDen3);}
	void chenChu(const std::string &k,const int &x,int y);
	void chenKT(const unsigned char &kt,const int &x,const int &y);
	
};

//---------------------------------------------------------------------------	

struct DULIEU{
	int* Mang;
	short chieuDai;
	HINH* manHinh;
	int start; 
	DULIEU(const short &size, HINH &man,const int &time);
	~DULIEU(){delete[]Mang;}
};

struct GOIDULIEU{
	HINH* manHinh;
	int* Astart;
	int* Bstart;
	int* Cstart;
	GOIDULIEU(HINH &man,int &a,int &b,int &c);
	GOIDULIEU(HINH &man,int &a);
	int getA()const{	return *Astart; }
	int getB()const{	return *Bstart;	}
	int getC()const{	return *Cstart;	}
	
};
