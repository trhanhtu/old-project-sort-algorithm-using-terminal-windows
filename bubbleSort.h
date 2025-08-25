inline void suDungBubbleSort(const short &KICH_THUOC);
inline void hamBubbleSort(DULIEU &data);
inline void bubbleSortTang(int A[], const short &n, HINH* &manHinh, const int &start);


inline void suDungBubbleSort(const short &KICH_THUOC)
{
	HINH  manHinh(" BUBBLE SORT ","n*n","n*n","n*n");	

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
		 
		thread  congViecA( hamBubbleSort, ref( A ) ); 
		thread  congViecB( hamBubbleSort, ref( B ) );
		thread  congViecC( hamBubbleSort, ref( C ) );                                        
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
	 
	thread  congViecA( hamBubbleSort, ref( A ) );                                       
	thread 	congViecD(	InMan		,ref(dataIn));	

	tamDung(XEMKETQUA);

	//------------KẾT THÚC-------------------

	congViecA.join();
	congViecD.join();
	
	manHinh.InManHinh(true);
	
}

inline void hamBubbleSort(DULIEU &data)
{
		while(stop == false){
		long long t = clock();		// bắt đầu tính giờ và lưu vào biến t
		bubbleSortTang( data.Mang, data.chieuDai, data.manHinh ,data.start); 
//		data.manHinh->InManHinh(true);

		data.start = clock()-t;		// kết thúc tính giờ 
		stop++;


		return;
	}
}


inline void bubbleSortTang(int A[], const short &n, HINH* &manHinh, const int &start)
{
	int i;
	for(i=0; i<n-1; i++)
	{
		int j =0;
		this_thread::sleep_for(std::chrono::milliseconds(100));
		for(j=0; j<n-i-1; j++)
		{

			manHinh->boiDen(j+1+start,A[j+1]);
			manHinh->boiDen2(j+start,A[j]);
			this_thread::sleep_for(std::chrono::milliseconds(80));
			if(A[j]>A[j+1])
			{
				
				hoanDoi(A[j],A[j+1]);
				
			}
				if(DUNGLAI)
					return;
			manHinh->xayCot(j+start, A[j]);
			manHinh->xayCot(j+1+start, A[j+1]);
		}
	}
}


