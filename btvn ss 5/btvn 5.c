#include <stdio.h>

int main (){
	 int tuoi , giavecoban = 20000 , tienve ;
	
	printf (" nhap tuoi: ");
	scanf  ("%d", &tuoi);
	if (tuoi < 0 ){ printf ( " tuoi khong hop le");}
	else if ( tuoi <0){ printf (" tuoi khong hop le");}
	else if ( tuoi < 6 ){ tienve = 0 ; printf (" so tien ve : %dVND", tienve);}
	else if ( tuoi <=18){ tienve = giavecoban * 0.5 ; printf (" so tien ve : %dVND", tienve);}
	else if ( tuoi <= 60){ tienve= giavecoban ; printf (" so tien ve : %dVND", tienve);}
	else { tienve = giavecoban * 0.7 ; printf (" so tien ve : %dVND", tienve);}
	

	
	
	return 0 ;
}
