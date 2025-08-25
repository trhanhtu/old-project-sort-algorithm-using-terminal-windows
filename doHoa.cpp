
#include"thuVien.h"
static bool iswk = false;
void nhap(HINH &a );
int main()
{
	ios_base::sync_with_stdio(false);
	cout.tie(0);
	cin.tie(0);
	HINH a,b,c; 
//	char kt[2];
//	while(true){
//		
//		int luaChon = inloiChao();
//		case 1:
//			inDS();
//		case 2:
//			timSV();	
//		
//	}
	for(int i = 0;i<30;++i){
		for(int j = 0;j<MAXDOC;++j)
		a.chenKT('\\',i+j,j);
		doi(100);
		a.InManHinh();
	}
	


	a.InManHinh(true);
	doi(1000);

	for(int i = 14;i<34;++i){
		for(int j = 0;j<MAXDOC;++j)
		
			b.chenKT('|',i,j);
			doi(100);
			b.InManHinh();
	}	
	b.InManHinh(true);
	
	doi(1000);
//	a.HINH();
	for(int i = 25;i<56;++i){
		for(int j = 0;j<MAXDOC;++j)
		c.chenKT('/',i-j,j);
		doi(100);
		c.InManHinh();
	}	
	c.InManHinh(true);
//	thread main2(nhap,ref (a));
//	cin>>kt;
//	iswk = true;
//	main2.join();
//	a.InManHinh(true);
//	cout<<"\n ban vua nhap "<<kt;
	return 0;
}



void nhap(HINH &a){

	
	int X[MAXTUYET]={0};
	int Y[MAXTUYET]={0};
		
	for(int j = 0;j<MAXTUYET;++j){
		X[j] = rand()%70;
		Y[j] = -20 + rand()%21;
	}
	
	while(!iswk){

	
		this_thread::sleep_for(std::chrono::milliseconds(300));
	
		a.hieuUngTuyet(X,Y);

		
		a.InManHinh(true);
	}
		
}

void xuat( ){

}
