#include <windows.h>
#include <stdio.h>
int main(){char d[4]="D:\\", name[300],fs[300]; DWORD serial,max,f,a,b,c,e;
 printf("%d\n",GetDriveTypeA(d));
 printf("%d\n",GetVolumeInformationA(d,name,300,&serial,&max,&f,fs,300));
 printf("%s %s %08lx %lx %lx\n",name,fs,serial,max,f);
 printf("%d\n",GetDiskFreeSpaceA(d,&a,&b,&c,&e));
 printf("%ld %ld %ld %ld\n",a,b,c,e);
 return 0;}
