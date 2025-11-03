#include <stdio.h>
int main () {
	int n,arraynumber[100];
	
	printf("nhap so phan tu cua mang  = ");
	scanf("%d",&n);
	
	for(int i=0;i<n;i++) {
		printf("nhap phan tu thu %d :",i+1);
		scanf("%d",&arraynumber[i]);
		
	}
	int i=0,j=n-1;
	while (i<j) {
		int temp = arraynumber[i];
		arraynumber[i] =arraynumber[j];
		arraynumber[j] = temp;
		i++;
		j--;
	
	}
		printf ("\n mang sau khi dao nguoc : ");
	for(int i=0;i<n;i++){
		printf (" %d ",arraynumber[i]);
	}
	
	return 0;
}
