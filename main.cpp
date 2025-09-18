#include <iostream>
#include "LinTaMerge.h"
void test01() {
    Sqlist l1;
    Sqlist l2;
    initSqlist(l1);
    initSqlist(l2);
    inputSqlist(l1);
    inputSqlist(l2);
    mergeSqlist(l1, l2);
    for (int i=0;i<l1.length;i++) {
        cout<<l1.elem[i]<<" ";
    }
}
void test02() {

}
int main() {
    test01();
    test02();
    return 0;
}