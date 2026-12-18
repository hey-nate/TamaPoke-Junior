#include <initializer_list>
#include "../Junior.h"
#include <assert.h>
int main(){
 Junior::Intro i;
 assert(i.tap(233,200) && !i.tap(233,240));
 for(int x : {123,233,343}) assert(i.tap(x,240));
 assert(i.done() && !i.tap(343,240));
 uint8_t f=80,j=80,e=80,c=100,m=0;
 for(unsigned t=1;t<=60;t++) Junior::minute(t,false,f,j,e,c,m);
 assert(f==70 && j==74 && e==74 && c==94 && m==0);
 for(unsigned t=61;t<=20160;t++) Junior::minute(t,false,f,j,e,c,m);
 assert(f==40 && j==40 && e==40 && c==40 && m==3);
 for(int t=0;t<60;t++) Junior::minute(t,true,f,j,e,c,m);
 assert(e==100 && f==40 && c==40);
}
