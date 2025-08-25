/*
vẽ menu có 8 lựa chọn ->người dùng nhập số->vẽ menu có 3 lựa chọn -> chọn thuật toán ->thuật toán xong -> lặp lại

*/
//-----------------------------------------------------------

struct MENU {
	short key;
	HINH* manHinh;
};

//---------------------------------

inline void veChu(MENU &a);
inline void veKhung(MENU &a);
inline void veSo(MENU &a);
inline int nhapSo(HINH &a,const unsigned char &tongSoLuaChon);
inline void thuatToanNguoiDungChon(const int &luaChon);

//---------------------------------



inline void veMenu(MENU &a) {
	while(true) {
		veKhung(a);
		veSo(a);
		veChu(a);
		a.key = false;
		return;
	}

}

inline void inMenu(MENU &a) {
	while(a.key)
		a.manHinh->InManHinh();
	return;
}

inline int nguoiDungNhapSo() {
	unsigned char temp = SOLUACHON_MENU_CHINH;
	char deep = 0;
	short choice[2] = {0};
menuChinh:
	system("cls");
	HINH a;
	MENU A = {short(temp*10+choice[0]),&a};

	veMenu(A);
	A.manHinh->InManHinh(true);
	choice[deep] = nhapSo(a,temp);
	A.key = false;

	if(choice[0]==SOLUACHON_MENU_CHINH){
		tamBiet(0);	
	}
	if(choice[0]==CAIDAT ){
		caiDat();
		system("cls");
		goto menuChinh;
	}
	deep = 1;	
	temp = SOLUACHON_MENU_PHU;
	
	if(choice[1] == TROVEMENU) {
		choice[1]=0;
		deep = 0;
		temp = SOLUACHON_MENU_CHINH;
		goto menuChinh;
	}	
	if(choice[1] == 0)
		goto menuChinh;
	return choice[0]*10+choice[1];	

}



inline int nhapSo(HINH &a,const unsigned char &tongSoLuaChon) {
	short k= 7;
	bool t = true;
	do {

		t=(!(cin>>k) or k > tongSoLuaChon or k < 1); 
			
		cin.clear();
		cin.ignore();
		a.InManHinh(true);
	} while(t);
	return k;
}

inline void veSo(MENU &a) {
// ve so 1
	a.manHinh->chenKT(NUADUOI,SO1start,Ytop2);

	short i = Ytop2;
	short k;
	short end = SO1start + 3;
	
	for(k = Ytop2+3; i<k; ++i)
		a.manHinh->chenKT(TATCA,SO1start+1,i);
		
	for(k=SO1start; k<end; ++k)
		a.manHinh->chenKT(NUATREN,k,i);
// ve so 2
	k = Ytop2 + 3;
	i = end+KHOANGCACH2SO+1;
	
	for(end = i+2 ; i<end; ++i) {
		a.manHinh->chenKT(NUATREN,i,Ytop2);
		a.manHinh->chenKT(NUADUOI,i,Ytop2+1);
		a.manHinh->chenKT(NUATREN,i+1,k);
	}
	a.manHinh->chenKT(TATCA,i,Ytop2);
	a.manHinh->chenKT(TATCA,i,Ytop2+1);
	a.manHinh->chenKT(TATCA,end-2,Ytop2+2);
	a.manHinh->chenKT(NUATREN,end-2,k);

// ve so 3
	i = end+KHOANGCACH2SO+2;
	for(end = i+3; i<end; ++i) {

		a.manHinh->chenKT(NUATREN,i,k);
		a.manHinh->chenKT(TATCA,end-1,Ytop2+i-(end-3));
	}
	a.manHinh->chenKT(NUATREN,end-3,Ytop2);
	a.manHinh->chenKT(NUATREN,end-2,Ytop2);
	a.manHinh->chenKT(NUADUOI,end-3,Ytop2+1);
	a.manHinh->chenKT(NUADUOI,end-2,Ytop2+1);

	if(a.key/10 == SOLUACHON_MENU_CHINH){
	// ve so 4	
		end = end+KHOANGCACH2SO+3;
		for(i = Ytop2; i<k; ++i) {
			a.manHinh->chenKT(TATCA,end,i);
		}
		a.manHinh->chenKT(NUATREN,end,k);
		a.manHinh->chenKT(NUATREN,end+1,k-1);
		a.manHinh->chenKT(NUATREN,end-1,k-1);
		a.manHinh->chenKT(NUATREN,end-2,k-1);
		a.manHinh->chenKT(TATCA,end-2,Ytop2+1);
	// ve so 5
		i = SO1start;
		for(end = i+2; i<end; ++i) {
			a.manHinh->chenKT(NUADUOI,i, VITRIKHUNGSO4Y );
			a.manHinh->chenKT(NUADUOI,i, VITRIKHUNGSO4Y+1 );
			a.manHinh->chenKT(NUATREN,i-1, k+CHIEUCAOKHUNG );
		}
		a.manHinh->chenKT(NUADUOI,end-3, VITRIKHUNGSO4Y );
		a.manHinh->chenKT(TATCA,end-3, VITRIKHUNGSO4Y+1 );
		a.manHinh->chenKT(NUATREN,end-1, k+CHIEUCAOKHUNG );
		a.manHinh->chenKT(TATCA,end-1, VITRIKHUNGSO4Y+2);
	// ve so 6
		k = end + KHOANGCACH2SO+1;
		for(i = 0; i<3; ++i) {
			a.manHinh->chenKT(TATCA,k,VITRIKHUNGSO4Y+i);
			a.manHinh->chenKT(NUATREN,k+i,VITRIKHUNGSO4Y+3);
		}
		for(i = 0; i<2; ++i) {
			a.manHinh->chenKT(NUADUOI,k+1+i,VITRIKHUNGSO4Y+1);
			a.manHinh->chenKT(NUATREN,k+1+i,VITRIKHUNGSO4Y);
		}
		a.manHinh->chenKT(TATCA,k+2,VITRIKHUNGSO4Y+2);
	// ve so 7
		k = k+ KHOANGCACH2SO+3;
		end = Ytop2+2;
		for(i = 0;i<2;++i){
			a.manHinh->chenKT(NUATREN,k+i,VITRIKHUNGSO4Y);	
		}
		for(i = 0;i<3;++i){
			a.manHinh->chenKT(TATCA,k+2,VITRIKHUNGSO4Y+i);	
		}		
			
		a.manHinh->chenKT(NUADUOI,k+1,end-1+CHIEUCAOKHUNG);
		a.manHinh->chenKT(NUADUOI,k+3,end-1+CHIEUCAOKHUNG);
		a.manHinh->chenKT(NUATREN,k+2,end+1+CHIEUCAOKHUNG);
	// ve so 8
		k+= KHOANGCACH2SO+5;
		for(i = 0;i<3;++i){
			a.manHinh->chenKT(TATCA,k,VITRIKHUNGSO4Y+i);
			a.manHinh->chenKT(TATCA,k+2,VITRIKHUNGSO4Y+i);
			a.manHinh->chenKT(NUATREN,k+i,VITRIKHUNGSO4Y+3);
		}	
		a.manHinh->chenKT(NUADUOI,k+1,VITRIKHUNGSO4Y+1);
		a.manHinh->chenKT(NUATREN,k+1,VITRIKHUNGSO4Y);			
	}
	
}

inline void veKhung(MENU &a) {
	short n = a.key/10;
	for(short i = 0; i<n; ++i) {
		const short Xtrai1 = VITRIKHUNGSO1 + (KHOANGCACH2RIA * i)%KHUNGXUONGDONG;
		const short Xphai2 = CHIEUNGANGKHUNG + Xtrai1-1;
		const short Xtrai2 = Xtrai1+1;
		const short Xphai1 = Xphai2-1;
		const short qx = (i>3)*CHIEUCAOKHUNG;
		const short yt1 = Ytop1 + qx ;
		const short yt2 = Ytop2 + qx ;
		const short yb1 = Ybot1 + qx;
		const short yb2 = Ybot2 + qx;
		a.manHinh->chenKT( gocTraiTren, Xtrai1, yt1 );
		a.manHinh->chenKT( gocPhaiTren, Xphai2, yt1 );
		a.manHinh->chenKT( gocTraiDuoi, Xtrai1, yt2 );
		a.manHinh->chenKT( gocPhaiDuoi, Xphai2, yt2 );

		a.manHinh->chenKT( gocBaDuoi, Xtrai2, yt1 );
		a.manHinh->chenKT( gocBaDuoi, Xphai1, yt1 );
		a.manHinh->chenKT( gocBaTrai, Xtrai2, yt2 );
		a.manHinh->chenKT( gocBaPhai, Xphai1, yt2 );
		
		for( short q = Xtrai2+1; q < Xphai1; ++q) {
			
			a.manHinh->chenKT( thanhBang, q, yt1 );
			a.manHinh->chenKT( thanhBang, q, yb2);
		}
		
		for( short z = Ytop2+1; z < Ybot1; ++z) {
			
			a.manHinh->chenKT( thanhDung, Xtrai2, z +qx);
			a.manHinh->chenKT( thanhDung, Xphai1, z +qx);
		}

		a.manHinh->chenKT( gocTraiTren, Xtrai1, yb1 );
		a.manHinh->chenKT( gocBaTrai, Xtrai2, yb1 );
		a.manHinh->chenKT( gocBaPhai, Xphai1, yb1 );
		a.manHinh->chenKT( gocPhaiTren, Xphai2, yb1 );

		a.manHinh->chenKT( gocTraiDuoi, Xtrai1, yb2 );
		a.manHinh->chenKT( gocBaTren, Xtrai2, yb2 );
		a.manHinh->chenKT( gocBaTren, Xphai1, yb2 );
		a.manHinh->chenKT( gocPhaiDuoi, Xphai2, yb2 );
	}
}

inline void veChu(MENU &a){
const string TENTHUATTOAN[11] = \
{
"SELECTION",
"BUBBLE",
"INSERTION",
"SHELL",
"MERGE",
"QUICK",
"CAI DAT",
"THOAT",
"MANG 3",
"MANG 1",
"QUAY VE"	
};	
	const short y = Ytop2+5;
	const short yy = y + CHIEUCAOKHUNG;
	if(a.key/10 ==SOLUACHON_MENU_CHINH){
		a.manHinh->chenChu(TENTHUATTOAN[0],12,y);
		a.manHinh->chenChu(TENTHUATTOAN[1],34,y);
		a.manHinh->chenChu(TENTHUATTOAN[2],54,y);
		a.manHinh->chenChu(TENTHUATTOAN[3],76,y);
		a.manHinh->chenChu(TENTHUATTOAN[4],14,yy);
		a.manHinh->chenChu(TENTHUATTOAN[5],34,yy);
		a.manHinh->chenChu(TENTHUATTOAN[6],55,yy);
		a.manHinh->chenChu(TENTHUATTOAN[7],76,yy);	
		return;	
	}
	a.manHinh->chenChu(TENTHUATTOAN[a.key%10-1],12,Ytop2+CHIEUCAOKHUNG);
	a.manHinh->chenChu(TENTHUATTOAN[8],12,y);
	a.manHinh->chenChu(TENTHUATTOAN[9],34,y);
	a.manHinh->chenChu(TENTHUATTOAN[10],54,y);		
}