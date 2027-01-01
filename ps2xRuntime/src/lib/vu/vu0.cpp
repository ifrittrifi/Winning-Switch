// Dihasilkan oleh vu2cpp.py dari mikroprogram VU0 game (256 byte). Jangan disunting.
#include "vu_rek.h"
extern const uint32_t vu_utama0_panjang=256; extern const uint64_t vu_utama0_sidik=0x9301ae85afa2e346ull;
bool vu_utama0(VuRek& k){
uint8_t* const data=k.data; void* const kt=k.kt; const uint32_t top=k.top,itop=k.itop; (void)top;(void)itop;(void)kt;
V v0=VSET4(0,0,0,1);
V v1=LDV(k.vf[1]);V v2=LDV(k.vf[2]);V v3=LDV(k.vf[3]);V v4=LDV(k.vf[4]);V v5=LDV(k.vf[5]);V v6=LDV(k.vf[6]);V v7=LDV(k.vf[7]);V v8=LDV(k.vf[8]);V v9=LDV(k.vf[9]);V v10=LDV(k.vf[10]);V v11=LDV(k.vf[11]);V v12=LDV(k.vf[12]);V v13=LDV(k.vf[13]);V v14=LDV(k.vf[14]);V v15=LDV(k.vf[15]);V v16=LDV(k.vf[16]);V v17=LDV(k.vf[17]);V v18=LDV(k.vf[18]);V v19=LDV(k.vf[19]);V v20=LDV(k.vf[20]);V v21=LDV(k.vf[21]);V v22=LDV(k.vf[22]);V v23=LDV(k.vf[23]);V v24=LDV(k.vf[24]);V v25=LDV(k.vf[25]);V v26=LDV(k.vf[26]);V v27=LDV(k.vf[27]);V v28=LDV(k.vf[28]);V v29=LDV(k.vf[29]);V v30=LDV(k.vf[30]);V v31=LDV(k.vf[31]);
V acc=LDV(k.acc);
int32_t i1=k.vi[1];int32_t i2=k.vi[2];int32_t i3=k.vi[3];int32_t i4=k.vi[4];int32_t i5=k.vi[5];int32_t i6=k.vi[6];int32_t i7=k.vi[7];int32_t i8=k.vi[8];int32_t i9=k.vi[9];int32_t i10=k.vi[10];int32_t i11=k.vi[11];int32_t i12=k.vi[12];int32_t i13=k.vi[13];int32_t i14=k.vi[14];int32_t i15=k.vi[15];
float q=*k.q,qn=q,ir=*k.i; uint32_t cw=*k.cw,cv=*k.cv,jt=0,pc=0; bool sv=(*k.status>>1)&1,sy=false; int32_t vb=0; uint32_t c0=0,c1=0,c2=0,c3=0,c4=0,c5=0; bool s0=false,s1=false,s2=false,s3=false,s4=false,s5=false;
(void)sy;(void)vb;(void)jt;(void)ir;(void)c0;(void)s0;(void)c1;(void)s1;(void)c2;(void)s2;(void)c3;(void)s3;(void)c4;(void)s4;(void)c5;(void)s5;
switch(k.pc){case 0x0: goto L0000_0;case 0x10: goto L0010_0;default: return false;}
L0000_0:
{/*0000*/}
{/*0008*/ i1=(int32_t)(itop&0x3ffu);}
goto L0020_0;
L0010_0:
{/*0010*/}
{/*0018*/ i1=(int32_t)(itop&0x3ffu);}
goto L0080_0;
L0020_0:
{/*0020*/ i2=(int16_t)(0+0);}
{/*0028*/ v4=BL(v4,LD(((uint32_t)(i2+0)&0xffu)),7);i2=(int16_t)(i2+1);}
{/*0030*/ i3=(int16_t)(0+0);}
{/*0038*/ i1=(int16_t)(i1+2);}
{/*0040*/}
goto L0048_0;
L0080_0:
{/*0080*/ i2=(int16_t)(0+0);}
{/*0088*/ v4=BL(v4,LD(((uint32_t)(i2+0)&0xffu)),7);i2=(int16_t)(i2+1);}
{/*0090*/ v1=LD(((uint32_t)(i1+1)&0xffu));}
{/*0098*/ i1=(int16_t)(i1+2);}
{/*00a0*/ i3=(int16_t)(0+0);}
goto L00a8_0;
L0048_0:
{/*0048*/ V t=ITOF(v4,0.0625f); v5=BL(v5,t,7);}
{/*0050*/ v4=BL(v4,LD(((uint32_t)(i2+0)&0xffu)),7);i2=(int16_t)(i2+1);}
{/*0058*/}
{/*0060*/ sy=i1!=i2;}
{/*0068*/ STM(((uint32_t)(i3+0)&0xffu),v5,7);i3=(int16_t)(i3+1);}
if(sy) goto L0048_0;
goto L0070_0;
L00a8_0:
{/*00a8*/ V t=ITOF(v4,0.0625f); v5=BL(v5,t,7);}
{/*00b0*/}
{/*00b8*/}
{/*00c0*/}
{/*00c8*/ V t=BERSIH(MULV(v5,v1)); v5=BL(v5,t,7);}
{/*00d0*/ v4=BL(v4,LD(((uint32_t)(i2+0)&0xffu)),7);i2=(int16_t)(i2+1);}
{/*00d8*/}
{/*00e0*/ sy=i1!=i2;}
{/*00e8*/ STM(((uint32_t)(i3+0)&0xffu),v5,7);i3=(int16_t)(i3+1);}
if(sy) goto L00a8_1;
goto L00f0_0;
L0070_0:
{/*0070*/}
{/*0078*/}
pc=0x80; goto selesai;
L00a8_1:
{/*00a8*/ V t=ITOF(v4,0.0625f); v5=BL(v5,t,7);}
{/*00b0*/}
{/*00b8*/}
{/*00c0*/}
{/*00c8*/ V t=BERSIH(MULV(v5,v1)); v5=BL(v5,t,7);}
{/*00d0*/ v4=BL(v4,LD(((uint32_t)(i2+0)&0xffu)),7);i2=(int16_t)(i2+1);}
{/*00d8*/}
{/*00e0*/ sy=i1!=i2;}
{/*00e8*/ STM(((uint32_t)(i3+0)&0xffu),v5,7);i3=(int16_t)(i3+1);}
if(sy) goto L00a8_1;
goto L00f0_0;
L00f0_0:
{/*00f0*/}
{/*00f8*/}
pc=0x100; goto selesai;
selesai: k.lanjut=false; goto simpan;
keluar_tafsir: k.lanjut=true; goto simpan;
simpan:
SDV(k.vf[1],v1);SDV(k.vf[2],v2);SDV(k.vf[3],v3);SDV(k.vf[4],v4);SDV(k.vf[5],v5);SDV(k.vf[6],v6);SDV(k.vf[7],v7);SDV(k.vf[8],v8);SDV(k.vf[9],v9);SDV(k.vf[10],v10);SDV(k.vf[11],v11);SDV(k.vf[12],v12);SDV(k.vf[13],v13);SDV(k.vf[14],v14);SDV(k.vf[15],v15);SDV(k.vf[16],v16);SDV(k.vf[17],v17);SDV(k.vf[18],v18);SDV(k.vf[19],v19);SDV(k.vf[20],v20);SDV(k.vf[21],v21);SDV(k.vf[22],v22);SDV(k.vf[23],v23);SDV(k.vf[24],v24);SDV(k.vf[25],v25);SDV(k.vf[26],v26);SDV(k.vf[27],v27);SDV(k.vf[28],v28);SDV(k.vf[29],v29);SDV(k.vf[30],v30);SDV(k.vf[31],v31);SDV(k.acc,acc);
k.vi[1]=i1;k.vi[2]=i2;k.vi[3]=i3;k.vi[4]=i4;k.vi[5]=i5;k.vi[6]=i6;k.vi[7]=i7;k.vi[8]=i8;k.vi[9]=i9;k.vi[10]=i10;k.vi[11]=i11;k.vi[12]=i12;k.vi[13]=i13;k.vi[14]=i14;k.vi[15]=i15;
*k.q=q;*k.i=ir;*k.cw=cw;*k.cv=cv;*k.status=(*k.status&~2u)|(sv?2u:0u);k.pc=pc;return true;
}
