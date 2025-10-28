#include <stdio.h>
#include <math.h>

int main (){
	
	
	
	float tax , income ;
		printf (" so tien : ") ;
		scanf (" %f", &income);
		
		
	if ( income <= 5){ tax = income * 0.05 ;} 
	else if  ( income <= 10) { tax = income * 0.10 ; }
	else {tax = income * 0.15 ; }
		
	
	printf ( " thue thu nhap phai dong :%f", tax);
	
	
	
	
	
	return 0;  
}
