
// -------------------------DANH SÁCH CÁC HÀM TRONG FILE SELECTIONSORT.H---------------------

inline void suDungSelectSort(const short &KICH_THUOC); 
inline void hamSelectSort(DULIEU &data);				
inline void selectionSortTang(int A[],const short &n,HINH* &manHinh,const int &start);


// ------------------------------------------------------------------------------------------

/* chữ "inline" có cũng được không có cũng được*/


inline void suDungSelectSort(const short &KICH_THUOC){


	HINH  manHinh("SELECTION SORT","n*n","n*n","n*n");	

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
		 
		thread  congViecA( hamSelectSort, ref( A ) ); 
		thread  congViecB( hamSelectSort, ref( B ) );
		thread  congViecC( hamSelectSort, ref( C ) );                                        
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
	 
	thread  congViecA( hamSelectSort, ref( A ) );                                       
	thread 	congViecD(	InMan		,ref(dataIn));	

	tamDung(XEMKETQUA);

	//------------KẾT THÚC-------------------

	congViecA.join();
	congViecD.join();
	
	manHinh.InManHinh(true);
	
}

inline void hamSelectSort(DULIEU &data){

	while(stop == false){
		long long t = clock();		// bắt đầu tính giờ và lưu vào biến t
		selectionSortTang( data.Mang, data.chieuDai, data.manHinh ,data.start); 
//		data.manHinh->InManHinh(true);

		data.start = clock()-t;		// kết thúc tính giờ 
		stop++;


		return;
	}
}

inline void selectionSortTang(int A[],const short &n,HINH* &manHinh,const int &start) {
	int m = n - 1;

	for ( int i = 0; i < m; ++i) {
		int min = i;
		
		manHinh->boiDen2(i+start,A[i]);				
		
		for ( int j = i + 1; j < n; ++j) {
			manHinh->boiDen(j+start,A[j]);			

			if (A[j] < A[min]){
				min = j;	
			}
			
			this_thread::sleep_for(std::chrono::milliseconds(80));
			
			manHinh->xayCot(j+start,A[j]);			
				if(DUNGLAI)
					return;
		}
		if (min != i){
			hoanDoi(A[min], A[i]);		
		}										 	
		
		manHinh->xayCot(i+start,A[i]);				
		}
}

