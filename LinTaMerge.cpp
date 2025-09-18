//
// Created by Lenovo on 2025/9/17.
//

#include "LinTaMerge.h"
bool initSqlist(Sqlist &sqlist) {
     sqlist.elem=new int[MAX];
     sqlist.length=0;
     return true;
}
void inputSqlist(Sqlist &sqlist) {
     cout<<"请输入三个数："<<endl;
     int num=0;
     for (int i=0;i<3;i++) {
          cin>>num;
          sqlist.elem[i]=num;
          sqlist.length++;
     }
}
void mergeSqlist(Sqlist& a, const Sqlist& b) {
     for (int i=0;i<b.length;i++) {
          int flag=1;
          for (int j=0;j<a.length;j++) {
               if (b.elem[i]==a.elem[j]) {
                    flag=0;
                    break;
               }
          }
          if (flag==1) {
               a.elem[a.length]=b.elem[i];
               a.length++;
          }
     }
}