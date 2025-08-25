inline void suDungShellsort(const short &KICH_THUOC); // 99% các hàm suDung là viết giống nhau chỉ cần thay 
inline void hamShellSort(DULIEU &data);				// "SELECTION SORT" + các độ phức tạp O(n) / O(n^2) ở dòng 23 + thuật toán muốn
inline void shellSortTang(int A[],const short &n,HINH* &manHinh,const int &start);// dùng ở dòng 108 và dòng 122 là được

// ------------------------------------------------------------------------------------------

/* chữ "inline" có cũng được không có cũng được*/


inline void suDungShellSort(const short &KICH_THUOC){
/*
	tóm tắt công việc của hàm này : viết chữ "SELECTION SORT" lên màn hình -> tạo mảng 20 hoặc 50 phần tử tùy theo KICH_THUOC
	-> in ra màn hình -> đợi người bắt đầu -> sắp xếp mảng -> in mảng + thời gian đã sắp xếp ra ngoài màn hình
*/	

// hàm suDungSelectSort 2 chia ra 2 vùng dòng 26-78 dùng để sắp xếp 20 phần tử . Từ dòng 79 trở đi dùng để sắp xếp 50 phần tử

//-------------TẠO ĐỒ HỌA--------------------------------------------------------------------

	HINH  manHinh("  SHELL SORT   ","n log(n)","n(log(n))^2","n(log(n))^2");	// Tạo biến đồ họa tên "manHinh" và viết chữ  "SELECTION SORT" ra bên phải màn hình
												// n*n là độ phức tạp O(n^2) tương ứng với tốt | trung bình | xấu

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
		 
		thread  congViecA( hamShellSort, ref( A ) ); 
		thread  congViecB( hamShellSort, ref( B ) );
		thread  congViecC( hamShellSort, ref( C ) );                                        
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
	 
	thread  congViecA( hamShellSort, ref( A ) );                                       
	thread 	congViecD(	InMan		,ref(dataIn));	

	tamDung(XEMKETQUA);

	//------------KẾT THÚC-------------------

	congViecA.join();
	congViecD.join();
	
	manHinh.InManHinh(true);

}

inline void hamShellSort(DULIEU &data){

	while(stop == false){
		long long t = clock();		// bắt đầu tính giờ và lưu vào biến t
		shellSortTang( data.Mang, data.chieuDai, data.manHinh ,data.start); 
//		data.manHinh->InManHinh(true);

		data.start = clock()-t;		// kết thúc tính giờ 
		stop++;


		return;
	}
}
/*
- Bình thường selectionSort (int A[], int n)
-Ta truyền thêm cho slectionSort 2 tham số nữa là: manHinh và start
	+HINH* &manHinh      : dùng để cập nhật sự thay đổi từ đó vẽ lên màn hình không cần quan tâm nhiều cứ ghi như thế và truyền như dòng 108 là được 
	+khai báo " const int &start " == khai báo" int start "	
	+giá trị start dùng để phân biệt vị trí mảng A B C trên màn hình
	mỗi khi bôi đen/ xây cột thì phải cộng thêm giá trị "start" 
*/
inline void shellSortTang(int A[],const short &n,HINH* &manHinh,const int &start)
{
	int interval, i, j, temp;
	for(interval = n/2; interval > 0; interval /= 2)
	{
		
		for(i = interval; i < n; i++)
		{
			manHinh->boiDen2(i+start,A[i]);	
			this_thread::sleep_for(std::chrono::milliseconds(150));
			temp = A[i];
				
			for(j = i; j >= interval && A[j - interval] > temp; j -= interval)
			{
				manHinh->boiDen3(j+start,A[j]);
				
				A[j] = A[j - interval];	
				

				
				this_thread::sleep_for(std::chrono::milliseconds(40));
				manHinh->xayCot(j+start,A[j]);	
				
			}
			if(DUNGLAI)
				return;	
	
			manHinh->boiDen3(j+start,A[j]);
			A[j] = temp;
			this_thread::sleep_for(std::chrono::milliseconds(100));

			manHinh->xayCot(j+start,A[j]);
			manHinh->xayCot(i+start, A[i]);
		}
		
    }
}