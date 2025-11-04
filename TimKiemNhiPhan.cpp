#include <stdio.h>
int main(){
	int arr[] = {1,4,2,5,2,3,5,6,2,5,6};
	
	int n = sizeof(arr)/sizeof(arr[0]);
	
	int x, temp;
	
	printf("\nMang ban dau: \n");
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	
	printf("\nMang sap xep tang dan: \n");
	for(int i=0;i<n;i++){
		for(int j=0;j<n-1-i;j++){
			if(arr[j]>arr[j+1]){
				temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	
	for(int i=0;i<n;i++){
		printf("%d  ",arr[i]);
	}
	
	printf("\nNhap phan tu can tim kiem: ");
	scanf("%d",&x);
	
	//Tim kiem nhi phan
	int found = 0;
	int low = 0, hight = n-1; //Gan vao chi so dau va chi so cuoi cua mang
	while(low<=hight){
		int mid = (low+hight)/2;
		if(arr[mid]==x){
			found++;
			//Tien trai hoac tien phai de dem xem co bao nhieu phan tu do
			break;
		}else{
			if(arr[mid]<x){
				//Tim o doan sau
				low = mid+1;
			}else{
				//Tim o doan truoc
				hight = mid-1;
			}
		}
	}
	if(found==0){
		printf("\nPhan tu %d khong co trong mang",x);
	}else{
		printf("\nPhan tu %d co o trong mang",x);
	}
}

