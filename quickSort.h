inline void suDungQuickSort(const short &KICH_THUOC);
int partition (int a[], const int &low, const int &high,HINH* &manHinh,const int &start);
inline void quickSort(int a[], int low, int high,HINH* &manHinh, const int &start)  ;
inline void hamQuickSort(DULIEU &data);



inline void suDungQuickSort(const short &KICH_THUOC){


	HINH  manHinh("  Quick SORT  ","n*n","n*log2(n)","n*n");	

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
		 
		thread  congViecA( hamQuickSort, ref( A ) ); 
		thread  congViecB( hamQuickSort, ref( B ) );
		thread  congViecC( hamQuickSort, ref( C ) );                                        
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
	 
	thread  congViecA( hamQuickSort, ref( A ) );                                       
	thread 	congViecD(	InMan		,ref(dataIn));	

	tamDung(XEMKETQUA);

	//------------KẾT THÚC-------------------

	congViecA.join();
	congViecD.join();
	
	manHinh.InManHinh(true);
	
}

int partition(int a[], const int &low, const int &high,HINH* &manHinh,const int &start){
    int pivot = a[high];
	manHinh->boiDen2(high+start,pivot);     
    int right = high-1, left = low;    
    while(true){
                         
        while(left<=right && a[left]<pivot) {
		
		manHinh->boiDen(left+start,a[left]);
		this_thread::sleep_for(std::chrono::milliseconds(80));
		manHinh->xayCot(left+start,a[left]);
		left++;
		}  
		if(DUNGLAI)
			return 0; 
        while(right>=left && a[right]>pivot){
		
		manHinh->boiDen3(left+start,a[left]);
		this_thread::sleep_for(std::chrono::milliseconds(80));
		manHinh->xayCot(right+start,a[right]);
		right--;
		 
		 }   
        if(left>=right)              
            break;
        hoanDoi(a[left], a[right]);
		manHinh->xayCot(right+start,a[right] );
		right--;
		manHinh->xayCot(left+start,a[left])  ; 
        left++;                     
        
    }
    hoanDoi(a[left], a[high]);
	manHinh->xayCot(high+start,a[high] );
	manHinh->xayCot(left+start,a[left] );
    return left; 
	                        
}
inline void quickSort(int a[], int low, int high,HINH* &manHinh, const int &start){
    if(low < high)  
    {
        int pivot = partition(a, low, high,manHinh,start);  
        if(DUNGLAI)
			return; 
        quickSort(a,low, pivot-1,manHinh,start);          
        quickSort(a, pivot+1, high,manHinh,start);         
    }  
}

inline void hamQuickSort(DULIEU &data){

	while(stop == false){
		long long t = clock();		// bắt đầu tính giờ và lưu vào biến t

		quickSort(data.Mang,0,data.chieuDai-1,data.manHinh,data.start);


		data.start = clock()-t;		// kết thúc tính giờ 
		stop ++;


		return;
	}
}