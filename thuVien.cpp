#include"thuVien.h"

inline void doi(const int thoiGian){
	static long long t = 0;
	long long r;
	do{
		r = clock();
	}while(r-t < thoiGian);
	t = r;
}

inline void clearS()
{
	SetConsoleCursorPosition( GetStdHandle( STD_OUTPUT_HANDLE ), {0,0} );
}

inline void tamDung(const char &luaChon) {

	string k;

	getline(cin,k);
	
	stop = (luaChon == XEMKETQUA)*4;
	
}

//================================================================================

HINH::HINH(){
	int m = (MAXNGANG+1)*MAXDOC;
	hinh = new unsigned char[m];
	hinh[0] = 32;
	int ng = MAXNGANG+1;
	for(short k = 1;k<m;++k)
		hinh[k] = ((k+1)%ng == 0) ? 10:32;
	hinh[(MAXNGANG+1)*MAXDOC-1] = 0;
	chenChu("THANH VIEN",3,MAXDOC-5);
	chenChu("TRAN HOANG ANH TU",0,MAXDOC-4);
	chenChu("TRAN VINH HUNG",0,MAXDOC-3);
	chenChu("NGUYEN TRAN HUYNH LE",0,MAXDOC-2);	
}

HINH::HINH(const std::string &tenThuatToan,const string &truongHopTotNhat,const string &truongHopTrungBinh,const string &truongHopXauNhat){	
	int ng = (MAXNGANG+1);
	int m = ng*MAXDOC;

	hinh = new unsigned char[m];
	hinh[0] = 32;

	for(short k = 1;k<m;++k)
		hinh[k] = ((k+1)%ng == 0) ? 10:32;
	hinh[m-1] = 0;	
	xayCot(70,MAXNGAUNHIEN-1,thanhDung);
	int n = tenThuatToan.length()+2;
	for(short i = 0;i<n;++i){
		chenKT(thanhBang,71+i,0);
		chenKT(thanhBang,71+i,4);
		chenKT(thanhBang,71+i,10);
		chenKT(thanhBang,71+i,16);
		chenKT(thanhBang,71+i,MAXNGAUNHIEN-1);
	}
	chenChu(tenThuatToan,72,2);	
	xayCot(71+n,MAXDOC-1,186);	
	chenKT(gocTraiDuoi,70,MAXNGAUNHIEN-1);
	chenKT(gocPhaiDuoi,71+n,MAXNGAUNHIEN-1);
	chenKT(gocTraiTren,70,0);
	chenKT(gocPhaiTren,71+n,0);	
	chenKT(gocBaPhai,70,4);
	chenKT(gocBaTrai,71+n,4);
	chenKT(gocBaPhai,70,10);
	chenKT(gocBaTrai,71+n,10);
	chenKT(gocBaPhai,70,16);
	chenKT(gocBaTrai,71+n,16);	
	chenChu("TANG DAN",75,5);
	if(truongHopTotNhat == "n*n"){
		chenChu("O(n",72,6);
		chenKT(253,75,6);
		chenKT(')',76,6);			
	}
	else{
		chenChu("O(",72,6);
		chenChu(truongHopTotNhat,74,6);
		chenKT(')',74+truongHopTotNhat.length()+1,6);
	}
			
	chenChu("NGAU NHIEN",76,11);
	if(truongHopTrungBinh == "n*n"){
		chenChu("O(n",72,12);
		chenKT(253,75,12);
		chenKT(')',76,12);			
	}

	else{
		chenChu("O(",72,12);
		chenChu(truongHopTrungBinh,74,12);
		chenKT(')',74+truongHopTrungBinh.length()+1,12);
	}	
	chenChu("GIAM DAN",75,17);
	if(truongHopXauNhat == "n*n"){
		chenChu("O(n",72,18);
		chenKT(253,75,18);
		chenKT(')',76,18);			
	}
	else{
		chenChu("O(",72,18);
		chenChu(truongHopXauNhat,74,18);
		chenKT(')',74+truongHopXauNhat.length()+1,18);
	}
	chenChu("THANH VIEN",3,MAXDOC-5);
	chenChu("TRAN HOANG ANH TU",0,MAXDOC-4);
	chenChu("TRAN VINH HUNG",0,MAXDOC-3);
	chenChu("NGUYEN TRAN HUYNH LE",0,MAXDOC-2);
	chenChu(">>Nhap phim ENTER de bat dau::",0,MAXDOC-1);	
}

void HINH::InManHinh(const bool &yes)const{
	doi(80);	

	system("cls");

	std::cout<< hinh<<std::flush;		
  
}

void HINH::InManHinh(const char*s)const{
	system("cls");
	std::cout<<hinh<<s<<std::flush;
}

void HINH::taoGiaTriNgauNhien(int A_ngauNhien[]){
	srand(time(0));
	for(int i = 0;i<BIGLENGTH;++i){
		A_ngauNhien[i] = 1+rand()% (MAXNGAUNHIEN); // khong duoc be hon 0 va lon hon MAXDOC
		xayCot(i,A_ngauNhien[i]);
	}	
}

void HINH::taoGiaTriCho3Mang(int A_tangDan[],int B_ngauNhien[],int C_giamDan[]){
	srand(time(0));
	for(int i = 0;i<LENGTH;++i){
		A_tangDan[i] = 1+i+rand()%2; // khong duoc be hon 0 va lon hon MAXDOC
		xayCot(i,A_tangDan[i]);
	}	
	xayCot(LENGTH+1,MAXDOC-1,TUONG);
	
	for(int j = 0;j<LENGTH;j++){
		B_ngauNhien[j] = 1+rand()% (MAXNGAUNHIEN);
		xayCot(j+LENGTH+3,B_ngauNhien[j]);
	}
	
	xayCot(LENGTH*2+4,MAXDOC-1,TUONG);
	
	for(int k = 0;k<LENGTH;k++){
		C_giamDan[k] = LENGTH-k-rand()%2+1;
		xayCot(k+LENGTH*2+6,C_giamDan[k]);
	}	
}

void HINH::dichTrai(const short &xBatDau,const short &yBatDau,const short &chieuDai,const short &chieuCao){
	if( chieuDai + xBatDau >= MAXNGANG  or xBatDau <1 or yBatDau < 0 or yBatDau + chieuCao >= MAXDOC){
		cout<<"nam ngoai man hinh\n";
		exit(0);
	}
	short xn = xBatDau + chieuDai+1;
	short yn = yBatDau + chieuCao+1;
	for(short x = xBatDau;x < xn;++x){
		for(short y = yBatDau;y<yn;++y)
			hinh[y*(MAXNGANG+1)+(x-1)] = hinh[y*(MAXNGANG+1)+x];
	}
}

void HINH::hienKetQua(const int &ketQua1,const int &ketQua2 ,const int &ketQua3){
	chenChu(to_string((float)ketQua1/1000),73,ketQua2 == KHONGCO ?14:7);
	chenChu(to_string((float)ketQua2/1000),73,ketQua2 == KHONGCO ?7:14);
	chenChu(to_string((float)ketQua3/1000),73,20);
	chenChu(" giay",81,20);
	chenChu(" giay",81,7);
	chenChu(" giay",81,14);
}

void HINH::InManHinh()const{
	if(rand()%9 > 1){
		doi(80);
		clearS();
		std::cout<< hinh<<std::flush;
	}
}

void HINH::xayCot(const int &x,const int &doCao,const unsigned char &kt){
	if(x > MAXNGANG or doCao <1 or doCao > MAXDOC or x <0){
		std::cout<<"vi tri ve cot nam ngoai man hinh\ndo cao ="<<doCao<<"\tx= "<<x;
		exit(0);
	}
	short k = (MAXNGAUNHIEN-1)*(MAXNGANG+1)+x;
	int i=0;
	for(;i<doCao;++i)
		hinh[k-i*(MAXNGANG+1)] = kt;
		
	while(i<MAXDOC){
		hinh[k-i*(MAXNGANG+1)] = 32;
		++i;
	}	
}

void HINH::chenChu(const std::string &k,const int &x,int y){
	int n = k.length();
	if(0>x or x+n>=MAXNGANG or 0>y or y >= MAXDOC){
		std::cout<<"x va y ngoai man hinh\n";
		exit(0);
	}
		
	for(int i = 0;i<n;++i){
		hinh[y*(MAXNGANG+1)+x+i] = k[i];		
	}
}

void HINH::chenKT(const unsigned char &kt,const int &x,const int &y){
	if(0>x or x>=MAXNGANG or 0>y or y >= MAXDOC){
		std::cout<<"x va y ngoai man hinh\n";
		exit(0);
	}
	hinh[y*(MAXNGANG+1)+x] = kt;		
}

//--------------------------------------------------------------

DULIEU::DULIEU(const short &size, HINH &man,const int &time){
	chieuDai = size;
	Mang = new int[chieuDai];
	manHinh = &man;
	start = time;
}

//--------------------------------------------------------------

GOIDULIEU::GOIDULIEU(HINH &man,int &a,int &b,int &c){
	manHinh = &man;
	Astart = &a;
	Bstart = &b;
	Cstart = &c;
}

GOIDULIEU::GOIDULIEU(HINH &man,int &a){
	manHinh = &man;
	Astart = &a;
	Bstart = NULL;
}

//------------------------------------------------------------------
inline void nhapASCII(void *so,const int &min,const float &max){
	bool t = false;
	int giaTri=0;

	if((cin>>giaTri) and giaTri > min and giaTri <= max){
		int*kq = (int*)so;
		*kq = giaTri;
		return;			
	}

	cin.clear();
	cin.ignore();
	cout<<"gia tri nhap phai nam trong khoang: "<<min<<" < GIATRI < "<<max<<'\n';

		


}
//-----------------------------------------------------------------
inline void caiDat(){
	int chon;
	int giaTri;
	bool xoa = true;
	do{
		if(xoa)
			system("cls");
		xoa = true;
		cout<<"0.QUAY VE MENU"
		<<"\n1. SO LUONG PHAN TU MANG 3 TRUONG HOP: "<<LENGTH
		<<"\n2. SO LUONG PHAN TU MANG DON: "<<BIGLENGTH
		<<"\n3. CHIEU CAO KHUNG MENU: "<<+CHIEUCAOKHUNG
		<<"\n4. CHIEU NGANG KHUNG MENU: "<<+CHIEUNGANGKHUNG
		<<"\n5. KY TU VE COT: "<<kiTuXayCot
		<<"\n6. KY TU BOI DEN COT LOAI 1: "<<kiTuBoiDen
		<<"\n7. KY TU BOI DEN COT LOAI 2: "<<kiTuBoiDen2
		<<"\n8. KY TU BOI DEN COT LOAI 3: "<<kiTuBoiDen3
		<<"\n9. THAM KHAO BANG MA ASCII:"
		<<"\n>>NHAP LUA CHON MUON THAY DOI::";
		cin>>chon;
		if(chon <9 and chon > 0)
			cout<<"nhap gia tri moi cua ";
		switch(chon){
			case 1: cout<<"SO LUONG PHAN TU MANG 3 TRUONG HOP::";nhapASCII(&LENGTH,0,MAXNGANG/5)				;break;
			case 2: cout<<"SO LUONG PHAN TU MANG DON::"			;nhapASCII(&BIGLENGTH,0,MAXNGANG-30)			;break;
			case 3:	cout<<"CHIEU CAO KHUNG MENU::"				;nhapASCII(&CHIEUCAOKHUNG,0,(MAXDOC-5)/2.0f)	;break;
			case 4: cout<<"CHIEU NGANG KHUNG MENU::"			;nhapASCII(&CHIEUNGANGKHUNG,0,MAXNGANG/5)	;break;
			case 5:	cout<<"KY TU VE COT(ma ASCII)::"			;nhapASCII(&kiTuXayCot,' ',255)				;break;
			case 6: cout<<"KY TU BOI DEN COT LOAI 1(ma ASCII)::";nhapASCII(&kiTuBoiDen,' ',255)				;break;
			case 7: cout<<"KY TU BOI DEN COT LOAI 2(ma ASCII)::";nhapASCII(&kiTuBoiDen2,' ',255)				;break;
			case 8: cout<<"KY TU BOI DEN COT LOAI 3(ma ASCII)::";nhapASCII(&kiTuBoiDen3,' ',255)				;break;
			case 9:
				system("cls");
				
				for(unsigned char kt = 33;kt<255;++kt){
					if((kt-33) %9 == 0)
						cout<<'\n';
					if(kt != 127)	
						cout<<+kt<<" -> "<<kt<<" \t";
				
				}	
				cout<<'\n';
				xoa = false;			
				break;
		}	
		Ybot1 = Ytop1+CHIEUCAOKHUNG-2;
		Ybot2 = Ybot1+1;
		KHOANGCACH2RIA = CHIEUNGANGKHUNG+3;		
		KHUNGXUONGDONG = (KHOANGCACH2RIA)*(MAXKHUNG/2);
		KHOANGCACH2SO = CHIEUNGANGKHUNG-1;
		VITRIKHUNGSO4Y = Ytop2+CHIEUCAOKHUNG;
		TIEPTUC2 = LENGTH+3;	// LENGTH +3
		TIEPTUC3 = (LENGTH+3)*2; // (LENGTH+3)*2
			
	}while(chon != 0);
}

inline void InMan(GOIDULIEU &dataM){
	while(true){
		if(dataM.Bstart == NULL){
			while(stop <3 and dataM.getA() == TIEPTUC1){						// in ra màn hình đến khi sắp xếp xong
	
				dataM.manHinh->InManHinh();	
			}	

			dataM.manHinh->hienKetQua(dataM.getA());
			dataM.manHinh->InManHinh(true);
			return;
		}

		while(stop <3 and (dataM.getA() == TIEPTUC1 or dataM.getB()== TIEPTUC2 or dataM.getC() == TIEPTUC3)){
			
			dataM.manHinh->InManHinh();	

		}	

		dataM.manHinh->hienKetQua(dataM.getA(),dataM.getB(),dataM.getC());
		dataM.manHinh->InManHinh(true);
		return;		
	}	
}
