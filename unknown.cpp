// Main.cpp : Defines the entry point for the console application.
//

#include   "stdafx.h"

using   namespace  std;

int   _tmain ( int   argc ,  _TCHAR *  argv [])
{
	 int  key;
	 int  index;
	cout <<  "Binary Search : \n"  << endl;
	 int  data[] = { 1, 2, 4, 5, 7, 9, 12, 15, 16, 17, 20, 24, 27, 28, 36, 38, 44, 45, 48, 50, 51, 52, 54, 56, 60, 64, 72, 75, 77, 79, 80, 81, 89, 94, 98, 100, 104, 116, 124, 156, 157, 164, 182, 200 };
	cout <<  "Element to be searched = " ;
	cin >> key;
	cout << endl;
	index = BinarySearch(data, 0,  sizeof (data) /  sizeof (*data), key);
	 if  (index == -1) {
cout <<  "Key not found!"  << endl;
	}
	 else  {
		cout <<  "Key found at index : "  << index << endl;
	}
	cout << endl;
	 return  0;
}


#include   "stdafx.h"

int  BinarySearch( int   data [],  int   low ,  int   high ,  int   key ) {
	 int  mid;
	 while  ( low  <=  high ) {
		mid = ( low  +  high ) / 2;
		 if  ( data [mid] ==  key ) {
			 return  mid;
		}
		 else   if  ( data [mid] >  key ) {
			 high  = mid - 1;
		}
		 else  {
			 low  = mid + 1;
		}
	}
	 return  -1;
}