#include"thuVien.cpp"
#include"selectionSort.h"
#include"insertSort.h"
#include"shellSort.h"
#include"bubbleSort.h"
#include"mergeSort.h"
#include"quickSort.h"
#include"menu.h"

//---------------------------------------------------------------------
// -std=c++17 -O2 and gcc 9.2.0
//---------------------------------------------------------------------

int main() {

//-----------------------------------------

	ios_base::sync_with_stdio(false);
	
//-----------------------------------------

	while(true) {
		int luaChon = nguoiDungNhapSo();	
		
		thuatToanNguoiDungChon(luaChon);
		
	}

	return 0;
}

void thuatToanNguoiDungChon(const int &luaChon) {
	void (*fptr[7])(const short&)=\
	{
		suDungSelectSort,			
	suDungBubbleSort,
	suDungInsertSort,
	suDungShellSort,
	suDungMergeSort,
	suDungQuickSort,

	};
	fptr[luaChon/10-1]((luaChon%2)?LENGTH:BIGLENGTH);
}
