#include <bits/stdc++.h>
void sort(int a[], int n){
    for (int i=0;i<n;i++){
        for (int j=i+1;j<n;j++){
            if (a[j]<a[i]) {int tmp = a[i]; a[i]=a[j];a[j]=tmp;}
        }
    }
}
void qsort(int a[], int n){
    for (int i=0;i<n;i++){
        
    }
}
int main(){


    int a[5]= {5, 3 ,24, 4, 5};
    sort(a, 5);
    for (int i=0;i<5;i++){
        std::cout << a[i] << " ";
    }





    return 0;
}