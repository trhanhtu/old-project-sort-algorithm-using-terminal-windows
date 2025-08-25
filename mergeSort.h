inline void suDungMergeSort(const short &KICH_THUOC);
inline void hamMergeSort(DULIEU &data);
inline void merge(int a[], const int &start, const int &mid, const int &end,HINH* &manHinh,const int &delta);
inline void mergeSort(int a[], int first,int end, HINH* &manHinh, const int &start );

inline void suDungMergeSort(const short &KICH_THUOC){


	HINH  manHinh("  Merge SORT  ","n*log2(n)","n*log2(n)","n*log2(n)");	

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
		 
		thread  congViecA( hamMergeSort, ref( A ) ); 
		thread  congViecB( hamMergeSort, ref( B ) );
		thread  congViecC( hamMergeSort, ref( C ) );                                        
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
	 
	thread  congViecA( hamMergeSort, ref( A ) );                                       
	thread 	congViecD(	InMan		,ref(dataIn));	

	tamDung(XEMKETQUA);

	//------------KẾT THÚC-------------------

	congViecA.join();
	congViecD.join();
	
	manHinh.InManHinh(true);
	
}

/* Hàm trộn - merge
 start - chỉ số bắt đầu mảng
 mid - chỉ số giữa, chia đôi mảng
*/ 
inline void merge(int a[], const int &start, const int &mid, const int &end,HINH* &manHinh,const int &delta){
    int n1 = mid - start + 1; // Số phần tử mảng con trái 
                                    // + 1 là do lưu thêm phần tử ở vị trí mid
    int n2= end-mid;          // Số phần tử mảng con phải
    int left[n1]; int right[n2];  // Khai báo hai mảng trung gian
    // Copy giữ liệu từ mảng chính ra hai mảng con
    for(int x=0; x<n1; x++) {
		left[x] = a[start+x];
		manHinh->boiDen3(x+delta,left[x]);
	}
    for(int y=0; y<n2; y++) {
		right[y] = a[mid+1+y];
		manHinh->boiDen(y+delta,right[y]);
	}
    
    int i=0, j=0;     
    int k=start; 
	if(DUNGLAI)
		return;    
    
    while(i<n1 && j<n2){    
    
    if(left[i]>=right[j]){   
            a[k]=right[j];
			manHinh->xayCot(k+delta,a[k]);
			this_thread::sleep_for(std::chrono::milliseconds(80));
            j++;             
        }
        else{              
            a[k]=left[i];
            manHinh->xayCot(k+delta,a[k]);
            this_thread::sleep_for(std::chrono::milliseconds(80));
            i++;
        }
        k++;             
    }
        
        while(j<n2){      
        a[k]=right[j];
		manHinh->xayCot(k+delta,a[k]); 
		this_thread::sleep_for(std::chrono::milliseconds(80));
        k++;
        j++;    
    }
    while(i<n1){     
        a[k]= left[i];
        manHinh->xayCot(k+delta,a[k]);
        this_thread::sleep_for(std::chrono::milliseconds(80));
        k++;
        i++;    
    }
}
//inline void mergeSort(int a[], int first, int end){
inline void mergeSort(int a[], int first,int end, HINH* &manHinh, const int &start ){

    int t;    //  biến để lưu vị trí chia đôi mảng
    if(first<end){              // Nếu mảng còn ít nhất 1 phần tử
        t=(first+end)/2;    // Chia đôi mảng
        mergeSort(a,first,t,manHinh,start);   // Đệ quy mảng trái
        if(DUNGLAI)
        	return;
        mergeSort(a,t+1,end,manHinh,start);   // Đệ quy mảng phải
        if(DUNGLAI)
        	return;
        merge(a,first,t,end,manHinh,start);   // Trộn hai mảng lại
        if(DUNGLAI)
        	return;
    }
    else    // Mảng < 1 phần tử sẽ dừng đệ quy
        return;
        
}
inline void hamMergeSort(DULIEU &data){

	while(stop == false){
		long long t = clock();		// bắt đầu tính giờ và lưu vào biến t
		//mergeSort( data.Mang, data.chieuDai, data.manHinh ,data.start); 
		mergeSort(data.Mang,0,data.chieuDai-1,data.manHinh,data.start);
//		data.manHinh->InManHinh(true);

		data.start = clock()-t;		// kết thúc tính giờ 
		stop ++;


		return;
	}
}
