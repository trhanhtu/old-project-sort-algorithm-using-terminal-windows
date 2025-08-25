

inline void suDungInsertSort(const short &KICH_THUOC);
inline void hamInsertSort(DULIEU &data);
inline void insertSortTang(int A[], const short &n, HINH* &manHinh, const int &start);


inline void suDungInsertSort(const short &KICH_THUOC)
{
	HINH manHinh("INSERTION SORT ","n","n*n","n*n");
	
	if(KICH_THUOC == LENGTH){
	
		DULIEU  A	( KICH_THUOC, manHinh, TIEPTUC1); 	
		DULIEU  B	( KICH_THUOC, manHinh, TIEPTUC2); 	
		DULIEU  C	( KICH_THUOC, manHinh, TIEPTUC3); 
		
		manHinh.taoGiaTriCho3Mang( A.Mang/*tangDan*/, B.Mang/*ngauNhien*/, C.Mang/*giamDan*/ );
	
		manHinh.InManHinh(true);		// xem màn hình đã tạo ra 3 mảng như mong muốn hay chưa
		
		tamDung(BATDAUTINHGIO);			// đợi người dùng nhấn phím để bắt đầu tính giờ
		
		manHinh.chenChu(">>Nhap phim ENTER de tro ve menu::",0,MAXDOC-1);
		

		//-------------GÁN DỮ LIỆU CHO CÁC HÀM SẮP XẾP----------------------------------

		GOIDULIEU dataIn(manHinh,A.start,B.start,C.start);  
		 
		thread  congViecA( hamInsertSort, ref( A ) ); 
		thread  congViecB( hamInsertSort, ref( B ) );
		thread  congViecC( hamInsertSort, ref( C ) );                                        
		thread 	congViecD(	InMan		,ref(dataIn));
	
		tamDung(XEMKETQUA);

		//------------KẾT THÚC-------------------
	
		congViecA.join();	// tắt tính năng sắp xếp cùng lúc
		congViecB.join();
		congViecC.join();
		congViecD.join();
		
		manHinh.InManHinh(true);
		
		return;	
	}		
	
	
	DULIEU  A	( KICH_THUOC, manHinh, TIEPTUC1); 	

	manHinh.taoGiaTriNgauNhien(A.Mang);
	
	manHinh.InManHinh(true);	
	
	tamDung(BATDAUTINHGIO);		
	
	manHinh.chenChu(">>Nhap phim ENTER de tro ve menu::",0,MAXDOC-1);
	

	//-------------GÁN DỮ LIỆU CHO CÁC HÀM SẮP XẾP----------------------------------

	GOIDULIEU dataIn(manHinh,A.start);  
	 
	thread  congViecA( hamInsertSort, ref( A ) );                                       
	thread 	congViecD(	InMan		,ref(dataIn));	

	tamDung(XEMKETQUA);

	//------------KẾT THÚC-------------------

	congViecA.join();
	congViecD.join();
	
	manHinh.InManHinh(true);
	
}

inline void hamInsertSort(DULIEU &data){

	while(stop == false){
		long long t = clock();		// bắt đầu tính giờ và lưu vào biến t
		insertSortTang( data.Mang, data.chieuDai, data.manHinh ,data.start); 
//		data.manHinh->InManHinh(true);

		data.start = clock()-t;		// kết thúc tính giờ 
		stop++;


		return;
	}
}

inline void insertSortTang(int A[], const short &n, HINH* &manHinh, const int &start )
{
	int j,key;
	for(int i=1; i<n; i++)
	{
		key=A[i];
		j = i-1;
		
		manHinh->boiDen2(i+start, A[i]);
		this_thread::sleep_for(std::chrono::milliseconds(160));
		while(j>=0 && A[j]>key)
		{
			manHinh->boiDen3(j+start, A[j]);
			
			A[j+1]=A[j];
			manHinh->xayCot(j+1+start, A[j+1]);
			
			this_thread::sleep_for(std::chrono::milliseconds(30));
		
			j=j-1;
		}
		if(DUNGLAI)
						return;
		A[j+1] = key;
		manHinh->xayCot(j+1+start, A[j+1]);
		manHinh->xayCot(i+start, A[i]);
	}
}

