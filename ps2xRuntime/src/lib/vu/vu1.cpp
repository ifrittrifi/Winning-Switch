// Dihasilkan oleh vu2cpp.py dari mikroprogram VU1 game (15744 byte). Jangan disunting.
#include "vu_rek.h"
extern const uint32_t vu_utama1_panjang=15744; extern const uint64_t vu_utama1_sidik=0x03cf344326d72dcdull;
bool vu_utama1(VuRek& k){
uint8_t* const data=k.data; void* const kt=k.kt; const uint32_t top=k.top,itop=k.itop; (void)top;(void)itop;(void)kt;
V v0=VSET4(0,0,0,1);
V v1=LDV(k.vf[1]);V v2=LDV(k.vf[2]);V v3=LDV(k.vf[3]);V v4=LDV(k.vf[4]);V v5=LDV(k.vf[5]);V v6=LDV(k.vf[6]);V v7=LDV(k.vf[7]);V v8=LDV(k.vf[8]);V v9=LDV(k.vf[9]);V v10=LDV(k.vf[10]);V v11=LDV(k.vf[11]);V v12=LDV(k.vf[12]);V v13=LDV(k.vf[13]);V v14=LDV(k.vf[14]);V v15=LDV(k.vf[15]);V v16=LDV(k.vf[16]);V v17=LDV(k.vf[17]);V v18=LDV(k.vf[18]);V v19=LDV(k.vf[19]);V v20=LDV(k.vf[20]);V v21=LDV(k.vf[21]);V v22=LDV(k.vf[22]);V v23=LDV(k.vf[23]);V v24=LDV(k.vf[24]);V v25=LDV(k.vf[25]);V v26=LDV(k.vf[26]);V v27=LDV(k.vf[27]);V v28=LDV(k.vf[28]);V v29=LDV(k.vf[29]);V v30=LDV(k.vf[30]);V v31=LDV(k.vf[31]);
V acc=LDV(k.acc);
int32_t i1=k.vi[1];int32_t i2=k.vi[2];int32_t i3=k.vi[3];int32_t i4=k.vi[4];int32_t i5=k.vi[5];int32_t i6=k.vi[6];int32_t i7=k.vi[7];int32_t i8=k.vi[8];int32_t i9=k.vi[9];int32_t i10=k.vi[10];int32_t i11=k.vi[11];int32_t i12=k.vi[12];int32_t i13=k.vi[13];int32_t i14=k.vi[14];int32_t i15=k.vi[15];
float q=*k.q,qn=q,ir=*k.i; uint32_t cw=*k.cw,cv=*k.cv,jt=0,pc=0; bool sv=(*k.status>>1)&1,sy=false; int32_t vb=0; uint32_t c0=0,c1=0,c2=0,c3=0,c4=0,c5=0; bool s0=false,s1=false,s2=false,s3=false,s4=false,s5=false;
(void)sy;(void)vb;(void)jt;(void)ir;(void)c0;(void)s0;(void)c1;(void)s1;(void)c2;(void)s2;(void)c3;(void)s3;(void)c4;(void)s4;(void)c5;(void)s5;
switch(k.pc){case 0x0: goto L0000_0;case 0x10: goto L0010_0;case 0x20: goto L0020_0;case 0x30: goto L0030_0;case 0x40: goto L0040_0;case 0x50: goto L0050_0;case 0x60: goto L0060_0;case 0x70: goto L0070_0;case 0x80: goto L0080_0;case 0x90: goto L0090_0;case 0xa0: goto L00a0_0;case 0xb0: goto L00b0_0;case 0xc0: goto L00c0_0;case 0xd0: goto L00d0_0;case 0xe0: goto L00e0_0;case 0xf0: goto L00f0_0;case 0x100: goto L0100_0;case 0x110: goto L0110_0;case 0x120: goto L0120_0;case 0x130: goto L0130_0;case 0x140: goto L0140_0;case 0x150: goto L0150_0;default: return false;}
L0000_0:
{/*0000*/}
{/*0008*/}
pc=0x10; goto selesai;
L0010_0:
{/*0010*/}
{/*0018*/ i13=(int32_t)(itop&0x3ffu);}
goto L0160_0;
L0020_0:
{/*0020*/}
{/*0028*/}
goto L1360_0;
L0030_0:
{/*0030*/}
{/*0038*/ i1=(int32_t)(itop&0x3ffu);}
goto L1460_0;
L0040_0:
{/*0040*/}
{/*0048*/ i1=(int32_t)(itop&0x3ffu);}
goto L0050_0;
L0050_0:
{/*0050*/}
{/*0058*/ i1=(int32_t)(itop&0x3ffu);}
goto L0060_0;
L0060_0:
{/*0060*/}
{/*0068*/ i1=(int32_t)(itop&0x3ffu);}
goto L1510_0;
L0070_0:
{/*0070*/}
{/*0078*/ i1=(int32_t)(itop&0x3ffu);}
goto L1630_0;
L0080_0:
{/*0080*/}
{/*0088*/ i1=(int32_t)(itop&0x3ffu);}
goto L0090_0;
L0090_0:
{/*0090*/}
{/*0098*/ i1=(int32_t)(itop&0x3ffu);}
goto L1750_0;
L00a0_0:
{/*00a0*/}
{/*00a8*/ i1=(int32_t)(itop&0x3ffu);}
goto L1838_0;
L00b0_0:
{/*00b0*/}
{/*00b8*/ i1=(int32_t)(itop&0x3ffu);}
goto L1af0_0;
L00c0_0:
{/*00c0*/}
{/*00c8*/ i1=(int32_t)(itop&0x3ffu);}
pc=0xd0; goto selesai;
L00d0_0:
{/*00d0*/}
{/*00d8*/ i12=(int32_t)(itop&0x3ffu);}
goto L1bf0_0;
L00e0_0:
{/*00e0*/}
{/*00e8*/ i12=(int32_t)(itop&0x3ffu);}
goto L1c00_0;
L00f0_0:
{/*00f0*/}
{/*00f8*/ i12=(int32_t)(itop&0x3ffu);}
goto L1c10_0;
L0100_0:
{/*0100*/}
{/*0108*/ i12=(int32_t)(itop&0x3ffu);}
goto L1c20_0;
L0110_0:
{/*0110*/}
{/*0118*/ i12=(int32_t)(itop&0x3ffu);}
pc=0x120; goto selesai;
L0120_0:
{/*0120*/}
{/*0128*/ i12=(int32_t)(itop&0x3ffu);}
pc=0x130; goto selesai;
L0130_0:
{/*0130*/}
{/*0138*/ i12=(int32_t)(itop&0x3ffu);}
goto L27f8_0;
L0140_0:
{/*0140*/}
{/*0148*/ i12=(int32_t)(itop&0x3ffu);}
goto L2ab8_0;
L0150_0:
{/*0150*/}
{/*0158*/ i13=(int32_t)(itop&0x3ffu);}
goto L0200_0;
L0160_0:
{/*0160*/ v1=LD(((uint32_t)(i13+0)&0x3ffu));}
{/*0168*/ i13=(int32_t)(top&0x3ffu);}
{/*0170*/ i2=(int16_t)(i13+2);}
{/*0178*/ i3=LDW(((uint32_t)(i13+0)&0x3ffu),2);}
{/*0180*/ i1=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*0188*/ i8=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
goto L0190_0;
L1360_0:
{/*1360*/ i3=LDW(((uint32_t)(i13+0)&0x3ffu),2);}
{/*1368*/ i2=(int16_t)(i13+2);}
{/*1370*/}
{/*1378*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),2);}
{/*1380*/ i5=LDW(((uint32_t)(i3-2)&0x3ffu),3);}
{/*1388*/}
{/*1390*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v7=BL(v7,t,7); s0=TANDA(t,7);}
goto L1398_0;
L1460_0:
{/*1460*/ i4=LDW(((uint32_t)(i13+0)&0x3ffu),2);}
{/*1468*/ i3=LDW(((uint32_t)(i13+0)&0x3ffu),3);}
{/*1470*/ v8=LD(((uint32_t)(i1+0)&0x3ffu));}
{/*1478*/ v9=LD(((uint32_t)(i1+1)&0x3ffu));}
{/*1480*/ v10=LD(((uint32_t)(i1+2)&0x3ffu));}
{/*1488*/ v12=LD(((uint32_t)(i1+4)&0x3ffu));}
{/*1490*/ v13=LD(((uint32_t)(i1+5)&0x3ffu));}
{/*1498*/ v14=LD(((uint32_t)(i1+6)&0x3ffu));}
{/*14a0*/ v15=LD(((uint32_t)(i1+7)&0x3ffu));}
{/*14a8*/ i5=(int16_t)(i4+0);}
{/*14b0*/ i6=(int16_t)(i1+0);}
goto L14b8_0;
L1510_0:
{/*1510*/ V t=BERSIH(SUBV(v0,v0)); v22=LD(((uint32_t)(i1+12)&0x3ffu)); v23=t; s0=TANDA(t,15);}
{/*1518*/ V t=BERSIH(SUBV(v0,v0)); i4=LDW(((uint32_t)(i13+0)&0x3ffu),2); v7=BL(v7,t,8); s1=TANDA(t,8);}
{/*1520*/ v1=LD(((uint32_t)(i1+15)&0x3ffu));}
{/*1528*/ v24=LD(((uint32_t)(i1+0)&0x3ffu));}
sv=s0;
{/*1530*/ v25=LD(((uint32_t)(i1+1)&0x3ffu));}
sv=s1;
{/*1538*/ v26=LD(((uint32_t)(i1+2)&0x3ffu));}
{/*1540*/ V t=BERSIH(ADDV(v7,BC(v1,1))); v9=LD(((uint32_t)(i1+14)&0x3ffu)); v7=BL(v7,t,8); s0=TANDA(t,8);}
{/*1548*/ V t=BERSIH(ADDV(v23,BC(v0,3))); v11=LD(((uint32_t)(i1+3)&0x3ffu)); v23=t; s1=TANDA(t,15);}
{/*1550*/ v8=LD(((uint32_t)(i1+13)&0x3ffu));}
{/*1558*/ i2=(int16_t)(i1+0);}
sv=s0;
{/*1560*/ V t=BERSIH(MULV(v24,v22)); i3=(int16_t)(i1+0); v24=t; s0=TANDA(t,15);}
sv=s1;
{/*1568*/ V t=BERSIH(MULV(v25,v22)); v2=LD(((uint32_t)(i4+1)&0x3ffu)); v25=t; s1=TANDA(t,15);}
{/*1570*/ V t=BERSIH(MULV(v26,v22)); v28=LD(((uint32_t)(i1+4)&0x3ffu)); v26=t; s2=TANDA(t,15);}
{/*1578*/ V t=BERSIH(SUBV(v23,v22)); v29=LD(((uint32_t)(i1+5)&0x3ffu)); v23=t; s3=TANDA(t,15);}
sv=s0;
{/*1580*/ V t=BERSIH(MULV(v9,v11)); v30=LD(((uint32_t)(i1+6)&0x3ffu)); v9=BL(v9,t,7); s0=TANDA(t,7);}
sv=s1;
{/*1588*/ v16=LD(((uint32_t)(i1+8)&0x3ffu));}
sv=s2;
{/*1590*/ v17=LD(((uint32_t)(i1+9)&0x3ffu));}
sv=s3;
{/*1598*/ v18=LD(((uint32_t)(i1+10)&0x3ffu));}
sv=s0;
goto L15a0_0;
L1630_0:
{/*1630*/ V t=BERSIH(SUBV(v0,v0)); v22=LD(((uint32_t)(i1+12)&0x3ffu)); v23=t; s0=TANDA(t,15);}
{/*1638*/ V t=BERSIH(ADDV(v0,BC(v0,0))); i4=LDW(((uint32_t)(i13+0)&0x3ffu),2); v5=BL(v5,t,8); s1=TANDA(t,8);}
{/*1640*/ v1=LD(((uint32_t)(i1+15)&0x3ffu));}
{/*1648*/ v24=LD(((uint32_t)(i1+0)&0x3ffu));}
sv=s0;
{/*1650*/ v25=LD(((uint32_t)(i1+1)&0x3ffu));}
sv=s1;
{/*1658*/ V t=BERSIH(ADDV(v23,BC(v0,3))); v26=LD(((uint32_t)(i1+2)&0x3ffu)); v23=BL(v23,t,7); s0=TANDA(t,7);}
{/*1660*/ V t=BERSIH(MULV(v1,BC(v1,0))); v9=LD(((uint32_t)(i1+14)&0x3ffu)); v1=BL(v1,t,12); s1=TANDA(t,12);}
{/*1668*/ V t=BERSIH(MULV(v24,v22)); v11=LD(((uint32_t)(i1+3)&0x3ffu)); v24=BL(v24,t,7); s2=TANDA(t,7);}
{/*1670*/ V t=BERSIH(MULV(v25,v22)); v8=LD(((uint32_t)(i1+13)&0x3ffu)); v25=BL(v25,t,7); s3=TANDA(t,7);}
sv=s0;
{/*1678*/ V t=BERSIH(MULV(v26,v22)); i2=(int16_t)(i1+0); v26=BL(v26,t,7); s0=TANDA(t,7);}
sv=s1;
{/*1680*/ V t=BERSIH(SUBV(v23,v22)); i3=(int16_t)(i1+0); v23=BL(v23,t,7); s1=TANDA(t,7);}
sv=s2;
{/*1688*/ V t=BERSIH(ADDV(v1,BC(v0,0))); v2=LD(((uint32_t)(i4+1)&0x3ffu)); v9=BL(v9,t,8); s2=TANDA(t,8);}
sv=s3;
{/*1690*/ V t=BERSIH(MULV(v24,BC(v1,2))); v28=LD(((uint32_t)(i1+4)&0x3ffu)); v24=BL(v24,t,8); s3=TANDA(t,8);}
sv=s0;
{/*1698*/ V t=BERSIH(MULV(v25,BC(v1,2))); v29=LD(((uint32_t)(i1+5)&0x3ffu)); v25=BL(v25,t,8); s0=TANDA(t,8);}
sv=s1;
{/*16a0*/ V t=BERSIH(MULV(v26,BC(v1,2))); v30=LD(((uint32_t)(i1+6)&0x3ffu)); v26=BL(v26,t,8); s1=TANDA(t,8);}
sv=s2;
{/*16a8*/ V t=BERSIH(MULV(v9,v11)); v16=LD(((uint32_t)(i1+8)&0x3ffu)); v9=BL(v9,t,7); s2=TANDA(t,7);}
sv=s3;
{/*16b0*/ v17=LD(((uint32_t)(i1+9)&0x3ffu));}
sv=s0;
{/*16b8*/ v18=LD(((uint32_t)(i1+10)&0x3ffu));}
sv=s1;
goto L16c0_0;
L1750_0:
{/*1750*/ i4=LDW(((uint32_t)(i13+0)&0x3ffu),2);}
{/*1758*/ i5=LDW(((uint32_t)(i13+0)&0x3ffu),3);}
{/*1760*/ v28=LD(((uint32_t)(i1+0)&0x3ffu));}
{/*1768*/ v29=LD(((uint32_t)(i1+1)&0x3ffu));}
{/*1770*/ v31=LD(((uint32_t)(i1+3)&0x3ffu));}
goto L1778_0;
L1838_0:
{/*1838*/ V t=BERSIH(SUBV(v0,v0)); v16=LD(((uint32_t)(i1+0)&0x3ffu)); v28=t; s0=TANDA(t,15);}
{/*1840*/ V t=BERSIH(SUBV(v0,v0)); v17=LD(((uint32_t)(i1+1)&0x3ffu)); v30=t; s1=TANDA(t,15);}
{/*1848*/ v18=LD(((uint32_t)(i1+2)&0x3ffu));}
{/*1850*/ i4=LDW(((uint32_t)(i13+0)&0x3ffu),2);}
sv=s0;
{/*1858*/ V t=BERSIH(ADDV(v28,BC(v0,3))); i5=LDW(((uint32_t)(i13+0)&0x3ffu),3); v28=BL(v28,t,4); s0=TANDA(t,4);}
sv=s1;
{/*1860*/ V t=BERSIH(ADDV(v30,BC(v0,3))); v31=t; s1=TANDA(t,15);}
{/*1868*/ ir=bitf(0x3f000000u);}
{/*1870*/ V t=BERSIH(ADDV(v30,VSET(ir))); v29=t; s2=TANDA(t,15);}
sv=s0;
{/*1878*/ V t=BERSIH(ADDV(v28,BC(v0,3))); v28=BL(v28,t,4); s0=TANDA(t,4);}
sv=s1;
goto L1880_0;
L1af0_0:
{/*1af0*/ i4=LDW(((uint32_t)(i13+0)&0x3ffu),2);}
{/*1af8*/ v1=LD(((uint32_t)(i1+4)&0x3ffu));}
{/*1b00*/ v31=LD(((uint32_t)(i1+3)&0x3ffu));}
{/*1b08*/ v30=LD(((uint32_t)(i1+2)&0x3ffu));}
{/*1b10*/ v29=LD(((uint32_t)(i1+1)&0x3ffu));}
{/*1b18*/ v28=LD(((uint32_t)(i1+0)&0x3ffu));}
{/*1b20*/ i6=LDW(((uint32_t)(i4+3)&0x3ffu),2);}
{/*1b28*/ V t=BERSIH(MULV(v30,BC(v1,3))); v4=LD(((uint32_t)(i4+1)&0x3ffu)); v30=t; s0=TANDA(t,15);}
{/*1b30*/ V t=BERSIH(MULV(v29,BC(v1,3))); v29=t; s1=TANDA(t,15);}
{/*1b38*/ V t=BERSIH(MULV(v28,BC(v1,3))); i5=LDW(((uint32_t)(i13+0)&0x3ffu),3); v28=t; s2=TANDA(t,15);}
{/*1b40*/ V t=BERSIH(v31); i8=LDW(((uint32_t)(i6+3)&0x3ffu),2); acc=BL(acc,t,3); s3=TANDA(t,3);}
sv=s0;
{/*1b48*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); v6=LD(((uint32_t)(i6+1)&0x3ffu)); acc=BL(acc,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1b50*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); acc=BL(acc,t,3); s1=TANDA(t,3);}
sv=s2;
{/*1b58*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v4,0)))); v5=BL(v5,t,3); s2=TANDA(t,3);}
sv=s3;
goto L1b60_0;
L1bf0_0:
{/*1bf0*/}
{/*1bf8*/}
goto L1c30_0;
L1c00_0:
{/*1c00*/}
{/*1c08*/}
goto L1ef0_0;
L1c10_0:
{/*1c10*/}
{/*1c18*/}
goto L2208_0;
L1c20_0:
{/*1c20*/}
{/*1c28*/}
goto L24d0_0;
L27f8_0:
{/*27f8*/ i1=(int16_t)(0+1958);}
{/*2800*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=1282;}
{/*2808*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L2ab8_0:
{/*2ab8*/ i10=(int16_t)(0+434);}
{/*2ac0*/ STW(945u,2,i10);}
{/*2ac8*/ i1=(int16_t)(0+1958);}
{/*2ad0*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=1372;}
{/*2ad8*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L0200_0:
{/*0200*/ v1=LD(((uint32_t)(i13+0)&0x3ffu));}
{/*0208*/ i13=(int32_t)(top&0x3ffu);}
{/*0210*/ i2=(int16_t)(i13+2);}
{/*0218*/ i3=LDW(((uint32_t)(i13+0)&0x3ffu),2);}
{/*0220*/}
{/*0228*/}
goto L0230_0;
L0190_0:
{/*0190*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),2);}
{/*0198*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),3);}
{/*01a0*/ i1=(int16_t)(i1+143);}
{/*01a8*/ v16=LD(((uint32_t)(i8+0)&0x3ffu));}
{/*01b0*/ v17=LD(((uint32_t)(i8+1)&0x3ffu));}
{/*01b8*/ v18=LD(((uint32_t)(i8+2)&0x3ffu));}
{/*01c0*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=58;}
{/*01c8*/ v19=LD(((uint32_t)(i8+3)&0x3ffu));}
switch(jt){case 0x3d30: goto L3d30_1;case 0x358: goto L0358_1;case 0x478: goto L0478_1;case 0x488: goto L0488_1;case 0x498: goto L0498_1;case 0x4a8: goto L04a8_1;case 0x4b8: goto L04b8_1;case 0x4c8: goto L04c8_1;case 0x4d8: goto L04d8_1;case 0x4e8: goto L04e8_1;case 0x4f8: goto L04f8_1;case 0x508: goto L0508_1;case 0x518: goto L0518_1;case 0x528: goto L0528_1;case 0x538: goto L0538_1;case 0x548: goto L0548_1;case 0x558: goto L0558_1;case 0x568: goto L0568_1;default:
pc=jt; goto keluar_tafsir;}
L1398_0:
{/*1398*/ v4=LD(((uint32_t)(i4+1)&0x3ffu));}
{/*13a0*/}
{/*13a8*/}
sv=s0;
{/*13b0*/}
{/*13b8*/ V t=BERSIH(MULV(v4,v4)); v5=t; s0=TANDA(t,15);}
{/*13c0*/}
{/*13c8*/}
{/*13d0*/}
sv=s0;
{/*13d8*/ V t=BERSIH(ADDV(v5,BC(v5,1))); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*13e0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v5,2)))); v5=BL(v5,t,1); s1=TANDA(t,1);}
{/*13e8*/}
{/*13f0*/}
sv=s0;
{/*13f8*/}
sv=s1;
{/*1400*/ qn=vuRsqrt(LN(v0,3),LN(v5,0));}
q=qn;
{/*1408*/ V t=BERSIH(MULV(v4,VSET(q))); v6=t; s0=TANDA(t,15);}
{/*1410*/}
{/*1418*/}
{/*1420*/}
sv=s0;
{/*1428*/ ST(((uint32_t)(i4+1)&0x3ffu),v6);}
{/*1430*/ i4=(int16_t)(i4+4);}
{/*1438*/}
{/*1440*/ sy=i5!=i4;}
{/*1448*/}
if(sy) goto L1398_1;
goto L1450_0;
L14b8_0:
{/*14b8*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v18,0)))); i7=(int16_t)(i6+0); acc=t; s0=TANDA(t,15);}
{/*14c0*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v18,1)))); v16=LD(((uint32_t)(i4+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*14c8*/ V t=MAXV(v17,BC(v0,0)); i6=(int16_t)(i5+0); v18=t;}
{/*14d0*/ V t=BERSIH(ADDV(acc,MULV(v14,BC(v19,2)))); i5=(int16_t)(i4+0); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*14d8*/ V t=BERSIH(ADDV(acc,MULV(v15,BC(v19,3)))); v1=LD(((uint32_t)(i6+2)&0x3ffu)); v20=t; s0=TANDA(t,15);}
sv=s1;
{/*14e0*/ V t=BERSIH(MULV(v8,BC(v16,0))); i4=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=t; s1=TANDA(t,15);}
{/*14e8*/ V t=BERSIH(ADDV(acc,MULV(v9,BC(v16,1)))); v19=v19; acc=t; s3=TANDA(t,15);}
sv=s2;
{/*14f0*/ sy=i3!=i6; V t=BERSIH(ADDV(acc,MULV(v10,BC(v16,2)))); v17=t; s2=TANDA(t,15);}
sv=s0;
{/*14f8*/ V t=BERSIH(v1); ST(((uint32_t)(i7+2)&0x3ffu),v20); acc=t; s0=TANDA(t,15);}
sv=s1;
if(sy) goto L14b8_1;
goto L1500_0;
L15a0_0:
{/*15a0*/ V t=BERSIH(MULV(v24,BC(v2,0))); i2=(int16_t)(i3+0); acc=t; s0=TANDA(t,15);}
{/*15a8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v2,1)))); i3=(int16_t)(i4+0); acc=t; s1=TANDA(t,15);}
{/*15b0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v2,2)))); i4=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=t; s2=TANDA(t,15);}
{/*15b8*/ V t=BERSIH(ADDV(acc,v23)); v3=t; s3=TANDA(t,15);}
sv=s0;
{/*15c0*/ V t=BERSIH(SUBV(acc,v23)); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*15c8*/ V t=BERSIH(MULV(v28,BC(v4,0))); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s2;
{/*15d0*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); v6=BL(v6,LD(((uint32_t)(i2+2)&0x3ffu)),7); acc=BL(acc,t,7); s2=TANDA(t,7);}
sv=s3;
{/*15d8*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); ST(((uint32_t)(i1+2)&0x3ffu),v7); acc=BL(acc,t,7); s3=TANDA(t,7);}
sv=s0;
{/*15e0*/ V t=BERSIH(SUBV(acc,MULV(v16,BC(v21,0)))); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s1;
{/*15e8*/ V t=BERSIH(SUBV(acc,MULV(v17,BC(v21,1)))); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s2;
{/*15f0*/ V t=BERSIH(SUBV(acc,MULV(v18,BC(v21,2)))); v5=BL(v5,t,7); s2=TANDA(t,7);}
sv=s3;
{/*15f8*/ V t=MAXV(v3,BC(v0,0)); v2=LD(((uint32_t)(i4+1)&0x3ffu)); v4=BL(v4,t,7);}
sv=s0;
{/*1600*/ V t=MINV(v22,BC(v0,0)); v21=BL(v21,t,7);}
sv=s1;
{/*1608*/ V t=BERSIH(v9); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s2;
{/*1610*/ sy=i4!=i2; V t=BERSIH(ADDV(acc,MULV(v6,v8))); acc=BL(acc,t,7); s1=TANDA(t,7);}
{/*1618*/ V t=BERSIH(ADDV(acc,MULV(v5,v8))); i1=(int16_t)(i2+0); v7=BL(v7,t,7); s2=TANDA(t,7);}
if(sy) goto L15a0_1;
goto L1620_0;
L16c0_0:
{/*16c0*/ V t=BERSIH(MULV(v24,BC(v2,0))); i2=(int16_t)(i3+0); acc=t; s0=TANDA(t,15);}
sv=s2;
{/*16c8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v2,1)))); i3=(int16_t)(i4+0); acc=t; s1=TANDA(t,15);}
{/*16d0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v2,2)))); i4=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=t; s2=TANDA(t,15);}
{/*16d8*/ V t=BERSIH(ADDV(acc,v23)); v3=t; s3=TANDA(t,15);}
sv=s0;
{/*16e0*/ V t=BERSIH(SUBV(acc,v23)); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*16e8*/ V t=BERSIH(MULV(v28,BC(v4,0))); v8=BL(v8,v4,8); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s2;
{/*16f0*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); v6=BL(v6,LD(((uint32_t)(i2+2)&0x3ffu)),7); acc=BL(acc,t,7); s2=TANDA(t,7);}
sv=s3;
{/*16f8*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); ST(((uint32_t)(i1+2)&0x3ffu),v7); acc=BL(acc,t,7); s3=TANDA(t,7);}
sv=s0;
{/*1700*/ V t=BERSIH(SUBV(acc,MULV(v16,BC(v21,0)))); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s1;
{/*1708*/ V t=BERSIH(SUBV(acc,MULV(v17,BC(v21,1)))); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s2;
{/*1710*/ V t=BERSIH(SUBV(acc,MULV(v18,BC(v21,2)))); v5=BL(v5,t,7); s2=TANDA(t,7);}
sv=s3;
{/*1718*/ V t=MAXV(v3,BC(v0,0)); v2=LD(((uint32_t)(i4+1)&0x3ffu)); v4=BL(v4,t,7);}
sv=s0;
{/*1720*/ V t=MINV(v22,BC(v0,0)); v21=BL(v21,t,7);}
sv=s1;
{/*1728*/ V t=BERSIH(v9); v4=BL(v4,v3,8); acc=t; s0=TANDA(t,15);}
sv=s2;
{/*1730*/ sy=i4!=i2; V t=BERSIH(ADDV(acc,MULV(v6,v8))); acc=BL(acc,t,7); s1=TANDA(t,7);}
{/*1738*/ V t=BERSIH(ADDV(acc,MULV(v5,v8))); i1=(int16_t)(i2+0); v7=t; s2=TANDA(t,15);}
if(sy) goto L16c0_1;
goto L1740_0;
L1778_0:
{/*1778*/ v4=LD(((uint32_t)(i4+3)&0x3ffu));}
{/*1780*/}
{/*1788*/}
{/*1790*/}
{/*1798*/ V t=ITOF(v4,0.000244140625f); v4=BL(v4,t,3);}
{/*17a0*/}
{/*17a8*/}
{/*17b0*/ V t=BERSIH(v31); acc=BL(acc,t,3); s0=TANDA(t,3);}
{/*17b8*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); acc=BL(acc,t,3); s1=TANDA(t,3);}
{/*17c0*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v4,0)))); v5=BL(v5,t,3); s2=TANDA(t,3);}
{/*17c8*/}
sv=s0;
{/*17d0*/}
sv=s1;
{/*17d8*/}
sv=s2;
{/*17e0*/ V t=FTOI(v5,4096.0f); v5=BL(v5,t,3);}
{/*17e8*/}
{/*17f0*/}
{/*17f8*/}
{/*1800*/ STM(((uint32_t)(i4+3)&0x3ffu),v5,3);}
{/*1808*/ i4=(int16_t)(i4+4);}
{/*1810*/}
{/*1818*/ sy=i5!=i4;}
{/*1820*/}
if(sy) goto L1778_1;
goto L1828_0;
L1880_0:
{/*1880*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1888*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
sv=s2;
{/*1890*/}
sv=s0;
{/*1898*/}
{/*18a0*/ V t=BERSIH(MULV(v4,v4)); v7=BL(v7,t,7); s0=TANDA(t,7);}
{/*18a8*/ V t=BERSIH(MULV(v16,BC(v4,0))); acc=BL(acc,t,7); s1=TANDA(t,7);}
{/*18b0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=BL(acc,t,7); s2=TANDA(t,7);}
{/*18b8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); v4=BL(v4,t,7); s3=TANDA(t,7);}
sv=s0;
{/*18c0*/ V t=BERSIH(ADDV(v7,BC(v7,1))); acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*18c8*/ V t=BERSIH(ADDV(acc,MULV(v31,BC(v7,2)))); v7=BL(v7,t,1); s1=TANDA(t,1);}
sv=s2;
{/*18d0*/ V t=BERSIH(MULV(v16,BC(v5,0))); acc=BL(acc,t,7); s2=TANDA(t,7);}
sv=s3;
{/*18d8*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); acc=BL(acc,t,7); s3=TANDA(t,7);}
sv=s0;
{/*18e0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v5=BL(v5,t,7); s0=TANDA(t,7);}
sv=s1;
{/*18e8*/ qn=vuRsqrt(LN(v0,3),LN(v7,0));}
sv=s2;
{/*18f0*/}
sv=s3;
{/*18f8*/}
sv=s0;
{/*1900*/ V t=BERSIH(ADDV(v5,v5)); v10=BL(v10,t,7); s0=TANDA(t,7);}
{/*1908*/}
{/*1910*/}
{/*1918*/}
sv=s0;
{/*1920*/}
{/*1928*/}
{/*1930*/}
{/*1938*/}
{/*1940*/}
{/*1948*/}
q=qn;
{/*1950*/ V t=BERSIH(MULV(v4,VSET(q))); v8=BL(v8,t,7); s0=TANDA(t,7);}
{/*1958*/}
{/*1960*/}
{/*1968*/}
sv=s0;
{/*1970*/ V t=BERSIH(MULV(v10,v8)); v9=BL(v9,t,7); s0=TANDA(t,7);}
{/*1978*/}
{/*1980*/}
{/*1988*/ V t=BERSIH(v8); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s0;
{/*1990*/ V t=BERSIH(SUBV(acc,MULV(v5,BC(v9,2)))); acc=BL(acc,t,7); s0=TANDA(t,7);}
{/*1998*/ V t=BERSIH(SUBV(acc,MULV(v5,BC(v9,1)))); acc=BL(acc,t,7); s2=TANDA(t,7);}
{/*19a0*/ V t=BERSIH(SUBV(acc,MULV(v5,BC(v9,0)))); v11=BL(v11,t,7); s3=TANDA(t,7);}
sv=s1;
{/*19a8*/}
sv=s0;
{/*19b0*/}
sv=s2;
{/*19b8*/}
sv=s3;
{/*19c0*/ V t=BERSIH(SUBV(v0,v28)); acc=BL(acc,t,7); s0=TANDA(t,7);}
{/*19c8*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v28,2)))); v12=BL(v12,t,7); s1=TANDA(t,7);}
{/*19d0*/}
{/*19d8*/}
sv=s0;
{/*19e0*/}
sv=s1;
{/*19e8*/ V t=BERSIH(MULV(v12,v12)); v12=BL(v12,t,7); s0=TANDA(t,7);}
{/*19f0*/}
{/*19f8*/}
{/*1a00*/}
sv=s0;
{/*1a08*/ V t=BERSIH(ADDV(v12,BC(v12,0))); acc=BL(acc,t,4); s0=TANDA(t,4);}
{/*1a10*/ V t=BERSIH(ADDV(acc,MULV(v31,BC(v12,1)))); v12=BL(v12,t,4); s1=TANDA(t,4);}
{/*1a18*/}
{/*1a20*/}
sv=s0;
{/*1a28*/}
sv=s1;
{/*1a30*/ qn=vuRsqrt(LN(v0,3),LN(v12,2));}
{/*1a38*/}
{/*1a40*/}
{/*1a48*/}
{/*1a50*/}
{/*1a58*/}
{/*1a60*/}
{/*1a68*/}
{/*1a70*/}
{/*1a78*/}
{/*1a80*/}
{/*1a88*/}
{/*1a90*/ V t=BERSIH(ADDV(v29,v0)); acc=BL(acc,t,3); s0=TANDA(t,3);}
q=qn;
{/*1a98*/ V t=BERSIH(ADDV(acc,MULV(v11,VSET(q)))); v11=BL(v11,t,3); s1=TANDA(t,3);}
{/*1aa0*/}
{/*1aa8*/}
sv=s0;
{/*1ab0*/}
sv=s1;
{/*1ab8*/ STM(((uint32_t)(i4+3)&0x3ffu),v11,3);}
{/*1ac0*/ i4=(int16_t)(i4+4);}
{/*1ac8*/}
{/*1ad0*/ sy=i5!=i4;}
{/*1ad8*/}
if(sy) goto L1880_1;
goto L1ae0_0;
L1b60_0:
{/*1b60*/ V t=BERSIH(v31); i10=LDW(((uint32_t)(i8+3)&0x3ffu),2); acc=BL(acc,t,3); s3=TANDA(t,3);}
sv=s0;
{/*1b68*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v6,2)))); v8=LD(((uint32_t)(i8+1)&0x3ffu)); acc=BL(acc,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1b70*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v6,1)))); acc=BL(acc,t,3); s1=TANDA(t,3);}
sv=s2;
{/*1b78*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v6,0)))); STM(((uint32_t)(i4+3)&0x3ffu),v5,3); v7=BL(v7,t,3); s2=TANDA(t,3);}
sv=s3;
{/*1b80*/ V t=BERSIH(v31); i4=LDW(((uint32_t)(i10+3)&0x3ffu),2); acc=BL(acc,t,3); s3=TANDA(t,3);}
sv=s0;
{/*1b88*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v8,2)))); v10=LD(((uint32_t)(i10+1)&0x3ffu)); acc=BL(acc,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1b90*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v8,1)))); acc=BL(acc,t,3); s1=TANDA(t,3);}
sv=s2;
{/*1b98*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v8,0)))); STM(((uint32_t)(i6+3)&0x3ffu),v7,3); v9=BL(v9,t,3); s2=TANDA(t,3);}
sv=s3;
{/*1ba0*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=BL(acc,t,3); s3=TANDA(t,3);}
sv=s0;
{/*1ba8*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v10,2)))); v4=LD(((uint32_t)(i4+1)&0x3ffu)); acc=BL(acc,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1bb0*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v10,1)))); acc=BL(acc,t,3); s1=TANDA(t,3);}
sv=s2;
{/*1bb8*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v10,0)))); STM(((uint32_t)(i8+3)&0x3ffu),v9,3); v11=BL(v11,t,3); s2=TANDA(t,3);}
sv=s3;
{/*1bc0*/ V t=BERSIH(v31); i8=LDW(((uint32_t)(i6+3)&0x3ffu),2); acc=BL(acc,t,3); s3=TANDA(t,3);}
sv=s0;
{/*1bc8*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); v6=LD(((uint32_t)(i6+1)&0x3ffu)); acc=BL(acc,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1bd0*/ sy=i5!=i4; V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); acc=BL(acc,t,3); s1=TANDA(t,3);}
sv=s2;
{/*1bd8*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v4,0)))); STM(((uint32_t)(i10+3)&0x3ffu),v11,3); v5=BL(v5,t,3); s2=TANDA(t,3);}
sv=s3;
if(sy) goto L1b60_0;
goto L1be0_0;
L1c30_0:
{/*1c30*/ i1=(int16_t)(0+1958);}
{/*1c38*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=905;}
{/*1c40*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L1ef0_0:
{/*1ef0*/ i1=(int16_t)(0+1958);}
{/*1ef8*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=993;}
{/*1f00*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L2208_0:
{/*2208*/ i1=(int16_t)(0+1958);}
{/*2210*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=1092;}
{/*2218*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L24d0_0:
{/*24d0*/ i1=(int16_t)(0+1958);}
{/*24d8*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=1181;}
{/*24e0*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L3d30_0:
{/*3d30*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v28=LD(510u); v20=BL(v20,t,4); s0=TANDA(t,4);}
{/*3d38*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v29=LD(511u); v21=BL(v21,t,4); s1=TANDA(t,4);}
{/*3d40*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v30=LD(1022u); v22=BL(v22,t,4); s2=TANDA(t,4);}
{/*3d48*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v31=LD(1023u); v23=BL(v23,t,4); s3=TANDA(t,4);}
sv=s0;
{/*3d50*/ V t=BERSIH(ADDV(v28,v0)); v1=LD(509u); v2=t; s0=TANDA(t,15);}
sv=s1;
{/*3d58*/ V t=BERSIH(ADDV(v28,v0)); v3=t; s1=TANDA(t,15); ir=bitf(0x437f0000u);}
sv=s2;
{/*3d60*/ i11=(int16_t)(0+16384);}
sv=s3;
{/*3d68*/ jt=((uint32_t)i15*8u)&0x3fffu;}
sv=s0;
{/*3d70*/ i11=(int16_t)(i11+16384);}
sv=s1;
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L0358_0:
{/*0358*/ V t=BERSIH(SUBV(v0,v0)); v5=BL(v5,LD(((uint32_t)(i4+0)&0x3ffu)),7); v23=t; s0=TANDA(t,15);}
{/*0360*/ V t=BERSIH(ADDV(v0,BC(v24,1))); v4=LD(1007u); v21=BL(v21,t,1); s1=TANDA(t,1);}
{/*0368*/ V t=BERSIH(ADDV(v0,BC(v25,1))); i9=(int16_t)(i4+0); v21=BL(v21,t,2); s2=TANDA(t,2);}
{/*0370*/ V t=BERSIH(ADDV(v0,BC(v26,1))); v21=BL(v21,t,4); s3=TANDA(t,4);}
sv=s0;
{/*0378*/ V t=BERSIH(ADDV(v23,BC(v27,1))); v22=BL(v22,t,8); s0=TANDA(t,8);}
sv=s1;
{/*0380*/ V t=ITOF(v5,0.0625f); v5=BL(v5,t,7);}
sv=s2;
{/*0388*/}
sv=s3;
{/*0390*/ V t=BERSIH(MULV(v21,BC(v4,0))); v20=BL(v20,t,7); s1=TANDA(t,7);}
sv=s0;
{/*0398*/ V t=BERSIH(MULV(v22,BC(v4,0))); v22=BL(v22,t,8); s0=TANDA(t,8);}
{/*03a0*/}
{/*03a8*/}
sv=s1;
{/*03b0*/ V t=BERSIH(MULV(v20,v5)); v21=BL(v21,t,7); s1=TANDA(t,7);}
sv=s0;
{/*03b8*/ V t=BERSIH(ADDV(v22,BC(v4,1))); v22=BL(v22,t,8); s0=TANDA(t,8);}
{/*03c0*/}
{/*03c8*/}
sv=s1;
goto L03d0_0;
L0478_0:
{/*0478*/}
{/*0480*/}
goto L0578_0;
L0488_0:
{/*0488*/}
{/*0490*/}
goto L0610_0;
L0498_0:
{/*0498*/}
{/*04a0*/}
goto L0888_0;
L04a8_0:
{/*04a8*/}
{/*04b0*/}
goto L0bf8_0;
L04b8_0:
{/*04b8*/}
{/*04c0*/}
goto L1060_0;
L04c8_0:
{/*04c8*/}
{/*04d0*/}
goto L1118_0;
L04d8_0:
{/*04d8*/}
{/*04e0*/}
goto L1218_0;
L04e8_0:
{/*04e8*/}
{/*04f0*/}
goto L1060_0;
L04f8_0:
{/*04f8*/}
{/*0500*/}
goto L0578_0;
L0508_0:
{/*0508*/}
{/*0510*/}
goto L0708_0;
L0518_0:
{/*0518*/}
{/*0520*/}
goto L09c8_0;
L0528_0:
{/*0528*/}
{/*0530*/}
goto L0d80_0;
L0538_0:
{/*0538*/}
{/*0540*/}
goto L1060_0;
L0548_0:
{/*0548*/}
{/*0550*/}
goto L1118_0;
L0558_0:
{/*0558*/}
{/*0560*/}
goto L1218_0;
L0568_0:
{/*0568*/}
{/*0570*/}
goto L1060_0;
L0230_0:
{/*0230*/ i1=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*0238*/ i8=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
{/*0240*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),2);}
{/*0248*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),3);}
{/*0250*/ i1=(int16_t)(i1+159);}
{/*0258*/ v6=LD(492u);}
{/*0260*/ v7=LD(493u);}
{/*0268*/ v8=LD(494u);}
{/*0270*/ v9=LD(495u);}
{/*0278*/ v24=LD(((uint32_t)(i8+0)&0x3ffu));}
{/*0280*/ v25=LD(((uint32_t)(i8+1)&0x3ffu));}
{/*0288*/ v26=LD(((uint32_t)(i8+2)&0x3ffu));}
{/*0290*/ v27=LD(((uint32_t)(i8+3)&0x3ffu));}
{/*0298*/ i10=(int16_t)(0+107);}
{/*02a0*/}
{/*02a8*/ jt=((uint32_t)i10*8u)&0x3fffu; i15=87;}
{/*02b0*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L3d30_1:
{/*3d30*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v28=LD(510u); v20=BL(v20,t,4); s0=TANDA(t,4);}
{/*3d38*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v29=LD(511u); v21=BL(v21,t,4); s1=TANDA(t,4);}
{/*3d40*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v30=LD(1022u); v22=BL(v22,t,4); s2=TANDA(t,4);}
{/*3d48*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v31=LD(1023u); v23=BL(v23,t,4); s3=TANDA(t,4);}
sv=s0;
{/*3d50*/ V t=BERSIH(ADDV(v28,v0)); v1=LD(509u); v2=t; s0=TANDA(t,15);}
sv=s1;
{/*3d58*/ V t=BERSIH(ADDV(v28,v0)); v3=t; s1=TANDA(t,15); ir=bitf(0x437f0000u);}
sv=s2;
{/*3d60*/ i11=(int16_t)(0+16384);}
sv=s3;
{/*3d68*/ jt=((uint32_t)i15*8u)&0x3fffu;}
sv=s0;
{/*3d70*/ i11=(int16_t)(i11+16384);}
sv=s1;
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L0358_1:
{/*0358*/ V t=BERSIH(SUBV(v0,v0)); v5=BL(v5,LD(((uint32_t)(i4+0)&0x3ffu)),7); v23=t; s0=TANDA(t,15);}
{/*0360*/ V t=BERSIH(ADDV(v0,BC(v24,1))); v4=LD(1007u); v21=BL(v21,t,1); s1=TANDA(t,1);}
{/*0368*/ V t=BERSIH(ADDV(v0,BC(v25,1))); i9=(int16_t)(i4+0); v21=BL(v21,t,2); s2=TANDA(t,2);}
{/*0370*/ V t=BERSIH(ADDV(v0,BC(v26,1))); v21=BL(v21,t,4); s3=TANDA(t,4);}
sv=s0;
{/*0378*/ V t=BERSIH(ADDV(v23,BC(v27,1))); v22=BL(v22,t,8); s0=TANDA(t,8);}
sv=s1;
{/*0380*/ V t=ITOF(v5,0.0625f); v5=BL(v5,t,7);}
sv=s2;
{/*0388*/}
sv=s3;
{/*0390*/ V t=BERSIH(MULV(v21,BC(v4,0))); v20=BL(v20,t,7); s1=TANDA(t,7);}
sv=s0;
{/*0398*/ V t=BERSIH(MULV(v22,BC(v4,0))); v22=BL(v22,t,8); s0=TANDA(t,8);}
{/*03a0*/}
{/*03a8*/}
sv=s1;
{/*03b0*/ V t=BERSIH(MULV(v20,v5)); v21=BL(v21,t,7); s1=TANDA(t,7);}
sv=s0;
{/*03b8*/ V t=BERSIH(ADDV(v22,BC(v4,1))); v22=BL(v22,t,8); s0=TANDA(t,8);}
{/*03c0*/}
{/*03c8*/}
sv=s1;
goto L03d0_0;
L0478_1:
{/*0478*/}
{/*0480*/}
goto L0578_1;
L0488_1:
{/*0488*/}
{/*0490*/}
goto L0610_1;
L0498_1:
{/*0498*/}
{/*04a0*/}
goto L0888_1;
L04a8_1:
{/*04a8*/}
{/*04b0*/}
goto L0bf8_1;
L04b8_1:
{/*04b8*/}
{/*04c0*/}
goto L1060_1;
L04c8_1:
{/*04c8*/}
{/*04d0*/}
goto L1118_1;
L04d8_1:
{/*04d8*/}
{/*04e0*/}
goto L1218_1;
L04e8_1:
{/*04e8*/}
{/*04f0*/}
goto L1060_1;
L04f8_1:
{/*04f8*/}
{/*0500*/}
goto L0578_1;
L0508_1:
{/*0508*/}
{/*0510*/}
goto L0708_1;
L0518_1:
{/*0518*/}
{/*0520*/}
goto L09c8_1;
L0528_1:
{/*0528*/}
{/*0530*/}
goto L0d80_1;
L0538_1:
{/*0538*/}
{/*0540*/}
goto L1060_1;
L0548_1:
{/*0548*/}
{/*0550*/}
goto L1118_1;
L0558_1:
{/*0558*/}
{/*0560*/}
goto L1218_1;
L0568_1:
{/*0568*/}
{/*0570*/}
goto L1060_1;
L1398_1:
{/*1398*/ v4=LD(((uint32_t)(i4+1)&0x3ffu));}
{/*13a0*/}
{/*13a8*/}
{/*13b0*/}
{/*13b8*/ V t=BERSIH(MULV(v4,v4)); v5=t; s0=TANDA(t,15);}
{/*13c0*/}
{/*13c8*/}
{/*13d0*/}
sv=s0;
{/*13d8*/ V t=BERSIH(ADDV(v5,BC(v5,1))); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*13e0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v5,2)))); v5=BL(v5,t,1); s1=TANDA(t,1);}
{/*13e8*/}
{/*13f0*/}
sv=s0;
{/*13f8*/}
sv=s1;
{/*1400*/ qn=vuRsqrt(LN(v0,3),LN(v5,0));}
q=qn;
{/*1408*/ V t=BERSIH(MULV(v4,VSET(q))); v6=t; s0=TANDA(t,15);}
{/*1410*/}
{/*1418*/}
{/*1420*/}
sv=s0;
{/*1428*/ ST(((uint32_t)(i4+1)&0x3ffu),v6);}
{/*1430*/ i4=(int16_t)(i4+4);}
{/*1438*/}
{/*1440*/ sy=i5!=i4;}
{/*1448*/}
if(sy) goto L1398_1;
goto L1450_0;
L1450_0:
{/*1450*/}
{/*1458*/}
pc=0x1460; goto selesai;
L14b8_1:
{/*14b8*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v18,0)))); i7=(int16_t)(i6+0); acc=t; s1=TANDA(t,15);}
sv=s3;
{/*14c0*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v18,1)))); v16=LD(((uint32_t)(i4+1)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s2;
{/*14c8*/ V t=MAXV(v17,BC(v0,0)); i6=(int16_t)(i5+0); v18=t;}
sv=s0;
{/*14d0*/ V t=BERSIH(ADDV(acc,MULV(v14,BC(v19,2)))); i5=(int16_t)(i4+0); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*14d8*/ V t=BERSIH(ADDV(acc,MULV(v15,BC(v19,3)))); v1=LD(((uint32_t)(i6+2)&0x3ffu)); v20=t; s1=TANDA(t,15);}
sv=s3;
{/*14e0*/ V t=BERSIH(MULV(v8,BC(v16,0))); i4=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=t; s2=TANDA(t,15);}
{/*14e8*/ V t=BERSIH(ADDV(acc,MULV(v9,BC(v16,1)))); v19=v19; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*14f0*/ sy=i3!=i6; V t=BERSIH(ADDV(acc,MULV(v10,BC(v16,2)))); v17=t; s0=TANDA(t,15);}
sv=s1;
{/*14f8*/ V t=BERSIH(v1); ST(((uint32_t)(i7+2)&0x3ffu),v20); acc=t; s1=TANDA(t,15);}
sv=s2;
if(sy) goto L14b8_2;
goto L1500_1;
L1500_0:
{/*1500*/}
sv=s3;
{/*1508*/}
sv=s2;
sv=s0;
pc=0x1510; goto selesai;
L15a0_1:
{/*15a0*/ V t=BERSIH(MULV(v24,BC(v2,0))); i2=(int16_t)(i3+0); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*15a8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v2,1)))); i3=(int16_t)(i4+0); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*15b0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v2,2)))); i4=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*15b8*/ V t=BERSIH(ADDV(acc,v23)); v3=t; s2=TANDA(t,15);}
sv=s3;
{/*15c0*/ V t=BERSIH(SUBV(acc,v23)); v22=t; s3=TANDA(t,15);}
sv=s0;
{/*15c8*/ V t=BERSIH(MULV(v28,BC(v4,0))); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s1;
{/*15d0*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); v6=BL(v6,LD(((uint32_t)(i2+2)&0x3ffu)),7); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s2;
{/*15d8*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); ST(((uint32_t)(i1+2)&0x3ffu),v7); acc=BL(acc,t,7); s2=TANDA(t,7);}
sv=s3;
{/*15e0*/ V t=BERSIH(SUBV(acc,MULV(v16,BC(v21,0)))); acc=BL(acc,t,7); s3=TANDA(t,7);}
sv=s0;
{/*15e8*/ V t=BERSIH(SUBV(acc,MULV(v17,BC(v21,1)))); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s1;
{/*15f0*/ V t=BERSIH(SUBV(acc,MULV(v18,BC(v21,2)))); v5=BL(v5,t,7); s1=TANDA(t,7);}
sv=s2;
{/*15f8*/ V t=MAXV(v3,BC(v0,0)); v2=LD(((uint32_t)(i4+1)&0x3ffu)); v4=BL(v4,t,7);}
sv=s3;
{/*1600*/ V t=MINV(v22,BC(v0,0)); v21=BL(v21,t,7);}
sv=s0;
{/*1608*/ V t=BERSIH(v9); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s1;
{/*1610*/ sy=i4!=i2; V t=BERSIH(ADDV(acc,MULV(v6,v8))); acc=BL(acc,t,7); s1=TANDA(t,7);}
{/*1618*/ V t=BERSIH(ADDV(acc,MULV(v5,v8))); i1=(int16_t)(i2+0); v7=BL(v7,t,7); s2=TANDA(t,7);}
if(sy) goto L15a0_1;
goto L1620_0;
L1620_0:
{/*1620*/}
sv=s0;
{/*1628*/}
sv=s1;
sv=s2;
pc=0x1630; goto selesai;
L16c0_1:
{/*16c0*/ V t=BERSIH(MULV(v24,BC(v2,0))); i2=(int16_t)(i3+0); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*16c8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v2,1)))); i3=(int16_t)(i4+0); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*16d0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v2,2)))); i4=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*16d8*/ V t=BERSIH(ADDV(acc,v23)); v3=t; s2=TANDA(t,15);}
sv=s3;
{/*16e0*/ V t=BERSIH(SUBV(acc,v23)); v22=t; s3=TANDA(t,15);}
sv=s0;
{/*16e8*/ V t=BERSIH(MULV(v28,BC(v4,0))); v8=BL(v8,v4,8); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s1;
{/*16f0*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); v6=BL(v6,LD(((uint32_t)(i2+2)&0x3ffu)),7); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s2;
{/*16f8*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); ST(((uint32_t)(i1+2)&0x3ffu),v7); acc=BL(acc,t,7); s2=TANDA(t,7);}
sv=s3;
{/*1700*/ V t=BERSIH(SUBV(acc,MULV(v16,BC(v21,0)))); acc=BL(acc,t,7); s3=TANDA(t,7);}
sv=s0;
{/*1708*/ V t=BERSIH(SUBV(acc,MULV(v17,BC(v21,1)))); acc=BL(acc,t,7); s0=TANDA(t,7);}
sv=s1;
{/*1710*/ V t=BERSIH(SUBV(acc,MULV(v18,BC(v21,2)))); v5=BL(v5,t,7); s1=TANDA(t,7);}
sv=s2;
{/*1718*/ V t=MAXV(v3,BC(v0,0)); v2=LD(((uint32_t)(i4+1)&0x3ffu)); v4=BL(v4,t,7);}
sv=s3;
{/*1720*/ V t=MINV(v22,BC(v0,0)); v21=BL(v21,t,7);}
sv=s0;
{/*1728*/ V t=BERSIH(v9); v4=BL(v4,v3,8); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1730*/ sy=i4!=i2; V t=BERSIH(ADDV(acc,MULV(v6,v8))); acc=BL(acc,t,7); s1=TANDA(t,7);}
{/*1738*/ V t=BERSIH(ADDV(acc,MULV(v5,v8))); i1=(int16_t)(i2+0); v7=t; s2=TANDA(t,15);}
if(sy) goto L16c0_1;
goto L1740_0;
L1740_0:
{/*1740*/}
sv=s0;
{/*1748*/}
sv=s1;
sv=s2;
pc=0x1750; goto selesai;
L1778_1:
{/*1778*/ v4=LD(((uint32_t)(i4+3)&0x3ffu));}
{/*1780*/}
{/*1788*/}
{/*1790*/}
{/*1798*/ V t=ITOF(v4,0.000244140625f); v4=BL(v4,t,3);}
{/*17a0*/}
{/*17a8*/}
{/*17b0*/ V t=BERSIH(v31); acc=BL(acc,t,3); s0=TANDA(t,3);}
{/*17b8*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); acc=BL(acc,t,3); s1=TANDA(t,3);}
{/*17c0*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v4,0)))); v5=BL(v5,t,3); s2=TANDA(t,3);}
{/*17c8*/}
sv=s0;
{/*17d0*/}
sv=s1;
{/*17d8*/}
sv=s2;
{/*17e0*/ V t=FTOI(v5,4096.0f); v5=BL(v5,t,3);}
{/*17e8*/}
{/*17f0*/}
{/*17f8*/}
{/*1800*/ STM(((uint32_t)(i4+3)&0x3ffu),v5,3);}
{/*1808*/ i4=(int16_t)(i4+4);}
{/*1810*/}
{/*1818*/ sy=i5!=i4;}
{/*1820*/}
if(sy) goto L1778_1;
goto L1828_0;
L1828_0:
{/*1828*/}
{/*1830*/}
pc=0x1838; goto selesai;
L1880_1:
{/*1880*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1888*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1890*/}
{/*1898*/}
{/*18a0*/ V t=BERSIH(MULV(v4,v4)); v7=BL(v7,t,7); s0=TANDA(t,7);}
{/*18a8*/ V t=BERSIH(MULV(v16,BC(v4,0))); acc=BL(acc,t,7); s1=TANDA(t,7);}
{/*18b0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=BL(acc,t,7); s2=TANDA(t,7);}
{/*18b8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); v4=BL(v4,t,7); s3=TANDA(t,7);}
sv=s0;
{/*18c0*/ V t=BERSIH(ADDV(v7,BC(v7,1))); acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*18c8*/ V t=BERSIH(ADDV(acc,MULV(v31,BC(v7,2)))); v7=BL(v7,t,1); s1=TANDA(t,1);}
sv=s2;
{/*18d0*/ V t=BERSIH(MULV(v16,BC(v5,0))); acc=BL(acc,t,7); s2=TANDA(t,7);}
sv=s3;
{/*18d8*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); acc=BL(acc,t,7); s3=TANDA(t,7);}
sv=s0;
{/*18e0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v5=BL(v5,t,7); s0=TANDA(t,7);}
sv=s1;
{/*18e8*/ qn=vuRsqrt(LN(v0,3),LN(v7,0));}
sv=s2;
{/*18f0*/}
sv=s3;
{/*18f8*/}
sv=s0;
{/*1900*/ V t=BERSIH(ADDV(v5,v5)); v10=BL(v10,t,7); s0=TANDA(t,7);}
{/*1908*/}
{/*1910*/}
{/*1918*/}
sv=s0;
{/*1920*/}
{/*1928*/}
{/*1930*/}
{/*1938*/}
{/*1940*/}
{/*1948*/}
q=qn;
{/*1950*/ V t=BERSIH(MULV(v4,VSET(q))); v8=BL(v8,t,7); s0=TANDA(t,7);}
{/*1958*/}
{/*1960*/}
{/*1968*/}
sv=s0;
{/*1970*/ V t=BERSIH(MULV(v10,v8)); v9=BL(v9,t,7); s0=TANDA(t,7);}
{/*1978*/}
{/*1980*/}
{/*1988*/ V t=BERSIH(v8); acc=BL(acc,t,7); s1=TANDA(t,7);}
sv=s0;
{/*1990*/ V t=BERSIH(SUBV(acc,MULV(v5,BC(v9,2)))); acc=BL(acc,t,7); s0=TANDA(t,7);}
{/*1998*/ V t=BERSIH(SUBV(acc,MULV(v5,BC(v9,1)))); acc=BL(acc,t,7); s2=TANDA(t,7);}
{/*19a0*/ V t=BERSIH(SUBV(acc,MULV(v5,BC(v9,0)))); v11=BL(v11,t,7); s3=TANDA(t,7);}
sv=s1;
{/*19a8*/}
sv=s0;
{/*19b0*/}
sv=s2;
{/*19b8*/}
sv=s3;
{/*19c0*/ V t=BERSIH(SUBV(v0,v28)); acc=BL(acc,t,7); s0=TANDA(t,7);}
{/*19c8*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v28,2)))); v12=BL(v12,t,7); s1=TANDA(t,7);}
{/*19d0*/}
{/*19d8*/}
sv=s0;
{/*19e0*/}
sv=s1;
{/*19e8*/ V t=BERSIH(MULV(v12,v12)); v12=BL(v12,t,7); s0=TANDA(t,7);}
{/*19f0*/}
{/*19f8*/}
{/*1a00*/}
sv=s0;
{/*1a08*/ V t=BERSIH(ADDV(v12,BC(v12,0))); acc=BL(acc,t,4); s0=TANDA(t,4);}
{/*1a10*/ V t=BERSIH(ADDV(acc,MULV(v31,BC(v12,1)))); v12=BL(v12,t,4); s1=TANDA(t,4);}
{/*1a18*/}
{/*1a20*/}
sv=s0;
{/*1a28*/}
sv=s1;
{/*1a30*/ qn=vuRsqrt(LN(v0,3),LN(v12,2));}
{/*1a38*/}
{/*1a40*/}
{/*1a48*/}
{/*1a50*/}
{/*1a58*/}
{/*1a60*/}
{/*1a68*/}
{/*1a70*/}
{/*1a78*/}
{/*1a80*/}
{/*1a88*/}
{/*1a90*/ V t=BERSIH(ADDV(v29,v0)); acc=BL(acc,t,3); s0=TANDA(t,3);}
q=qn;
{/*1a98*/ V t=BERSIH(ADDV(acc,MULV(v11,VSET(q)))); v11=BL(v11,t,3); s1=TANDA(t,3);}
{/*1aa0*/}
{/*1aa8*/}
sv=s0;
{/*1ab0*/}
sv=s1;
{/*1ab8*/ STM(((uint32_t)(i4+3)&0x3ffu),v11,3);}
{/*1ac0*/ i4=(int16_t)(i4+4);}
{/*1ac8*/}
{/*1ad0*/ sy=i5!=i4;}
{/*1ad8*/}
if(sy) goto L1880_1;
goto L1ae0_0;
L1ae0_0:
{/*1ae0*/}
{/*1ae8*/}
pc=0x1af0; goto selesai;
L1be0_0:
{/*1be0*/}
sv=s0;
{/*1be8*/}
sv=s1;
sv=s2;
pc=0x1bf0; goto selesai;
L01d0_0:
{/*01d0*/ i2=(int16_t)(i2+2);}
{/*01d8*/ i1=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*01e0*/ sy=i3!=i2;}
{/*01e8*/ i8=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
if(sy) goto L0190_1;
goto L01f0_0;
L02b8_0:
{/*02b8*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s0=TANDA(t,15);}
{/*02c0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s1=TANDA(t,15);}
{/*02c8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v16=t; s2=TANDA(t,15);}
{/*02d0*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*02d8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*02e0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v17=t; s1=TANDA(t,15);}
sv=s2;
{/*02e8*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*02f0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*02f8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v18=t; s0=TANDA(t,15);}
sv=s1;
{/*0300*/ V t=BERSIH(MULV(v6,BC(v27,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0308*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0310*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0318*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=101;}
sv=s1;
{/*0320*/ V t=BERSIH(ADDV(acc,v9)); v19=t; s0=TANDA(t,15);}
sv=s2;
switch(jt){case 0x3d30: goto L3d30_2;case 0x358: goto L0358_2;case 0x478: goto L0478_2;case 0x488: goto L0488_2;case 0x498: goto L0498_2;case 0x4a8: goto L04a8_2;case 0x4b8: goto L04b8_2;case 0x4c8: goto L04c8_2;case 0x4d8: goto L04d8_2;case 0x4e8: goto L04e8_2;case 0x4f8: goto L04f8_2;case 0x508: goto L0508_2;case 0x518: goto L0518_2;case 0x528: goto L0528_2;case 0x538: goto L0538_2;case 0x548: goto L0548_2;case 0x558: goto L0558_2;case 0x568: goto L0568_2;default:
pc=jt; goto keluar_tafsir;}
L0328_0:
{/*0328*/ i2=(int16_t)(i2+2);}
{/*0330*/}
{/*0338*/ sy=i3!=i2;}
{/*0340*/}
if(sy) goto L0230_1;
goto L0348_0;
L1c48_0:
{/*1c48*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*1c50*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1c58*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1c60*/ i1=(int16_t)(i12+1);}
{/*1c68*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1c70*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1c78*/ i12=(int16_t)(0+496);}
{/*1c80*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*1c88*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1c90*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1c98*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1ca0*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*1ca8*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*1cb0*/}
{/*1cb8*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*1cc0*/ V t=ITOF(v20,0.000244140625f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v20=BL(v20,t,3);}
sv=s1;
{/*1cc8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
{/*1cd0*/ V t=MAXV(v5,BC(v0,0)); ST(496u,v4); v5=t;}
sv=s2;
{/*1cd8*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L1ce0_0;
L1f08_0:
{/*1f08*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*1f10*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1f18*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1f20*/ i1=(int16_t)(i12+1);}
{/*1f28*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1f30*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1f38*/ ST(496u,v4);}
{/*1f40*/ ST(1008u,v4);}
{/*1f48*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1f50*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1f58*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1f60*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*1f68*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*1f70*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*1f78*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*1f80*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1f88*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*1f90*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*1f98*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*1fa0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*1fa8*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*1fb0*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v3=BL(v3,t,3); s1=TANDA(t,3);}
goto L1fb8_0;
L2220_0:
{/*2220*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2228*/ v19=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2230*/ v7=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2238*/ i1=(int16_t)(i12+1);}
{/*2240*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2248*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2250*/ V t=BERSIH(MULV(v19,v7)); v4=LD(((uint32_t)(i12+0)&0x3ffu)); v19=t; s0=TANDA(t,15);}
{/*2258*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2260*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2268*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
sv=s0;
{/*2270*/ V t=FTOI(v19,1.0f); ST(496u,v4); v19=t;}
{/*2278*/ V t=BERSIH(v31); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
{/*2280*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2288*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2290*/ i12=(int16_t)(0+496);}
sv=s0;
{/*2298*/ V t=BERSIH(MULV(v28,v7)); ST(((uint32_t)(i12+514)&0x3ffu),v19); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*22a0*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; ST(((uint32_t)(i12+517)&0x3ffu),v19);}
{/*22a8*/ ST(((uint32_t)(i12+520)&0x3ffu),v19);}
{/*22b0*/ V t=BERSIH(v29); ST(((uint32_t)(i12+523)&0x3ffu),v19); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*22b8*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+2)&0x3ffu),v19); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*22c0*/ V t=BERSIH(MULV(v20,VSET(q))); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*22c8*/ i1=(cv&0x3ffffu)!=0;}
sv=s1;
{/*22d0*/ i8=(int16_t)(0-i1);}
sv=s0;
{/*22d8*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+5)&0x3ffu),v19); v4=BL(v4,t,8);}
sv=s2;
{/*22e0*/ V t=BERSIH(v31); ST(((uint32_t)(i12+8)&0x3ffu),v19); acc=t; s0=TANDA(t,15);}
{/*22e8*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); qn=vuBagi(LN(v0,3),LN(v11,2)); v25=t; s1=TANDA(t,15);}
{/*22f0*/ V t=BERSIH(MULV(v28,v11)); ST(((uint32_t)(i12+11)&0x3ffu),v19); v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*22f8*/ V t=MINV(v4,VSET(ir)); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); v4=BL(v4,t,8);}
sv=s0;
goto L2300_0;
L24e8_0:
{/*24e8*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*24f0*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*24f8*/ i1=(int16_t)(i12+1);}
{/*2500*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2508*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2510*/ v18=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2518*/ v19=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2520*/ v27=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2528*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2530*/}
{/*2538*/ V t=BERSIH(MULV(v18,v19)); v18=t; s0=TANDA(t,15);}
{/*2540*/ i12=(int16_t)(0+496);}
{/*2548*/ qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2550*/ ST(496u,v27);}
sv=s0;
{/*2558*/ V t=FTOI(v18,1.0f); ST(1008u,v27); v18=t;}
{/*2560*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
{/*2568*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2570*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2578*/ V t=BERSIH(v29); ST(((uint32_t)(i12+514)&0x3ffu),v18); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*2580*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+517)&0x3ffu),v18); v4=t; s0=TANDA(t,15);}
{/*2588*/ V t=BERSIH(MULV(v20,VSET(q))); ST(((uint32_t)(i12+520)&0x3ffu),v18); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*2590*/ V t=BERSIH(v31); ST(((uint32_t)(i12+523)&0x3ffu),v18); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*2598*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v26=t; s1=TANDA(t,15);}
sv=s0;
{/*25a0*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+2)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s2;
{/*25a8*/ V t=BERSIH(SUBV(v4,v16)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v24=BL(v24,t,3); s0=TANDA(t,3);}
sv=s3;
{/*25b0*/ v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
sv=s1;
{/*25b8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; ST(((uint32_t)(i12+5)&0x3ffu),v18);}
{/*25c0*/ V t=MINV(v4,VSET(ir)); ST(((uint32_t)(i12+8)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s0;
{/*25c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v11,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*25d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+11)&0x3ffu),v18); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*25d8*/ V t=BERSIH(MULV(v28,v11)); i1=(cv&0x3ffffu)!=0; v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*25e0*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
goto L25e8_0;
L2810_0:
{/*2810*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2818*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2820*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2828*/ i1=(int16_t)(i12+1);}
{/*2830*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2838*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2840*/ i12=(int16_t)(0+496);}
{/*2848*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2850*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2858*/ v6=LD(1006u);}
{/*2860*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),8);}
{/*2868*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*2870*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2878*/}
{/*2880*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2888*/ v11=LD(((uint32_t)(i5+0)&0x3ffu));}
sv=s1;
{/*2890*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v20=BL(v20,LD(((uint32_t)(i5+1)&0x3ffu)),8);}
{/*2898*/ ST(496u,v4);}
sv=s2;
{/*28a0*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L28a8_0;
L2ae0_0:
{/*2ae0*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2ae8*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2af0*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2af8*/ i1=(int16_t)(i12+1);}
{/*2b00*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2b08*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2b10*/ ST(496u,v4);}
{/*2b18*/ ST(1008u,v4);}
{/*2b20*/ ST(434u,v4);}
{/*2b28*/ ST(946u,v4);}
{/*2b30*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2b38*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*2b40*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2b48*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*2b50*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*2b58*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*2b60*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*2b68*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2b70*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*2b78*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*2b80*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*2b88*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*2b90*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*2b98*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v2=BL(v2,t,3); s1=TANDA(t,3);}
goto L2ba0_0;
L3358_0:
{/*3358*/ i15=1645;}
{/*3360*/}
goto L35a0_0;
L3368_0:
{/*3368*/ i15=1647;}
{/*3370*/}
goto L3498_0;
L3378_0:
{/*3378*/ i8=(int16_t)(0-1);}
{/*3380*/ jt=((uint32_t)i10*8u)&0x3fffu;}
{/*3388*/ i9=(int16_t)(0-1);}
switch(jt){case 0x2ef8: goto L2ef8_0;case 0x2fc0: goto L2fc0_0;case 0x3088: goto L3088_0;case 0x3150: goto L3150_0;default:
pc=jt; goto keluar_tafsir;}
L03d0_0:
sv=s0;
{/*03d0*/ V t=BERSIH(ADDV(v22,BC(v21,0))); v28=BL(v28,LD(((uint32_t)(i9+4)&0x3ffu)),7); v23=BL(v23,t,8); s0=TANDA(t,8);}
sv=s0;
{/*03d8*/ V t=BERSIH(ADDV(v23,BC(v21,1))); i9=(int16_t)(i9+4); v23=BL(v23,t,8); s0=TANDA(t,8);}
sv=s0;
{/*03e0*/ V t=BERSIH(ADDV(v23,BC(v21,2))); v23=BL(v23,t,8); s0=TANDA(t,8);}
{/*03e8*/}
{/*03f0*/ V t=ITOF(v28,0.0625f); v28=BL(v28,t,7);}
{/*03f8*/}
sv=s0;
{/*0400*/ V t=MAXV(v23,BC(v4,2)); v23=BL(v23,t,8);}
{/*0408*/}
{/*0410*/ V t=BERSIH(MULV(v20,v28)); v21=BL(v21,t,7); s0=TANDA(t,7);}
{/*0418*/}
{/*0420*/ V t=MINV(v23,BC(v4,3)); v23=BL(v23,t,8);}
{/*0428*/}
sv=s0;
{/*0430*/}
{/*0438*/}
{/*0440*/ V t=FTOI(v23,1.0f); v23=BL(v23,t,8);}
{/*0448*/}
{/*0450*/}
{/*0458*/ sy=i5!=i9;}
{/*0460*/ STM(((uint32_t)(i9-3)&0x3ffu),v23,8);}
if(sy) goto L03d0_1;
goto L0468_0;
L0578_0:
{/*0578*/ v8=BL(v8,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0580*/}
{/*0588*/ v9=BL(v9,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0590*/}
{/*0598*/ V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
{/*05a0*/ i1=(int16_t)(i4+0);}
goto L05a8_0;
L0610_0:
{/*0610*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0618*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0620*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*0628*/}
{/*0630*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
{/*0638*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*0640*/ V t=ITOF(v2,0.000244140625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v3=t;}
{/*0648*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0650_0;
L0888_0:
{/*0888*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0890*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0898*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*08a0*/}
{/*08a8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
{/*08b0*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*08b8*/ V t=ITOF(v2,0.000244140625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v3=t;}
{/*08c0*/ V t=BERSIH(v19); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
goto L08c8_0;
L0bf8_0:
{/*0bf8*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0c00*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0c08*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*0c10*/}
{/*0c18*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*0c20*/ V t=ITOF(v5,0.000244140625f); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); v5=BL(v5,t,7);}
{/*0c28*/ V t=ITOF(v2,0.000244140625f); i11=LDW(((uint32_t)(i2+1)&0x3ffu),3); v3=t;}
{/*0c30*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0c38_0;
L1060_0:
{/*1060*/ v8=BL(v8,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1068*/}
{/*1070*/}
{/*1078*/ i6=LDW(((uint32_t)(i4+0)&0x3ffu),3);}
{/*1080*/ V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
{/*1088*/ v9=BL(v9,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1090*/}
{/*1098*/ V t=BERSIH(v19); i6=(int16_t)(i6+i13); acc=t; s0=TANDA(t,15);}
{/*10a0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*10a8*/ V t=ITOF(v9,0.000244140625f); v11=BL(v11,t,7);}
goto L10b0_0;
L1118_0:
{/*1118*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1120*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1128*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1130*/}
{/*1138*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*1140*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*1148*/ V t=ITOF(v2,0.000244140625f); v3=t;}
{/*1150*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L1158_0;
L1218_0:
{/*1218*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1220*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1228*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1230*/}
{/*1238*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*1240*/ V t=ITOF(v5,0.000244140625f); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); v5=BL(v5,t,7);}
{/*1248*/ V t=ITOF(v2,0.000244140625f); v3=t;}
{/*1250*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L1258_0;
L0708_0:
{/*0708*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
{/*0710*/}
{/*0718*/}
{/*0720*/}
{/*0728*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*0730*/}
{/*0738*/}
{/*0740*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*0748*/ V t=BERSIH(MULV(v6,BC(v20,0))); acc=t; s0=TANDA(t,15);}
{/*0750*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); acc=t; s1=TANDA(t,15);}
{/*0758*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0760*/ V t=BERSIH(MULV(v6,BC(v21,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0768*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0770*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0778*/ V t=BERSIH(MULV(v6,BC(v22,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0780*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0788*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0790*/ V t=BERSIH(MULV(v6,BC(v23,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0798*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*07a0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*07a8*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*07b0*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s2;
{/*07b8*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s3;
{/*07c0*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s0;
{/*07c8*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L07d0_0;
L09c8_0:
{/*09c8*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
{/*09d0*/ i10=LDW(((uint32_t)(i2+1)&0x3ffu),2);}
{/*09d8*/}
{/*09e0*/}
{/*09e8*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*09f0*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*09f8*/ v22=LD(((uint32_t)(i9+2)&0x3ffu));}
{/*0a00*/ v23=LD(((uint32_t)(i9+3)&0x3ffu));}
{/*0a08*/ V t=BERSIH(MULV(v6,BC(v20,0))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
{/*0a10*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*0a18*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0a20*/ V t=BERSIH(MULV(v6,BC(v21,0))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a28*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0a30*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0a38*/ V t=BERSIH(MULV(v6,BC(v22,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a40*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a48*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0a50*/ V t=BERSIH(MULV(v6,BC(v23,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a58*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a60*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a68*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*0a70*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a78*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a80*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v24=t; s3=TANDA(t,15);}
sv=s0;
{/*0a88*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0a90*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a98*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v25=t; s2=TANDA(t,15);}
sv=s3;
{/*0aa0*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0aa8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ab0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v26=t; s1=TANDA(t,15);}
sv=s2;
{/*0ab8*/ V t=BERSIH(MULV(v6,BC(v27,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ac0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ac8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ad0*/ V t=BERSIH(ADDV(acc,v9)); v27=t; s1=TANDA(t,15);}
sv=s2;
{/*0ad8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s3;
{/*0ae0*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s0;
{/*0ae8*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s1;
{/*0af0*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0af8_0;
L0d80_0:
{/*0d80*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
{/*0d88*/ i10=LDW(((uint32_t)(i2+1)&0x3ffu),2);}
{/*0d90*/ i11=LDW(((uint32_t)(i2+1)&0x3ffu),3);}
{/*0d98*/}
{/*0da0*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*0da8*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*0db0*/ v22=LD(((uint32_t)(i9+2)&0x3ffu));}
{/*0db8*/ v23=LD(((uint32_t)(i9+3)&0x3ffu));}
{/*0dc0*/ V t=BERSIH(MULV(v6,BC(v20,0))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
{/*0dc8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*0dd0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0dd8*/ V t=BERSIH(MULV(v6,BC(v21,0))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0de0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); v28=LD(((uint32_t)(i11+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0de8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v29=LD(((uint32_t)(i11+1)&0x3ffu)); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0df0*/ V t=BERSIH(MULV(v6,BC(v22,0))); v30=LD(((uint32_t)(i11+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0df8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); v31=LD(((uint32_t)(i11+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e00*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0e08*/ V t=BERSIH(MULV(v6,BC(v23,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e10*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e18*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e20*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*0e28*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e30*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e38*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v24=t; s3=TANDA(t,15);}
sv=s0;
{/*0e40*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e48*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e50*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v25=t; s2=TANDA(t,15);}
sv=s3;
{/*0e58*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e60*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e68*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v26=t; s1=TANDA(t,15);}
sv=s2;
{/*0e70*/ V t=BERSIH(MULV(v6,BC(v27,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e78*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e80*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e88*/ V t=BERSIH(ADDV(acc,v9)); v27=t; s1=TANDA(t,15);}
sv=s2;
{/*0e90*/ V t=BERSIH(MULV(v6,BC(v28,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e98*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v28,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ea0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v28,2)))); v28=t; s0=TANDA(t,15);}
sv=s1;
{/*0ea8*/ V t=BERSIH(MULV(v6,BC(v29,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0eb0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v29,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0eb8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v29,2)))); v29=t; s3=TANDA(t,15);}
sv=s0;
{/*0ec0*/ V t=BERSIH(MULV(v6,BC(v30,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ec8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v30,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ed0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v30,2)))); v30=t; s2=TANDA(t,15);}
sv=s3;
{/*0ed8*/ V t=BERSIH(MULV(v6,BC(v31,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ee0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v31,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ee8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v31,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ef0*/ V t=BERSIH(ADDV(acc,v9)); v31=t; s2=TANDA(t,15);}
sv=s3;
{/*0ef8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s0;
{/*0f00*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s1;
{/*0f08*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*0f10*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0f18_0;
L0578_1:
{/*0578*/ v8=BL(v8,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0580*/}
{/*0588*/ v9=BL(v9,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0590*/}
{/*0598*/ V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
{/*05a0*/ i1=(int16_t)(i4+0);}
goto L05a8_0;
L0610_1:
{/*0610*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0618*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0620*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*0628*/}
{/*0630*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
{/*0638*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*0640*/ V t=ITOF(v2,0.000244140625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v3=t;}
{/*0648*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0650_0;
L0888_1:
{/*0888*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0890*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0898*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*08a0*/}
{/*08a8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
{/*08b0*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*08b8*/ V t=ITOF(v2,0.000244140625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v3=t;}
{/*08c0*/ V t=BERSIH(v19); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
goto L08c8_0;
L0bf8_1:
{/*0bf8*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*0c00*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0c08*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*0c10*/}
{/*0c18*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*0c20*/ V t=ITOF(v5,0.000244140625f); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); v5=BL(v5,t,7);}
{/*0c28*/ V t=ITOF(v2,0.000244140625f); i11=LDW(((uint32_t)(i2+1)&0x3ffu),3); v3=t;}
{/*0c30*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0c38_0;
L1060_1:
{/*1060*/ v8=BL(v8,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1068*/}
{/*1070*/}
{/*1078*/ i6=LDW(((uint32_t)(i4+0)&0x3ffu),3);}
{/*1080*/ V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
{/*1088*/ v9=BL(v9,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1090*/}
{/*1098*/ V t=BERSIH(v19); i6=(int16_t)(i6+i13); acc=t; s0=TANDA(t,15);}
{/*10a0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*10a8*/ V t=ITOF(v9,0.000244140625f); v11=BL(v11,t,7);}
goto L10b0_0;
L1118_1:
{/*1118*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1120*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1128*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1130*/}
{/*1138*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*1140*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*1148*/ V t=ITOF(v2,0.000244140625f); v3=t;}
{/*1150*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L1158_0;
L1218_1:
{/*1218*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
{/*1220*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1228*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1230*/}
{/*1238*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*1240*/ V t=ITOF(v5,0.000244140625f); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); v5=BL(v5,t,7);}
{/*1248*/ V t=ITOF(v2,0.000244140625f); v3=t;}
{/*1250*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L1258_0;
L0708_1:
{/*0708*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
{/*0710*/}
{/*0718*/}
{/*0720*/}
{/*0728*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*0730*/}
{/*0738*/}
{/*0740*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*0748*/ V t=BERSIH(MULV(v6,BC(v20,0))); acc=t; s0=TANDA(t,15);}
{/*0750*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); acc=t; s1=TANDA(t,15);}
{/*0758*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0760*/ V t=BERSIH(MULV(v6,BC(v21,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0768*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0770*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0778*/ V t=BERSIH(MULV(v6,BC(v22,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0780*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0788*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0790*/ V t=BERSIH(MULV(v6,BC(v23,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0798*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*07a0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*07a8*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*07b0*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s2;
{/*07b8*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s3;
{/*07c0*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s0;
{/*07c8*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L07d0_0;
L09c8_1:
{/*09c8*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
{/*09d0*/ i10=LDW(((uint32_t)(i2+1)&0x3ffu),2);}
{/*09d8*/}
{/*09e0*/}
{/*09e8*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*09f0*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*09f8*/ v22=LD(((uint32_t)(i9+2)&0x3ffu));}
{/*0a00*/ v23=LD(((uint32_t)(i9+3)&0x3ffu));}
{/*0a08*/ V t=BERSIH(MULV(v6,BC(v20,0))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
{/*0a10*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*0a18*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0a20*/ V t=BERSIH(MULV(v6,BC(v21,0))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a28*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0a30*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0a38*/ V t=BERSIH(MULV(v6,BC(v22,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a40*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a48*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0a50*/ V t=BERSIH(MULV(v6,BC(v23,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a58*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a60*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a68*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*0a70*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a78*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a80*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v24=t; s3=TANDA(t,15);}
sv=s0;
{/*0a88*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0a90*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a98*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v25=t; s2=TANDA(t,15);}
sv=s3;
{/*0aa0*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0aa8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ab0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v26=t; s1=TANDA(t,15);}
sv=s2;
{/*0ab8*/ V t=BERSIH(MULV(v6,BC(v27,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ac0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ac8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ad0*/ V t=BERSIH(ADDV(acc,v9)); v27=t; s1=TANDA(t,15);}
sv=s2;
{/*0ad8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s3;
{/*0ae0*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s0;
{/*0ae8*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s1;
{/*0af0*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0af8_0;
L0d80_1:
{/*0d80*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
{/*0d88*/ i10=LDW(((uint32_t)(i2+1)&0x3ffu),2);}
{/*0d90*/ i11=LDW(((uint32_t)(i2+1)&0x3ffu),3);}
{/*0d98*/}
{/*0da0*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*0da8*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*0db0*/ v22=LD(((uint32_t)(i9+2)&0x3ffu));}
{/*0db8*/ v23=LD(((uint32_t)(i9+3)&0x3ffu));}
{/*0dc0*/ V t=BERSIH(MULV(v6,BC(v20,0))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
{/*0dc8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*0dd0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0dd8*/ V t=BERSIH(MULV(v6,BC(v21,0))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0de0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); v28=LD(((uint32_t)(i11+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0de8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v29=LD(((uint32_t)(i11+1)&0x3ffu)); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0df0*/ V t=BERSIH(MULV(v6,BC(v22,0))); v30=LD(((uint32_t)(i11+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0df8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); v31=LD(((uint32_t)(i11+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e00*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0e08*/ V t=BERSIH(MULV(v6,BC(v23,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e10*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e18*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e20*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*0e28*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e30*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e38*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v24=t; s3=TANDA(t,15);}
sv=s0;
{/*0e40*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e48*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e50*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v25=t; s2=TANDA(t,15);}
sv=s3;
{/*0e58*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e60*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e68*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v26=t; s1=TANDA(t,15);}
sv=s2;
{/*0e70*/ V t=BERSIH(MULV(v6,BC(v27,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e78*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e80*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e88*/ V t=BERSIH(ADDV(acc,v9)); v27=t; s1=TANDA(t,15);}
sv=s2;
{/*0e90*/ V t=BERSIH(MULV(v6,BC(v28,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e98*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v28,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ea0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v28,2)))); v28=t; s0=TANDA(t,15);}
sv=s1;
{/*0ea8*/ V t=BERSIH(MULV(v6,BC(v29,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0eb0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v29,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0eb8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v29,2)))); v29=t; s3=TANDA(t,15);}
sv=s0;
{/*0ec0*/ V t=BERSIH(MULV(v6,BC(v30,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ec8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v30,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ed0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v30,2)))); v30=t; s2=TANDA(t,15);}
sv=s3;
{/*0ed8*/ V t=BERSIH(MULV(v6,BC(v31,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ee0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v31,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ee8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v31,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ef0*/ V t=BERSIH(ADDV(acc,v9)); v31=t; s2=TANDA(t,15);}
sv=s3;
{/*0ef8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s0;
{/*0f00*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s1;
{/*0f08*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*0f10*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0f18_0;
L14b8_2:
{/*14b8*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v18,0)))); i7=(int16_t)(i6+0); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*14c0*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v18,1)))); v16=LD(((uint32_t)(i4+1)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*14c8*/ V t=MAXV(v17,BC(v0,0)); i6=(int16_t)(i5+0); v18=t;}
sv=s1;
{/*14d0*/ V t=BERSIH(ADDV(acc,MULV(v14,BC(v19,2)))); i5=(int16_t)(i4+0); acc=t; s0=TANDA(t,15);}
sv=s2;
{/*14d8*/ V t=BERSIH(ADDV(acc,MULV(v15,BC(v19,3)))); v1=LD(((uint32_t)(i6+2)&0x3ffu)); v20=t; s1=TANDA(t,15);}
sv=s3;
{/*14e0*/ V t=BERSIH(MULV(v8,BC(v16,0))); i4=LDW(((uint32_t)(i4+3)&0x3ffu),2); acc=t; s2=TANDA(t,15);}
{/*14e8*/ V t=BERSIH(ADDV(acc,MULV(v9,BC(v16,1)))); v19=v19; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*14f0*/ sy=i3!=i6; V t=BERSIH(ADDV(acc,MULV(v10,BC(v16,2)))); v17=t; s0=TANDA(t,15);}
sv=s1;
{/*14f8*/ V t=BERSIH(v1); ST(((uint32_t)(i7+2)&0x3ffu),v20); acc=t; s1=TANDA(t,15);}
sv=s2;
if(sy) goto L14b8_2;
goto L1500_1;
L1500_1:
{/*1500*/}
sv=s3;
{/*1508*/}
sv=s0;
sv=s1;
pc=0x1510; goto selesai;
L0190_1:
{/*0190*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),2);}
{/*0198*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),3);}
{/*01a0*/ i1=(int16_t)(i1+143);}
{/*01a8*/ v16=LD(((uint32_t)(i8+0)&0x3ffu));}
{/*01b0*/ v17=LD(((uint32_t)(i8+1)&0x3ffu));}
{/*01b8*/ v18=LD(((uint32_t)(i8+2)&0x3ffu));}
{/*01c0*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=58;}
{/*01c8*/ v19=LD(((uint32_t)(i8+3)&0x3ffu));}
switch(jt){case 0x3d30: goto L3d30_1;case 0x358: goto L0358_1;case 0x478: goto L0478_1;case 0x488: goto L0488_1;case 0x498: goto L0498_1;case 0x4a8: goto L04a8_1;case 0x4b8: goto L04b8_1;case 0x4c8: goto L04c8_1;case 0x4d8: goto L04d8_1;case 0x4e8: goto L04e8_1;case 0x4f8: goto L04f8_1;case 0x508: goto L0508_1;case 0x518: goto L0518_1;case 0x528: goto L0528_1;case 0x538: goto L0538_1;case 0x548: goto L0548_1;case 0x558: goto L0558_1;case 0x568: goto L0568_1;default:
pc=jt; goto keluar_tafsir;}
L01f0_0:
{/*01f0*/ STW(((uint32_t)(i5+3)&0x3ffu),2,i5);}
{/*01f8*/}
pc=0x200; goto selesai;
L3d30_2:
{/*3d30*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v28=LD(510u); v20=BL(v20,t,4); s1=TANDA(t,4);}
sv=s3;
{/*3d38*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v29=LD(511u); v21=BL(v21,t,4); s2=TANDA(t,4);}
{/*3d40*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v30=LD(1022u); v22=BL(v22,t,4); s3=TANDA(t,4);}
sv=s0;
{/*3d48*/ V t=BERSIH(ADDV(v0,BC(v0,3))); v31=LD(1023u); v23=BL(v23,t,4); s0=TANDA(t,4);}
sv=s1;
{/*3d50*/ V t=BERSIH(ADDV(v28,v0)); v1=LD(509u); v2=t; s1=TANDA(t,15);}
sv=s2;
{/*3d58*/ V t=BERSIH(ADDV(v28,v0)); v3=t; s2=TANDA(t,15); ir=bitf(0x437f0000u);}
sv=s3;
{/*3d60*/ i11=(int16_t)(0+16384);}
sv=s0;
{/*3d68*/ jt=((uint32_t)i15*8u)&0x3fffu;}
sv=s1;
{/*3d70*/ i11=(int16_t)(i11+16384);}
sv=s2;
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L0358_2:
{/*0358*/ V t=BERSIH(SUBV(v0,v0)); v5=BL(v5,LD(((uint32_t)(i4+0)&0x3ffu)),7); v23=t; s1=TANDA(t,15);}
sv=s3;
{/*0360*/ V t=BERSIH(ADDV(v0,BC(v24,1))); v4=LD(1007u); v21=BL(v21,t,1); s2=TANDA(t,1);}
{/*0368*/ V t=BERSIH(ADDV(v0,BC(v25,1))); i9=(int16_t)(i4+0); v21=BL(v21,t,2); s3=TANDA(t,2);}
sv=s0;
{/*0370*/ V t=BERSIH(ADDV(v0,BC(v26,1))); v21=BL(v21,t,4); s0=TANDA(t,4);}
sv=s1;
{/*0378*/ V t=BERSIH(ADDV(v23,BC(v27,1))); v22=BL(v22,t,8); s1=TANDA(t,8);}
sv=s2;
{/*0380*/ V t=ITOF(v5,0.0625f); v5=BL(v5,t,7);}
sv=s3;
{/*0388*/}
sv=s0;
{/*0390*/ V t=BERSIH(MULV(v21,BC(v4,0))); v20=BL(v20,t,7); s0=TANDA(t,7);}
sv=s1;
{/*0398*/ V t=BERSIH(MULV(v22,BC(v4,0))); v22=BL(v22,t,8); s1=TANDA(t,8);}
{/*03a0*/}
{/*03a8*/}
sv=s0;
{/*03b0*/ V t=BERSIH(MULV(v20,v5)); v21=BL(v21,t,7); s0=TANDA(t,7);}
sv=s1;
{/*03b8*/ V t=BERSIH(ADDV(v22,BC(v4,1))); v22=BL(v22,t,8); s1=TANDA(t,8);}
{/*03c0*/}
{/*03c8*/}
sv=s0;
goto L03d0_2;
L0478_2:
{/*0478*/}
sv=s3;
{/*0480*/}
goto L0578_2;
L0488_2:
{/*0488*/}
sv=s3;
{/*0490*/}
goto L0610_2;
L0498_2:
{/*0498*/}
sv=s3;
{/*04a0*/}
goto L0888_2;
L04a8_2:
{/*04a8*/}
sv=s3;
{/*04b0*/}
goto L0bf8_2;
L04b8_2:
{/*04b8*/}
sv=s3;
{/*04c0*/}
goto L1060_2;
L04c8_2:
{/*04c8*/}
sv=s3;
{/*04d0*/}
goto L1118_2;
L04d8_2:
{/*04d8*/}
sv=s3;
{/*04e0*/}
goto L1218_2;
L04e8_2:
{/*04e8*/}
sv=s3;
{/*04f0*/}
goto L1060_2;
L04f8_2:
{/*04f8*/}
sv=s3;
{/*0500*/}
goto L0578_2;
L0508_2:
{/*0508*/}
sv=s3;
{/*0510*/}
goto L0708_2;
L0518_2:
{/*0518*/}
sv=s3;
{/*0520*/}
goto L09c8_2;
L0528_2:
{/*0528*/}
sv=s3;
{/*0530*/}
goto L0d80_2;
L0538_2:
{/*0538*/}
sv=s3;
{/*0540*/}
goto L1060_2;
L0548_2:
{/*0548*/}
sv=s3;
{/*0550*/}
goto L1118_2;
L0558_2:
{/*0558*/}
sv=s3;
{/*0560*/}
goto L1218_2;
L0568_2:
{/*0568*/}
sv=s3;
{/*0570*/}
goto L1060_2;
L0230_1:
{/*0230*/ i1=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*0238*/ i8=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
{/*0240*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),2);}
{/*0248*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),3);}
{/*0250*/ i1=(int16_t)(i1+159);}
{/*0258*/ v6=LD(492u);}
{/*0260*/ v7=LD(493u);}
{/*0268*/ v8=LD(494u);}
{/*0270*/ v9=LD(495u);}
{/*0278*/ v24=LD(((uint32_t)(i8+0)&0x3ffu));}
{/*0280*/ v25=LD(((uint32_t)(i8+1)&0x3ffu));}
{/*0288*/ v26=LD(((uint32_t)(i8+2)&0x3ffu));}
{/*0290*/ v27=LD(((uint32_t)(i8+3)&0x3ffu));}
{/*0298*/ i10=(int16_t)(0+107);}
{/*02a0*/}
{/*02a8*/ jt=((uint32_t)i10*8u)&0x3fffu; i15=87;}
{/*02b0*/}
switch(jt){case 0x3d30: goto L3d30_0;case 0x358: goto L0358_0;case 0x478: goto L0478_0;case 0x488: goto L0488_0;case 0x498: goto L0498_0;case 0x4a8: goto L04a8_0;case 0x4b8: goto L04b8_0;case 0x4c8: goto L04c8_0;case 0x4d8: goto L04d8_0;case 0x4e8: goto L04e8_0;case 0x4f8: goto L04f8_0;case 0x508: goto L0508_0;case 0x518: goto L0518_0;case 0x528: goto L0528_0;case 0x538: goto L0538_0;case 0x548: goto L0548_0;case 0x558: goto L0558_0;case 0x568: goto L0568_0;default:
pc=jt; goto keluar_tafsir;}
L0348_0:
{/*0348*/ STW(((uint32_t)(i5+3)&0x3ffu),2,i5);}
{/*0350*/}
pc=0x358; goto selesai;
L1ce0_0:
{/*1ce0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v11,2)); v4=t; s1=TANDA(t,15);}
cv=c0;
{/*1ce8*/ V t=BERSIH(MULV(v20,VSET(q))); i2=(int16_t)(i2+1); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*1cf0*/ V t=MINV(v5,v1); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v5=t;}
sv=s0;
{/*1cf8*/ V t=BERSIH(MULV(v28,v11)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v3=BL(v3,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1d00*/ V t=MAXV(v4,BC(v0,0)); i1=(cv&0x3ffffu)!=0; v4=BL(v4,t,8);}
sv=s2;
{/*1d08*/ V t=ITOF(v21,0.000244140625f); ST(((uint32_t)(i12+513)&0x3ffu),v6); v21=BL(v21,t,3);}
{/*1d10*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*1d18*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=t; s0=TANDA(t,15);}
{/*1d20*/ V t=MINV(v4,VSET(ir)); i8=i8|i4; v4=BL(v4,t,8);}
{/*1d28*/ V t=BERSIH(MULV(v21,VSET(q))); i8=i8&i11; v10=BL(v10,t,7); s2=TANDA(t,7);}
sv=s1;
{/*1d30*/ V t=MAXV(v9,BC(v0,0)); i7=LDW(((uint32_t)(i2-1)&0x3ffu),3); v9=t;}
sv=s0;
{/*1d38*/ V t=MAXV(v8,BC(v0,0)); v22=BL(v22,LD(((uint32_t)(i6+3)&0x3ffu)),3); v8=BL(v8,t,8);}
{/*1d40*/ V t=FTOI(v4,16.0f); v13=LD(((uint32_t)(i6+2)&0x3ffu)); v26=t;}
sv=s2;
{/*1d48*/ V t=BERSIH(v31); ST(((uint32_t)(i12+516)&0x3ffu),v10); acc=t; s0=TANDA(t,15);}
q=qn;
{/*1d50*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v25=t; s1=TANDA(t,15);}
{/*1d58*/ V t=MINV(v8,VSET(ir)); v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3); v8=BL(v8,t,8);}
{/*1d60*/ V t=ITOF(v22,0.000244140625f); i14=(int16_t)LNI(v26,3); v22=BL(v22,t,3);}
sv=s0;
{/*1d68*/ V t=BERSIH(MULV(v28,v15)); STM(((uint32_t)(i12+515)&0x3ffu),v26,7); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1d70*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; v17=LD(((uint32_t)(i7+2)&0x3ffu));}
{/*1d78*/ V t=FTOI(v8,16.0f); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v27=t;}
{/*1d80*/ V t=BERSIH(v31); i14=i14|i8; acc=t; s1=TANDA(t,15);}
sv=s0;
{/*1d88*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); STW(((uint32_t)(i12+515)&0x3ffu),3,i14); v24=t; s0=TANDA(t,15);}
cv=c0;
{/*1d90*/ V t=FTOI(v5,1.0f); i1=(cv&0x3ffffu)!=0; v5=t;}
{/*1d98*/ V t=BERSIH(v29); i14=(int16_t)LNI(v27,3); acc=t; s2=TANDA(t,15);}
sv=s1;
{/*1da0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(0-i1); v12=t; s1=TANDA(t,15);}
sv=s0;
{/*1da8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; i9=i9|i5;}
{/*1db0*/ V t=BERSIH(MULV(v22,VSET(q))); v7=LD(((uint32_t)(i4+0)&0x3ffu)); v14=BL(v14,t,7); s0=TANDA(t,7);}
sv=s2;
{/*1db8*/ V t=MINV(v9,v1); qn=vuBagi(LN(v0,3),LN(v19,2)); v9=t;}
sv=s1;
{/*1dc0*/ V t=MAXV(v12,BC(v0,0)); i9=i9&i11; v12=BL(v12,t,8);}
cv=c0;
{/*1dc8*/ V t=MAXV(v13,BC(v0,0)); i14=i14|i9; v13=t;}
sv=s0;
{/*1dd0*/ V t=BERSIH(MULV(v28,v19)); STW(((uint32_t)(i12+518)&0x3ffu),3,i14); v3=BL(v3,t,3); s0=TANDA(t,3);}
{/*1dd8*/ V t=ITOF(v23,0.000244140625f); STM(((uint32_t)(i12+518)&0x3ffu),v27,7); v23=BL(v23,t,3);}
{/*1de0*/ V t=MINV(v12,VSET(ir)); i1=(cv&0x3ffffu)!=0; v12=BL(v12,t,8);}
{/*1de8*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*1df0*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i8=i8|i6; v16=t; s0=TANDA(t,15);}
{/*1df8*/ V t=BERSIH(MULV(v23,VSET(q))); i8=i8&i11; v18=BL(v18,t,7); s2=TANDA(t,7);}
{/*1e00*/ V t=FTOI(v12,16.0f); ST(((uint32_t)(i12+519)&0x3ffu),v14); v26=t;}
sv=s1;
{/*1e08*/ V t=BERSIH(v31); ST(((uint32_t)(i12+514)&0x3ffu),v5); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*1e10*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v25=t; s0=TANDA(t,15);}
sv=s2;
{/*1e18*/ V t=MAXV(v16,BC(v0,0)); ST(((uint32_t)(i12+522)&0x3ffu),v18); v16=BL(v16,t,8);}
{/*1e20*/ V t=MAXV(v17,BC(v0,0)); i14=(int16_t)LNI(v26,3); v17=t;}
sv=s1;
{/*1e28*/ V t=MINV(v13,v1); STM(((uint32_t)(i12+521)&0x3ffu),v26,7); v13=t;}
sv=s0;
{/*1e30*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*1e38*/ V t=MINV(v16,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v7,2)); v16=BL(v16,t,8);}
{/*1e40*/ V t=MINV(v17,v1); i14=i14|i8; v17=t;}
{/*1e48*/ STW(((uint32_t)(i12+521)&0x3ffu),3,i14);}
cv=c0;
{/*1e50*/ V t=FTOI(v9,1.0f); i1=(cv&0x3ffffu)!=0; v9=t;}
{/*1e58*/ V t=FTOI(v16,16.0f); i9=(int16_t)(0-i1); v27=t;}
{/*1e60*/ V t=FTOI(v13,1.0f); i9=i9|i7; v13=t;}
{/*1e68*/ V t=FTOI(v17,1.0f); i9=i9&i11; v17=t;}
q=qn;
{/*1e70*/ ST(((uint32_t)(i12+517)&0x3ffu),v9);}
{/*1e78*/ i14=(int16_t)LNI(v27,3);}
{/*1e80*/ ST(((uint32_t)(i12+520)&0x3ffu),v13);}
{/*1e88*/ ST(((uint32_t)(i12+523)&0x3ffu),v17);}
{/*1e90*/ STM(((uint32_t)(i12+524)&0x3ffu),v27,7);}
{/*1e98*/ i14=i14|i9;}
{/*1ea0*/ V t=BERSIH(v31); STW(((uint32_t)(i12+524)&0x3ffu),3,i14); acc=t; s0=TANDA(t,15);}
{/*1ea8*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v5=LD(((uint32_t)(i4+2)&0x3ffu)); v24=t; s1=TANDA(t,15);}
{/*1eb0*/ V t=BERSIH(MULV(v28,v7)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*1eb8*/ V t=ITOF(v20,0.000244140625f); i12=(int16_t)(i12+512); v20=BL(v20,t,3);}
sv=s0;
{/*1ec0*/ kirim(kt,data,(uint32_t)i12&0x3ffu);}
sv=s1;
{/*1ec8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
sv=s2;
{/*1ed0*/ sy=i3!=i2; V t=MAXV(v5,BC(v0,0)); v5=t;}
{/*1ed8*/ V t=BERSIH(v29); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
if(sy) goto L1ce0_1;
goto L1ee0_0;
L1fb8_0:
{/*1fb8*/ V t=FTOI(v5,1.0f); i2=(int16_t)(i2+1); v5=t;}
sv=s0;
{/*1fc0*/ V t=MAXV(v4,BC(v0,0)); i6=LDW(((uint32_t)(i2-1)&0x3ffu),2); v4=BL(v4,t,8);}
sv=s2;
{/*1fc8*/ V t=BERSIH(SUBV(v4,v16)); ST(((uint32_t)(i12+513)&0x3ffu),v6); v24=BL(v24,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1fd0*/ V t=BERSIH(v31); v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3); acc=t; s1=TANDA(t,15);}
{/*1fd8*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); ST(((uint32_t)(i12+514)&0x3ffu),v5); v27=t; s2=TANDA(t,15);}
{/*1fe0*/ V t=MINV(v4,VSET(ir)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v4=BL(v4,t,8);}
q=qn;
sv=s0;
{/*1fe8*/ V t=BERSIH(MULV(v24,BC(v25,1))); v13=LD(((uint32_t)(i6+2)&0x3ffu)); acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*1ff0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); v22=BL(v22,LD(((uint32_t)(i6+3)&0x3ffu)),3); acc=BL(acc,t,1); s1=TANDA(t,1);}
sv=s2;
{/*1ff8*/ V t=MAXV(v9,BC(v0,0)); i1=(cv&0x3ffffu)!=0; v9=t;}
{/*2000*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
{/*2008*/ V t=BERSIH(v29); i7=LDW(((uint32_t)(i2-1)&0x3ffu),3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*2010*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i1=sv?2:0; v8=t; s1=TANDA(t,15);}
{/*2018*/ V t=ITOF(v21,0.000244140625f); i8=(int16_t)(i8-i1); v21=BL(v21,t,3);}
{/*2020*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; i14=(int16_t)LNI(v26,3);}
sv=s0;
{/*2028*/ V t=MINV(v9,v1); STM(((uint32_t)(i12+515)&0x3ffu),v26,7); v9=t;}
sv=s1;
{/*2030*/ V t=MAXV(v8,BC(v0,0)); i8=i8|i4; v8=BL(v8,t,8);}
{/*2038*/ V t=BERSIH(SUBV(v8,v4)); i8=i8&i11; v25=BL(v25,t,3); s0=TANDA(t,3);}
cv=c0;
{/*2040*/ V t=BERSIH(MULV(v21,VSET(q))); i14=i14|i8; v10=BL(v10,t,7); s1=TANDA(t,7);}
{/*2048*/ V t=FTOI(v9,1.0f); STW(((uint32_t)(i12+515)&0x3ffu),3,i14); v9=t;}
{/*2050*/ V t=MINV(v8,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=BL(v8,t,8);}
sv=s0;
{/*2058*/ V t=BERSIH(MULV(v24,BC(v25,1))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*2060*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+516)&0x3ffu),v10); acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2068*/ V t=BERSIH(MULV(v28,v15)); ST(((uint32_t)(i12+517)&0x3ffu),v9); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2070*/ V t=FTOI(v8,16.0f); i9=(int16_t)(0-i1); v27=t;}
sv=s0;
{/*2078*/ V t=ITOF(v22,0.000244140625f); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v22=BL(v22,t,3);}
sv=s1;
{/*2080*/ V t=BERSIH(v29); i1=sv?2:0; acc=t; s0=TANDA(t,15);}
q=qn;
sv=s2;
{/*2088*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(i9-i1); v12=t; s1=TANDA(t,15);}
{/*2090*/ V t=MAXV(v13,BC(v0,0)); i15=(int16_t)LNI(v27,3); v13=t;}
{/*2098*/ V t=BERSIH(v31); i9=i9|i5; acc=t; s2=TANDA(t,15);}
sv=s0;
{/*20a0*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); i9=i9&i11; v26=t; s0=TANDA(t,15);}
sv=s1;
{/*20a8*/ V t=MAXV(v12,BC(v0,0)); v17=LD(((uint32_t)(i7+2)&0x3ffu)); v12=BL(v12,t,8);}
{/*20b0*/ V t=BERSIH(SUBV(v12,v8)); STM(((uint32_t)(i12+518)&0x3ffu),v27,7); v24=BL(v24,t,3); s1=TANDA(t,3);}
sv=s2;
{/*20b8*/ V t=BERSIH(MULV(v22,VSET(q))); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v14=BL(v14,t,7); s2=TANDA(t,7);}
sv=s0;
{/*20c0*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; i15=i15|i9;}
{/*20c8*/ V t=MINV(v12,VSET(ir)); STW(((uint32_t)(i12+518)&0x3ffu),3,i15); v12=BL(v12,t,8);}
sv=s1;
{/*20d0*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v19,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s2;
{/*20d8*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); STM(((uint32_t)(i12+519)&0x3ffu),v14,7); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*20e0*/ V t=MINV(v13,v1); i1=(cv&0x3ffffu)!=0; v13=t;}
{/*20e8*/ V t=FTOI(v12,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
{/*20f0*/ V t=BERSIH(MULV(v28,v19)); v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3); v3=BL(v3,t,3); s0=TANDA(t,3);}
sv=s1;
{/*20f8*/ V t=MAXV(v17,BC(v0,0)); i1=sv?2:0; v17=t;}
{/*2100*/ V t=FTOI(v13,1.0f); i8=(int16_t)(i8-i1); v13=t;}
q=qn;
{/*2108*/ V t=BERSIH(v29); i14=(int16_t)LNI(v26,3); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*2110*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); STM(((uint32_t)(i12+521)&0x3ffu),v26,7); v16=t; s0=TANDA(t,15);}
{/*2118*/ V t=BERSIH(v31); i8=i8|i6; acc=t; s2=TANDA(t,15);}
{/*2120*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); i8=i8&i11; v27=t; s3=TANDA(t,15);}
sv=s1;
{/*2128*/ V t=MINV(v17,v1); i14=i14|i8; v17=t;}
sv=s0;
{/*2130*/ V t=MAXV(v16,BC(v0,0)); STW(((uint32_t)(i12+521)&0x3ffu),3,i14); v16=BL(v16,t,8);}
sv=s2;
{/*2138*/ V t=BERSIH(SUBV(v16,v12)); ST(((uint32_t)(i12+520)&0x3ffu),v13); v25=BL(v25,t,3); s0=TANDA(t,3);}
sv=s3;
{/*2140*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2148*/ V t=ITOF(v23,0.000244140625f); v5=LD(((uint32_t)(i4+2)&0x3ffu)); v23=BL(v23,t,3);}
{/*2150*/ V t=MINV(v16,VSET(ir)); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v16=BL(v16,t,8);}
sv=s0;
{/*2158*/ V t=BERSIH(MULV(v24,BC(v25,1))); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); acc=BL(acc,t,1); s0=TANDA(t,1);}
cv=c0;
{/*2160*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2168*/ V t=BERSIH(MULV(v23,VSET(q))); i9=(int16_t)(0-i1); v18=BL(v18,t,7); s2=TANDA(t,7);}
{/*2170*/ V t=FTOI(v16,16.0f); qn=vuBagi(LN(v0,3),LN(v7,2)); v27=t;}
sv=s0;
{/*2178*/ V t=FTOI(v17,1.0f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v17=t;}
sv=s1;
{/*2180*/ i1=sv?2:0;}
sv=s2;
{/*2188*/ i9=(int16_t)(i9-i1);}
{/*2190*/ i15=(int16_t)LNI(v27,3);}
{/*2198*/ STM(((uint32_t)(i12+522)&0x3ffu),v18,7);}
{/*21a0*/ V t=BERSIH(v31); i9=i9|i7; acc=t; s0=TANDA(t,15);}
q=qn;
{/*21a8*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); i9=i9&i11; v26=t; s1=TANDA(t,15);}
{/*21b0*/ V t=MAXV(v5,BC(v0,0)); i15=i15|i9; v5=t;}
{/*21b8*/ V t=ITOF(v20,0.000244140625f); STW(((uint32_t)(i12+524)&0x3ffu),3,i15); v20=BL(v20,t,3);}
sv=s0;
{/*21c0*/ V t=BERSIH(MULV(v28,v7)); STM(((uint32_t)(i12+524)&0x3ffu),v27,7); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*21c8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; ST(((uint32_t)(i12+523)&0x3ffu),v17);}
{/*21d0*/ V t=BERSIH(v29); i12=(int16_t)(i12+512); acc=t; s1=TANDA(t,15);}
{/*21d8*/ V t=MINV(v5,v1); kirim(kt,data,(uint32_t)i12&0x3ffu); v5=t;}
sv=s0;
{/*21e0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*21e8*/ sy=i3!=i2; V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*21f0*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v3=BL(v3,t,3); s1=TANDA(t,3);}
if(sy) goto L1fb8_0;
goto L21f8_0;
L2300_0:
{/*2300*/ ST(((uint32_t)(i12+513)&0x3ffu),v6);}
sv=s1;
{/*2308*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; i8=i8|i4;}
sv=s2;
{/*2310*/ V t=BERSIH(v29); i8=i8&i11; acc=t; s0=TANDA(t,15);}
{/*2318*/ V t=FTOI(v4,16.0f); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v26=t;}
q=qn;
{/*2320*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3); v8=t; s1=TANDA(t,15);}
cv=c0;
{/*2328*/ v22=BL(v22,LD(((uint32_t)(i6+3)&0x3ffu)),3);}
sv=s0;
{/*2330*/ V t=BERSIH(v31); i1=(cv&0x3ffffu)!=0; acc=t; s0=TANDA(t,15);}
{/*2338*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); i14=(int16_t)LNI(v26,3); v24=t; s2=TANDA(t,15);}
sv=s1;
{/*2340*/ V t=MAXV(v8,BC(v0,0)); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=BL(v8,t,8);}
{/*2348*/ V t=BERSIH(MULV(v21,VSET(q))); i9=(int16_t)(0-i1); v10=BL(v10,t,7); s1=TANDA(t,7);}
sv=s0;
{/*2350*/ V t=BERSIH(MULV(v28,v15)); i7=LDW(((uint32_t)(i2+0)&0x3ffu),3); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s2;
{/*2358*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; i14=i14|i8;}
{/*2360*/ V t=MINV(v8,VSET(ir)); STW(((uint32_t)(i12+515)&0x3ffu),3,i14); v8=BL(v8,t,8);}
sv=s1;
{/*2368*/ STM(((uint32_t)(i12+515)&0x3ffu),v26,7);}
sv=s0;
{/*2370*/ V t=BERSIH(v29); v19=LD(((uint32_t)(i7+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
q=qn;
cv=c0;
{/*2378*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=i9|i5; v12=t; s1=TANDA(t,15);}
{/*2380*/ V t=FTOI(v8,16.0f); i9=i9&i11; v27=t;}
{/*2388*/ V t=BERSIH(MULV(v22,VSET(q))); i1=(cv&0x3ffffu)!=0; v14=BL(v14,t,7); s2=TANDA(t,7);}
sv=s0;
{/*2390*/ V t=BERSIH(v31); qn=vuBagi(LN(v0,3),LN(v19,2)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*2398*/ V t=MAXV(v12,BC(v0,0)); i8=(int16_t)(0-i1); v12=BL(v12,t,8);}
{/*23a0*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); i14=(int16_t)LNI(v27,3); v25=t; s1=TANDA(t,15);}
sv=s2;
{/*23a8*/ V t=BERSIH(MULV(v28,v19)); i8=i8|i6; v3=BL(v3,t,3); s2=TANDA(t,3);}
sv=s0;
{/*23b0*/ V t=BERSIH(v29); i8=i8&i11; acc=t; s0=TANDA(t,15);}
{/*23b8*/ V t=MINV(v12,VSET(ir)); v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3); v12=BL(v12,t,8);}
sv=s1;
{/*23c0*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; i14=i14|i9;}
q=qn;
sv=s2;
{/*23c8*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); STW(((uint32_t)(i12+518)&0x3ffu),3,i14); v16=t; s1=TANDA(t,15);}
sv=s0;
{/*23d0*/ i4=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
{/*23d8*/ V t=FTOI(v12,16.0f); STM(((uint32_t)(i12+518)&0x3ffu),v27,7); v26=t;}
cv=c0;
{/*23e0*/ V t=BERSIH(MULV(v23,VSET(q))); ST(((uint32_t)(i12+516)&0x3ffu),v10); v18=BL(v18,t,7); s0=TANDA(t,7);}
sv=s1;
{/*23e8*/ V t=MAXV(v16,BC(v0,0)); i1=(cv&0x3ffffu)!=0; v16=BL(v16,t,8);}
{/*23f0*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*23f8*/ i14=(int16_t)LNI(v26,3);}
sv=s0;
{/*2400*/ i9=(int16_t)(0-i1);}
{/*2408*/ V t=MINV(v16,VSET(ir)); i9=i9|i7; v16=BL(v16,t,8);}
{/*2410*/ V t=BERSIH(v31); qn=vuBagi(LN(v0,3),LN(v7,2)); acc=t; s0=TANDA(t,15);}
{/*2418*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); i14=i14|i8; v24=t; s1=TANDA(t,15);}
{/*2420*/ STW(((uint32_t)(i12+521)&0x3ffu),3,i14);}
{/*2428*/ V t=MINV(v16,VSET(ir)); i9=i9&i11; v16=BL(v16,t,8);}
sv=s0;
{/*2430*/ V t=BERSIH(MULV(v28,v7)); i5=LDW(((uint32_t)(i2+1)&0x3ffu),1); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2438*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; STM(((uint32_t)(i12+519)&0x3ffu),v14,7);}
{/*2440*/ V t=BERSIH(v29); STM(((uint32_t)(i12+521)&0x3ffu),v26,7); acc=t; s1=TANDA(t,15);}
q=qn;
{/*2448*/ V t=FTOI(v16,16.0f); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v27=t;}
sv=s0;
{/*2450*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i2=(int16_t)(i2+1); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*2458*/ ST(((uint32_t)(i12+522)&0x3ffu),v18);}
sv=s1;
{/*2460*/ v11=LD(((uint32_t)(i5+0)&0x3ffu));}
{/*2468*/ V t=BERSIH(MULV(v20,VSET(q))); i14=(int16_t)LNI(v27,3); v6=BL(v6,t,7); s1=TANDA(t,7);}
sv=s0;
{/*2470*/ STM(((uint32_t)(i12+524)&0x3ffu),v27,7);}
{/*2478*/ i1=(cv&0x3ffffu)!=0;}
{/*2480*/ i8=(int16_t)(0-i1);}
sv=s1;
{/*2488*/ i14=i14|i9;}
{/*2490*/ STW(((uint32_t)(i12+524)&0x3ffu),3,i14);}
{/*2498*/ V t=MAXV(v4,BC(v0,0)); i12=(int16_t)(i12+512); v4=BL(v4,t,8);}
{/*24a0*/ V t=BERSIH(v31); kirim(kt,data,(uint32_t)i12&0x3ffu); acc=t; s0=TANDA(t,15);}
{/*24a8*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); qn=vuBagi(LN(v0,3),LN(v11,2)); v25=t; s1=TANDA(t,15);}
{/*24b0*/ sy=i3!=i2; V t=BERSIH(MULV(v28,v11)); v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*24b8*/ V t=MINV(v4,VSET(ir)); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); v4=BL(v4,t,8);}
sv=s0;
if(sy) goto L2300_0;
goto L24c0_0;
L25e8_0:
{/*25e8*/ ST(((uint32_t)(i12+513)&0x3ffu),v6);}
sv=s1;
{/*25f0*/ i1=sv?2:0;}
sv=s2;
{/*25f8*/ V t=BERSIH(v29); i8=(int16_t)(i8-i1); acc=t; s0=TANDA(t,15);}
q=qn;
{/*2600*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i14=(int16_t)LNI(v26,3); v8=t; s1=TANDA(t,15);}
{/*2608*/ V t=BERSIH(MULV(v21,VSET(q))); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); v10=BL(v10,t,7); s2=TANDA(t,7);}
{/*2610*/ V t=BERSIH(v31); i8=i8|i4; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2618*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); i8=i8&i11; v27=t; s0=TANDA(t,15);}
sv=s1;
{/*2620*/ V t=MAXV(v8,BC(v0,0)); i14=i14|i8; v8=BL(v8,t,8);}
sv=s2;
{/*2628*/ V t=BERSIH(SUBV(v8,v4)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v25=BL(v25,t,3); s1=TANDA(t,3);}
sv=s3;
{/*2630*/ STW(((uint32_t)(i12+515)&0x3ffu),3,i14);}
sv=s0;
{/*2638*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; STM(((uint32_t)(i12+515)&0x3ffu),v26,7);}
{/*2640*/ V t=MINV(v8,VSET(ir)); ST(((uint32_t)(i12+516)&0x3ffu),v10); v8=BL(v8,t,8);}
sv=s1;
{/*2648*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v15,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*2650*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i4=LDW(((uint32_t)(i2+1)&0x3ffu),0); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*2658*/ V t=BERSIH(MULV(v28,v15)); i1=(cv&0x3ffffu)!=0; v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2660*/ V t=FTOI(v8,16.0f); i9=(int16_t)(0-i1); v27=t;}
sv=s0;
{/*2668*/ v22=BL(v22,LD(((uint32_t)(i6+3)&0x3ffu)),3);}
sv=s1;
{/*2670*/ i1=sv?2:0;}
sv=s2;
{/*2678*/ V t=BERSIH(v29); i9=(int16_t)(i9-i1); acc=t; s0=TANDA(t,15);}
q=qn;
{/*2680*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i15=(int16_t)LNI(v27,3); v12=t; s1=TANDA(t,15);}
{/*2688*/ V t=BERSIH(MULV(v22,VSET(q))); i7=LDW(((uint32_t)(i2+0)&0x3ffu),3); v14=BL(v14,t,7); s2=TANDA(t,7);}
{/*2690*/ V t=BERSIH(v31); i9=i9|i5; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2698*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); i9=i9&i11; v26=t; s0=TANDA(t,15);}
sv=s1;
{/*26a0*/ V t=MAXV(v12,BC(v0,0)); i15=i15|i9; v12=BL(v12,t,8);}
sv=s2;
{/*26a8*/ V t=BERSIH(SUBV(v12,v8)); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v24=BL(v24,t,3); s1=TANDA(t,3);}
sv=s3;
{/*26b0*/ STM(((uint32_t)(i12+518)&0x3ffu),v27,7);}
sv=s0;
{/*26b8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; STW(((uint32_t)(i12+518)&0x3ffu),3,i15);}
{/*26c0*/ V t=MINV(v12,VSET(ir)); STM(((uint32_t)(i12+519)&0x3ffu),v14,7); v12=BL(v12,t,8);}
sv=s1;
{/*26c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v19,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*26d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); v7=LD(((uint32_t)(i4+0)&0x3ffu)); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*26d8*/ V t=BERSIH(MULV(v28,v19)); i1=(cv&0x3ffffu)!=0; v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*26e0*/ V t=FTOI(v12,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
{/*26e8*/ v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3);}
sv=s1;
{/*26f0*/ i1=sv?2:0;}
sv=s2;
{/*26f8*/ V t=BERSIH(v29); i8=(int16_t)(i8-i1); acc=t; s0=TANDA(t,15);}
q=qn;
{/*2700*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i14=(int16_t)LNI(v26,3); v16=t; s1=TANDA(t,15);}
{/*2708*/ V t=BERSIH(MULV(v23,VSET(q))); STM(((uint32_t)(i12+521)&0x3ffu),v26,7); v18=BL(v18,t,7); s2=TANDA(t,7);}
{/*2710*/ V t=BERSIH(v31); i8=i8|i6; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2718*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); i8=i8&i11; v27=t; s0=TANDA(t,15);}
sv=s1;
{/*2720*/ V t=MAXV(v16,BC(v0,0)); i14=i14|i8; v16=BL(v16,t,8);}
sv=s2;
{/*2728*/ V t=BERSIH(SUBV(v16,v12)); STW(((uint32_t)(i12+521)&0x3ffu),3,i14); v25=BL(v25,t,3); s1=TANDA(t,3);}
sv=s3;
{/*2730*/ V t=BERSIH(MULV(v28,v7)); ST(((uint32_t)(i12+522)&0x3ffu),v18); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2738*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2740*/ V t=MINV(v16,VSET(ir)); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v16=BL(v16,t,8);}
sv=s1;
{/*2748*/ V t=BERSIH(MULV(v24,BC(v25,1))); i5=LDW(((uint32_t)(i2+1)&0x3ffu),1); acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s2;
{/*2750*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i2=(int16_t)(i2+1); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*2758*/ i1=(cv&0x3ffffu)!=0;}
{/*2760*/ V t=FTOI(v16,16.0f); i9=(int16_t)(0-i1); v27=t;}
sv=s0;
{/*2768*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
q=qn;
sv=s1;
{/*2770*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i1=sv?2:0; v4=t; s1=TANDA(t,15);}
{/*2778*/ V t=BERSIH(MULV(v20,VSET(q))); i9=(int16_t)(i9-i1); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*2780*/ V t=BERSIH(v31); i15=(int16_t)LNI(v27,3); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2788*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); STM(((uint32_t)(i12+524)&0x3ffu),v27,7); v26=t; s0=TANDA(t,15);}
sv=s1;
{/*2790*/ V t=MAXV(v4,BC(v0,0)); i9=i9|i7; v4=BL(v4,t,8);}
sv=s2;
{/*2798*/ V t=BERSIH(SUBV(v4,v16)); i9=i9&i11; v24=BL(v24,t,3); s1=TANDA(t,3);}
sv=s3;
{/*27a0*/ i15=i15|i9;}
sv=s0;
{/*27a8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; STW(((uint32_t)(i12+524)&0x3ffu),3,i15);}
{/*27b0*/ V t=MINV(v4,VSET(ir)); v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3); v4=BL(v4,t,8);}
sv=s1;
{/*27b8*/ qn=vuBagi(LN(v0,3),LN(v11,2));}
{/*27c0*/ i12=(int16_t)(i12+512);}
cv=c0;
{/*27c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); kirim(kt,data,(uint32_t)i12&0x3ffu); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*27d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*27d8*/ sy=i3!=i2; V t=BERSIH(MULV(v28,v11)); v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*27e0*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
if(sy) goto L25e8_1;
goto L27e8_0;
L28a8_0:
{/*28a8*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v11,2)); v4=t; s1=TANDA(t,15);}
cv=c0;
{/*28b0*/ i2=(int16_t)(i2+1);}
{/*28b8*/ STM(((uint32_t)(i12+513)&0x3ffu),v6,7);}
sv=s0;
{/*28c0*/ V t=BERSIH(MULV(v28,v11)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v3=BL(v3,t,3); s0=TANDA(t,3);}
sv=s1;
{/*28c8*/ V t=MAXV(v4,BC(v0,0)); i1=(cv&0x3ffffu)!=0; v4=BL(v4,t,8);}
{/*28d0*/ STM(((uint32_t)(i12+513)&0x3ffu),v5,8);}
{/*28d8*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*28e0*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=t; s0=TANDA(t,15);}
{/*28e8*/ V t=MINV(v4,VSET(ir)); i8=i8|i4; v4=BL(v4,t,8);}
{/*28f0*/ i8=i8&i11;}
sv=s1;
{/*28f8*/ i7=LDW(((uint32_t)(i2-1)&0x3ffu),3);}
sv=s0;
{/*2900*/ V t=MAXV(v8,BC(v0,0)); v21=BL(v21,LD(((uint32_t)(i6+1)&0x3ffu)),8); v8=BL(v8,t,8);}
{/*2908*/ V t=FTOI(v4,16.0f); STM(((uint32_t)(i12+515)&0x3ffu),v6,7); v26=t;}
{/*2910*/ V t=BERSIH(v31); STM(((uint32_t)(i12+515)&0x3ffu),v20,8); acc=t; s0=TANDA(t,15);}
q=qn;
{/*2918*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v25=t; s1=TANDA(t,15);}
{/*2920*/ V t=MINV(v8,VSET(ir)); v22=BL(v22,LD(((uint32_t)(i7+1)&0x3ffu)),8); v8=BL(v8,t,8);}
{/*2928*/ i14=(int16_t)LNI(v26,3);}
sv=s0;
{/*2930*/ V t=BERSIH(MULV(v28,v15)); STM(((uint32_t)(i12+514)&0x3ffu),v26,7); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2938*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; STM(((uint32_t)(i12+517)&0x3ffu),v6,7);}
{/*2940*/ V t=FTOI(v8,16.0f); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v27=t;}
{/*2948*/ V t=BERSIH(v31); i14=i14|i8; acc=t; s1=TANDA(t,15);}
sv=s0;
{/*2950*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); STW(((uint32_t)(i12+514)&0x3ffu),3,i14); v24=t; s0=TANDA(t,15);}
cv=c0;
{/*2958*/ i1=(cv&0x3ffffu)!=0;}
{/*2960*/ V t=BERSIH(v29); i14=(int16_t)LNI(v27,3); acc=t; s2=TANDA(t,15);}
sv=s1;
{/*2968*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(0-i1); v12=t; s1=TANDA(t,15);}
sv=s0;
{/*2970*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; i9=i9|i5;}
{/*2978*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
sv=s2;
{/*2980*/ qn=vuBagi(LN(v0,3),LN(v19,2));}
sv=s1;
{/*2988*/ V t=MAXV(v12,BC(v0,0)); i9=i9&i11; v12=BL(v12,t,8);}
cv=c0;
{/*2990*/ i14=i14|i9;}
{/*2998*/ V t=BERSIH(MULV(v28,v19)); STW(((uint32_t)(i12+516)&0x3ffu),3,i14); v3=BL(v3,t,3); s0=TANDA(t,3);}
{/*29a0*/ STM(((uint32_t)(i12+516)&0x3ffu),v27,7);}
{/*29a8*/ V t=MINV(v12,VSET(ir)); i1=(cv&0x3ffffu)!=0; v12=BL(v12,t,8);}
{/*29b0*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*29b8*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i8=i8|i6; v16=t; s0=TANDA(t,15);}
{/*29c0*/ i8=i8&i11;}
{/*29c8*/ V t=FTOI(v12,16.0f); STM(((uint32_t)(i12+517)&0x3ffu),v21,8); v26=t;}
sv=s1;
{/*29d0*/ V t=BERSIH(v31); STM(((uint32_t)(i12+519)&0x3ffu),v6,7); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*29d8*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); STM(((uint32_t)(i12+519)&0x3ffu),v22,8); v25=t; s0=TANDA(t,15);}
{/*29e0*/ V t=MAXV(v16,BC(v0,0)); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),8); v16=BL(v16,t,8);}
{/*29e8*/ i14=(int16_t)LNI(v26,3);}
sv=s1;
{/*29f0*/ STM(((uint32_t)(i12+518)&0x3ffu),v26,7);}
sv=s0;
{/*29f8*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2a00*/ V t=MINV(v16,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v7,2)); v16=BL(v16,t,8);}
{/*2a08*/ i14=i14|i8;}
{/*2a10*/ STW(((uint32_t)(i12+518)&0x3ffu),3,i14);}
cv=c0;
{/*2a18*/ i1=(cv&0x3ffffu)!=0;}
{/*2a20*/ V t=FTOI(v16,16.0f); i9=(int16_t)(0-i1); v27=t;}
{/*2a28*/ i9=i9|i7;}
{/*2a30*/ i9=i9&i11;}
q=qn;
{/*2a38*/}
{/*2a40*/ i14=(int16_t)LNI(v27,3);}
{/*2a48*/}
{/*2a50*/ v20=BL(v20,LD(((uint32_t)(i5+1)&0x3ffu)),8);}
{/*2a58*/ STM(((uint32_t)(i12+520)&0x3ffu),v27,7);}
{/*2a60*/ i14=i14|i9;}
{/*2a68*/ V t=BERSIH(v31); STW(((uint32_t)(i12+520)&0x3ffu),3,i14); acc=t; s0=TANDA(t,15);}
{/*2a70*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v24=t; s1=TANDA(t,15);}
{/*2a78*/ V t=BERSIH(MULV(v28,v7)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2a80*/ i12=(int16_t)(i12+512);}
sv=s0;
{/*2a88*/ kirim(kt,data,(uint32_t)i12&0x3ffu);}
sv=s1;
{/*2a90*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw;}
sv=s2;
{/*2a98*/ sy=i3!=i2;}
{/*2aa0*/ V t=BERSIH(v29); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
if(sy) goto L28a8_1;
goto L2aa8_0;
L2ba0_0:
{/*2ba0*/ V t=FTOI(v5,1.0f); i2=(int16_t)(i2+1); v5=t;}
sv=s0;
{/*2ba8*/ V t=MAXV(v4,BC(v0,0)); i6=LDW(((uint32_t)(i2-1)&0x3ffu),2); v4=BL(v4,t,8);}
sv=s2;
{/*2bb0*/ V t=BERSIH(SUBV(v4,v16)); ST(((uint32_t)(i12+513)&0x3ffu),v6); v24=BL(v24,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2bb8*/ V t=BERSIH(v31); v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3); acc=t; s1=TANDA(t,15);}
{/*2bc0*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); ST(((uint32_t)(i12+514)&0x3ffu),v5); v19=t; s2=TANDA(t,15);}
{/*2bc8*/ V t=MINV(v4,VSET(ir)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v4=BL(v4,t,8);}
q=qn;
sv=s0;
{/*2bd0*/ V t=BERSIH(MULV(v24,BC(v25,1))); v13=LD(((uint32_t)(i6+2)&0x3ffu)); acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*2bd8*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); v22=BL(v22,LD(((uint32_t)(i6+3)&0x3ffu)),3); acc=BL(acc,t,1); s1=TANDA(t,1);}
sv=s2;
{/*2be0*/ V t=MAXV(v9,BC(v0,0)); i1=(cv&0x3ffffu)!=0; v9=t;}
{/*2be8*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v10=t;}
sv=s0;
{/*2bf0*/ V t=BERSIH(v29); i7=LDW(((uint32_t)(i2-1)&0x3ffu),3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*2bf8*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i1=sv?2:0; v8=t; s1=TANDA(t,15);}
{/*2c00*/ V t=ITOF(v21,0.000244140625f); i8=(int16_t)(i8-i1); v21=BL(v21,t,3);}
{/*2c08*/ V t=BERSIH(ADDV(v0,VSET(q))); i14=(int16_t)LNI(v10,3); v6=BL(v6,t,4); s2=TANDA(t,4);}
sv=s0;
{/*2c10*/ sy=0!=i8;}
sv=s1;
{/*2c18*/}
if(sy) goto L2e40_0;
goto L2c20_0;
L35a0_0:
{/*35a0*/ i11=(int16_t)(0+3);}
{/*35a8*/ i5=(int16_t)(0+394);}
{/*35b0*/ i9=(int16_t)(0+906);}
{/*35b8*/ i12=(int16_t)(0+394);}
{/*35c0*/ i7=(int16_t)(0+2);}
{/*35c8*/ V t=BERSIH(SUBV(v0,BC(v0,3))); i3=(int16_t)(0+2048); v30=BL(v30,t,1); s0=TANDA(t,1);}
{/*35d0*/ i2=1724;}
{/*35d8*/ i6=(int16_t)(0+32);}
goto L3680_0;
L3498_0:
{/*3498*/ v12=LD(479u);}
{/*34a0*/ v13=LD(478u);}
{/*34a8*/ v14=LD(477u);}
{/*34b0*/ v15=LD(476u);}
{/*34b8*/ v16=LD(475u);}
{/*34c0*/ v17=LD(474u);}
{/*34c8*/ v18=LD(473u);}
{/*34d0*/ v19=LD(472u);}
{/*34d8*/ v20=LD(471u);}
{/*34e0*/ v21=LD(470u);}
{/*34e8*/ v22=LD(469u);}
{/*34f0*/ v23=LD(468u);}
{/*34f8*/ v24=LD(991u);}
{/*3500*/ v25=LD(990u);}
{/*3508*/ v26=LD(989u);}
{/*3510*/ v27=LD(988u);}
{/*3518*/ v30=LD(985u);}
{/*3520*/ i2=LDW(984u,0);}
{/*3528*/ i3=LDW(984u,1);}
{/*3530*/ i4=LDW(984u,2);}
{/*3538*/ i5=LDW(984u,3);}
{/*3540*/ i6=LDW(983u,0);}
{/*3548*/ i7=LDW(983u,1);}
{/*3550*/ i8=LDW(983u,2);}
{/*3558*/ i9=LDW(983u,3);}
{/*3560*/ i10=LDW(982u,0);}
{/*3568*/ i11=LDW(982u,1);}
{/*3570*/ i12=LDW(982u,2);}
{/*3578*/ i13=LDW(982u,3);}
{/*3580*/ i14=LDW(981u,0);}
{/*3588*/}
{/*3590*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*3598*/}
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L2ef8_0:
{/*2ef8*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw;}
{/*2f00*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c1=cw;}
goto L2c20_1;
L2fc0_0:
{/*2fc0*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*2fc8*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c1=cw;}
goto L2ca8_0;
L3088_0:
{/*3088*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw;}
{/*3090*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c1=cw;}
goto L2d38_0;
L3150_0:
{/*3150*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*3158*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c1=cw;}
goto L2dc8_0;
L03d0_1:
{/*03d0*/ V t=BERSIH(ADDV(v22,BC(v21,0))); v28=BL(v28,LD(((uint32_t)(i9+4)&0x3ffu)),7); v23=BL(v23,t,8); s0=TANDA(t,8);}
sv=s0;
{/*03d8*/ V t=BERSIH(ADDV(v23,BC(v21,1))); i9=(int16_t)(i9+4); v23=BL(v23,t,8); s0=TANDA(t,8);}
sv=s0;
{/*03e0*/ V t=BERSIH(ADDV(v23,BC(v21,2))); v23=BL(v23,t,8); s0=TANDA(t,8);}
{/*03e8*/}
{/*03f0*/ V t=ITOF(v28,0.0625f); v28=BL(v28,t,7);}
{/*03f8*/}
sv=s0;
{/*0400*/ V t=MAXV(v23,BC(v4,2)); v23=BL(v23,t,8);}
{/*0408*/}
{/*0410*/ V t=BERSIH(MULV(v20,v28)); v21=BL(v21,t,7); s0=TANDA(t,7);}
{/*0418*/}
{/*0420*/ V t=MINV(v23,BC(v4,3)); v23=BL(v23,t,8);}
{/*0428*/}
sv=s0;
{/*0430*/}
{/*0438*/}
{/*0440*/ V t=FTOI(v23,1.0f); v23=BL(v23,t,8);}
{/*0448*/}
{/*0450*/}
{/*0458*/ sy=i5!=i9;}
{/*0460*/ STM(((uint32_t)(i9-3)&0x3ffu),v23,8);}
if(sy) goto L03d0_1;
goto L0468_0;
L0468_0:
{/*0468*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*0470*/}
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L05a8_0:
{/*05a8*/ V t=ITOF(v9,0.000244140625f); v8=BL(v8,LD(((uint32_t)(i4+4)&0x3ffu)),7); v11=BL(v11,t,7);}
{/*05b0*/ V t=BERSIH(v19); v9=BL(v9,LD(((uint32_t)(i4+5)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
{/*05b8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); ST(((uint32_t)(i4+2)&0x3ffu),v1); acc=t; s1=TANDA(t,15);}
{/*05c0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v10,1)))); STM(((uint32_t)(i1+1)&0x3ffu),v13,7); acc=t; s2=TANDA(t,15);}
{/*05c8*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v10,0)))); i1=(int16_t)(i4+0); v12=t; s3=TANDA(t,15);}
sv=s0;
{/*05d0*/ V t=BERSIH(MULV(v16,BC(v11,0))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*05d8*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v11,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*05e0*/ sy=i5!=i4; V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
sv=s3;
{/*05e8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v11,2)))); ST(((uint32_t)(i4-4)&0x3ffu),v12); v13=t; s2=TANDA(t,15);}
sv=s0;
if(sy) goto L05a8_1;
goto L05f0_0;
L0650_0:
{/*0650*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); ST(((uint32_t)(i4+2)&0x3ffu),v1); acc=t; s1=TANDA(t,15);}
{/*0658*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*0660*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*0668*/ V t=BERSIH(MULV(v16,BC(v5,0))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0670*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0678*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*0680*/ V t=BERSIH(v23); i4=(int16_t)(i4+4); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0688*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); i12=(int16_t)(i4+0); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0690*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0698*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*06a0*/ V t=BERSIH(MULV(v20,BC(v5,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*06a8*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*06b0*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*06b8*/ V t=BERSIH(MULV(v8,BC(v3,0))); v4=BL(v4,LD(((uint32_t)(i12+0)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*06c0*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); v5=BL(v5,LD(((uint32_t)(i12+1)&0x3ffu)),7); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*06c8*/ V t=BERSIH(MULV(v9,BC(v3,0))); v2=LD(((uint32_t)(i12+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*06d0*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v7=t; s1=TANDA(t,15);}
sv=s2;
{/*06d8*/ V t=ITOF(v4,0.0625f); STW(((uint32_t)(i12-1)&0x3ffu),2,i12); v4=BL(v4,t,7);}
sv=s3;
{/*06e0*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v5=BL(v5,t,7);}
sv=s0;
{/*06e8*/ sy=i5!=i12; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s1;
{/*06f0*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L0650_1;
goto L06f8_0;
L08c8_0:
{/*08c8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); acc=t; s1=TANDA(t,15);}
{/*08d0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*08d8*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*08e0*/ V t=BERSIH(MULV(v16,BC(v5,0))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*08e8*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*08f0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*08f8*/ V t=BERSIH(v23); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0900*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0908*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0910*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*0918*/ V t=BERSIH(MULV(v20,BC(v5,0))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0920*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0928*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*0930*/ V t=BERSIH(v27); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0938*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0940*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0948*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*0950*/ V t=BERSIH(MULV(v24,BC(v5,0))); i12=(int16_t)(i4+0); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0958*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0960*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*0968*/ V t=BERSIH(MULV(v8,BC(v3,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0970*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0978*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*0980*/ V t=BERSIH(MULV(v9,BC(v3,0))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0988*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0990*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v7=t; s2=TANDA(t,15);}
sv=s3;
{/*0998*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v4=BL(v4,t,7);}
sv=s0;
{/*09a0*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v5=BL(v5,t,7);}
sv=s1;
{/*09a8*/ sy=i5!=i4; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*09b0*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L08c8_1;
goto L09b8_0;
L0c38_0:
{/*0c38*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); acc=t; s1=TANDA(t,15);}
{/*0c40*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*0c48*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*0c50*/ V t=BERSIH(MULV(v16,BC(v5,0))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0c58*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0c60*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*0c68*/ V t=BERSIH(v23); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0c70*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0c78*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0c80*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*0c88*/ V t=BERSIH(MULV(v20,BC(v5,0))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0c90*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0c98*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*0ca0*/ V t=BERSIH(v27); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ca8*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0cb0*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0cb8*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v31=LD(((uint32_t)(i11+3)&0x3ffu)); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*0cc0*/ V t=BERSIH(MULV(v24,BC(v5,0))); v30=LD(((uint32_t)(i11+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0cc8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); v29=LD(((uint32_t)(i11+1)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0cd0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v28=LD(((uint32_t)(i11+0)&0x3ffu)); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*0cd8*/ V t=BERSIH(v31); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ce0*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ce8*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0cf0*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v4,0)))); v14=t; s0=TANDA(t,15);}
sv=s1;
{/*0cf8*/ V t=BERSIH(MULV(v28,BC(v5,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0d00*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v5,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0d08*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v5,2)))); v15=t; s3=TANDA(t,15);}
sv=s0;
{/*0d10*/ V t=BERSIH(MULV(v8,BC(v3,0))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0d18*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); i12=(int16_t)(i4+0); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0d20*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0d28*/ V t=BERSIH(ADDV(acc,MULV(v14,BC(v3,3)))); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*0d30*/ V t=BERSIH(MULV(v9,BC(v3,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0d38*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0d40*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0d48*/ V t=BERSIH(ADDV(acc,MULV(v15,BC(v3,3)))); ST(((uint32_t)(i12-4)&0x3ffu),v6); v7=t; s3=TANDA(t,15);}
sv=s0;
{/*0d50*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v4=BL(v4,t,7);}
sv=s1;
{/*0d58*/ V t=ITOF(v5,0.000244140625f); STW(((uint32_t)(i12-1)&0x3ffu),2,i4); v5=BL(v5,t,7);}
sv=s2;
{/*0d60*/ sy=i5!=i4; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s3;
{/*0d68*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L0c38_1;
goto L0d70_0;
L10b0_0:
{/*10b0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v10,1)))); i6=LDW(((uint32_t)(i4+4)&0x3ffu),3); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*10b8*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v10,0)))); v8=BL(v8,LD(((uint32_t)(i4+4)&0x3ffu)),7); v12=t; s0=TANDA(t,15);}
sv=s1;
{/*10c0*/ V t=ITOF(v1,1.0f); v9=BL(v9,LD(((uint32_t)(i4+5)&0x3ffu)),7); v2=t;}
{/*10c8*/ V t=BERSIH(MULV(v16,BC(v11,0))); i4=(int16_t)(i4+4); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*10d0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v11,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*10d8*/ V t=ITOF(v8,0.0625f); i6=(int16_t)(i6+i13); v10=BL(v10,t,7);}
{/*10e0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v11,2)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*10e8*/ ST(((uint32_t)(i4-4)&0x3ffu),v12);}
sv=s2;
{/*10f0*/ V t=BERSIH(v19); ST(((uint32_t)(i4-2)&0x3ffu),v2); acc=t; s1=TANDA(t,15);}
{/*10f8*/ sy=i5!=i4; V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*1100*/ V t=ITOF(v9,0.000244140625f); STM(((uint32_t)(i4-3)&0x3ffu),v13,7); v11=BL(v11,t,7);}
if(sy) goto L10b0_1;
goto L1108_0;
L1158_0:
{/*1158*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*1160*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
{/*1168*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*1170*/ V t=BERSIH(MULV(v16,BC(v5,0))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1178*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); i6=LDW(((uint32_t)(i4+0)&0x3ffu),3); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*1180*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); i4=(int16_t)(i4+4); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*1188*/ V t=BERSIH(v23); i12=(int16_t)(i4+0); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*1190*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); STW(((uint32_t)(i12-1)&0x3ffu),2,i12); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1198*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); i6=(int16_t)(i6+i13); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*11a0*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*11a8*/ V t=BERSIH(MULV(v20,BC(v5,0))); v2=LD(((uint32_t)(i12+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*11b0*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*11b8*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*11c0*/ V t=ITOF(v1,1.0f); v1=t;}
sv=s3;
{/*11c8*/ V t=BERSIH(MULV(v8,BC(v3,0))); v4=BL(v4,LD(((uint32_t)(i12+0)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*11d0*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); v5=BL(v5,LD(((uint32_t)(i12+1)&0x3ffu)),7); v6=t; s0=TANDA(t,15);}
sv=s1;
{/*11d8*/ V t=BERSIH(MULV(v9,BC(v3,0))); acc=t; s1=TANDA(t,15);}
{/*11e0*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v7=t; s3=TANDA(t,15);}
sv=s2;
{/*11e8*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v4=BL(v4,t,7);}
sv=s0;
{/*11f0*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v5=BL(v5,t,7);}
sv=s1;
{/*11f8*/ sy=i5!=i12; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s3;
{/*1200*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L1158_0;
goto L1208_0;
L1258_0:
{/*1258*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*1260*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
{/*1268*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*1270*/ V t=BERSIH(MULV(v16,BC(v5,0))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1278*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*1280*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*1288*/ V t=BERSIH(v23); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*1290*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1298*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*12a0*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*12a8*/ V t=BERSIH(MULV(v20,BC(v5,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*12b0*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); i6=LDW(((uint32_t)(i4+0)&0x3ffu),3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*12b8*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); i4=(int16_t)(i4+4); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*12c0*/ V t=BERSIH(v27); i12=(int16_t)(i4+0); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*12c8*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); STW(((uint32_t)(i12-1)&0x3ffu),2,i12); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*12d0*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); i6=(int16_t)(i6+i13); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*12d8*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*12e0*/ V t=BERSIH(MULV(v24,BC(v5,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*12e8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*12f0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*12f8*/ V t=ITOF(v1,1.0f); v1=t;}
sv=s2;
{/*1300*/ V t=BERSIH(MULV(v8,BC(v3,0))); acc=t; s1=TANDA(t,15);}
sv=s3;
{/*1308*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*1310*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); v4=BL(v4,LD(((uint32_t)(i12+0)&0x3ffu)),7); v6=t; s0=TANDA(t,15);}
{/*1318*/ V t=BERSIH(MULV(v9,BC(v3,0))); v5=BL(v5,LD(((uint32_t)(i12+1)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*1320*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v2=LD(((uint32_t)(i12+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*1328*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v7=t; s2=TANDA(t,15);}
sv=s0;
{/*1330*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v4=BL(v4,t,7);}
sv=s3;
{/*1338*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v5=BL(v5,t,7);}
sv=s1;
{/*1340*/ sy=i5!=i12; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*1348*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L1258_1;
goto L1350_0;
L07d0_0:
{/*07d0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); ST(((uint32_t)(i4+2)&0x3ffu),v1); acc=t; s1=TANDA(t,15);}
{/*07d8*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*07e0*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*07e8*/ V t=BERSIH(MULV(v16,BC(v5,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*07f0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*07f8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*0800*/ V t=BERSIH(v23); i4=(int16_t)(i4+4); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0808*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); i12=(int16_t)(i4+0); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0810*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0818*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*0820*/ V t=BERSIH(MULV(v20,BC(v5,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0828*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0830*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*0838*/ V t=BERSIH(MULV(v8,BC(v3,0))); v4=BL(v4,LD(((uint32_t)(i12+0)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0840*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); v5=BL(v5,LD(((uint32_t)(i12+1)&0x3ffu)),7); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*0848*/ V t=BERSIH(MULV(v9,BC(v3,0))); v2=LD(((uint32_t)(i12+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0850*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v7=t; s1=TANDA(t,15);}
sv=s2;
{/*0858*/ V t=ITOF(v4,0.0625f); STW(((uint32_t)(i12-1)&0x3ffu),2,i12); v4=BL(v4,t,7);}
sv=s3;
{/*0860*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v5=BL(v5,t,7);}
sv=s0;
{/*0868*/ sy=i5!=i12; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s1;
{/*0870*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L07d0_0;
goto L0878_0;
L0af8_0:
{/*0af8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); acc=t; s1=TANDA(t,15);}
{/*0b00*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*0b08*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*0b10*/ V t=BERSIH(MULV(v16,BC(v5,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0b18*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0b20*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*0b28*/ V t=BERSIH(v23); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0b30*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0b38*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0b40*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*0b48*/ V t=BERSIH(MULV(v20,BC(v5,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0b50*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0b58*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*0b60*/ V t=BERSIH(v27); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0b68*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0b70*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0b78*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*0b80*/ V t=BERSIH(MULV(v24,BC(v5,0))); i12=(int16_t)(i4+0); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0b88*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0b90*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*0b98*/ V t=BERSIH(MULV(v8,BC(v3,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ba0*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ba8*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*0bb0*/ V t=BERSIH(MULV(v9,BC(v3,0))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0bb8*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0bc0*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v7=t; s2=TANDA(t,15);}
sv=s3;
{/*0bc8*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v4=BL(v4,t,7);}
sv=s0;
{/*0bd0*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v5=BL(v5,t,7);}
sv=s1;
{/*0bd8*/ sy=i5!=i4; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*0be0*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L0af8_0;
goto L0be8_0;
L0f18_0:
{/*0f18*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); acc=t; s1=TANDA(t,15);}
{/*0f20*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*0f28*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*0f30*/ V t=BERSIH(MULV(v16,BC(v5,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0f38*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0f40*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*0f48*/ V t=BERSIH(v23); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0f50*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0f58*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0f60*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*0f68*/ V t=BERSIH(MULV(v20,BC(v5,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0f70*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0f78*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*0f80*/ V t=BERSIH(v27); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0f88*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0f90*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0f98*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*0fa0*/ V t=BERSIH(MULV(v24,BC(v5,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0fa8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0fb0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*0fb8*/ V t=BERSIH(v31); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0fc0*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0fc8*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0fd0*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v4,0)))); v14=t; s0=TANDA(t,15);}
sv=s1;
{/*0fd8*/ V t=BERSIH(MULV(v28,BC(v5,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0fe0*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v5,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0fe8*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v5,2)))); v15=t; s3=TANDA(t,15);}
sv=s0;
{/*0ff0*/ V t=BERSIH(MULV(v8,BC(v3,0))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ff8*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); i12=(int16_t)(i4+0); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*1000*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*1008*/ V t=BERSIH(ADDV(acc,MULV(v14,BC(v3,3)))); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*1010*/ V t=BERSIH(MULV(v9,BC(v3,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1018*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*1020*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*1028*/ V t=BERSIH(ADDV(acc,MULV(v15,BC(v3,3)))); ST(((uint32_t)(i12-4)&0x3ffu),v6); v7=t; s3=TANDA(t,15);}
sv=s0;
{/*1030*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v4=BL(v4,t,7);}
sv=s1;
{/*1038*/ V t=ITOF(v5,0.000244140625f); STW(((uint32_t)(i12-1)&0x3ffu),2,i4); v5=BL(v5,t,7);}
sv=s2;
{/*1040*/ sy=i5!=i4; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s3;
{/*1048*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L0f18_0;
goto L1050_0;
L03d0_2:
sv=s1;
{/*03d0*/ V t=BERSIH(ADDV(v22,BC(v21,0))); v28=BL(v28,LD(((uint32_t)(i9+4)&0x3ffu)),7); v23=BL(v23,t,8); s0=TANDA(t,8);}
sv=s0;
{/*03d8*/ V t=BERSIH(ADDV(v23,BC(v21,1))); i9=(int16_t)(i9+4); v23=BL(v23,t,8); s0=TANDA(t,8);}
sv=s0;
{/*03e0*/ V t=BERSIH(ADDV(v23,BC(v21,2))); v23=BL(v23,t,8); s0=TANDA(t,8);}
{/*03e8*/}
{/*03f0*/ V t=ITOF(v28,0.0625f); v28=BL(v28,t,7);}
{/*03f8*/}
sv=s0;
{/*0400*/ V t=MAXV(v23,BC(v4,2)); v23=BL(v23,t,8);}
{/*0408*/}
{/*0410*/ V t=BERSIH(MULV(v20,v28)); v21=BL(v21,t,7); s0=TANDA(t,7);}
{/*0418*/}
{/*0420*/ V t=MINV(v23,BC(v4,3)); v23=BL(v23,t,8);}
{/*0428*/}
sv=s0;
{/*0430*/}
{/*0438*/}
{/*0440*/ V t=FTOI(v23,1.0f); v23=BL(v23,t,8);}
{/*0448*/}
{/*0450*/}
{/*0458*/ sy=i5!=i9;}
{/*0460*/ STM(((uint32_t)(i9-3)&0x3ffu),v23,8);}
if(sy) goto L03d0_1;
goto L0468_0;
L0578_2:
{/*0578*/ v8=BL(v8,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
sv=s0;
{/*0580*/}
{/*0588*/ v9=BL(v9,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0590*/}
{/*0598*/ V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
{/*05a0*/ i1=(int16_t)(i4+0);}
goto L05a8_0;
L0610_2:
{/*0610*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
sv=s0;
{/*0618*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0620*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*0628*/}
{/*0630*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
{/*0638*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*0640*/ V t=ITOF(v2,0.000244140625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v3=t;}
{/*0648*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0650_0;
L0888_2:
{/*0888*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
sv=s0;
{/*0890*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0898*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*08a0*/}
{/*08a8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
{/*08b0*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*08b8*/ V t=ITOF(v2,0.000244140625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v3=t;}
{/*08c0*/ V t=BERSIH(v19); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
goto L08c8_0;
L0bf8_2:
{/*0bf8*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
sv=s0;
{/*0c00*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*0c08*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*0c10*/}
{/*0c18*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*0c20*/ V t=ITOF(v5,0.000244140625f); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); v5=BL(v5,t,7);}
{/*0c28*/ V t=ITOF(v2,0.000244140625f); i11=LDW(((uint32_t)(i2+1)&0x3ffu),3); v3=t;}
{/*0c30*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0c38_0;
L1060_2:
{/*1060*/ v8=BL(v8,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
sv=s0;
{/*1068*/}
{/*1070*/}
{/*1078*/ i6=LDW(((uint32_t)(i4+0)&0x3ffu),3);}
{/*1080*/ V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
{/*1088*/ v9=BL(v9,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1090*/}
{/*1098*/ V t=BERSIH(v19); i6=(int16_t)(i6+i13); acc=t; s0=TANDA(t,15);}
{/*10a0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*10a8*/ V t=ITOF(v9,0.000244140625f); v11=BL(v11,t,7);}
goto L10b0_0;
L1118_2:
{/*1118*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
sv=s0;
{/*1120*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1128*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1130*/}
{/*1138*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*1140*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
{/*1148*/ V t=ITOF(v2,0.000244140625f); v3=t;}
{/*1150*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L1158_0;
L1218_2:
{/*1218*/ v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7);}
sv=s0;
{/*1220*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7);}
{/*1228*/ v2=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1230*/}
{/*1238*/ V t=ITOF(v4,0.0625f); i9=LDW(((uint32_t)(i2+1)&0x3ffu),1); v4=BL(v4,t,7);}
{/*1240*/ V t=ITOF(v5,0.000244140625f); i10=LDW(((uint32_t)(i2+1)&0x3ffu),2); v5=BL(v5,t,7);}
{/*1248*/ V t=ITOF(v2,0.000244140625f); v3=t;}
{/*1250*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L1258_0;
L0708_2:
{/*0708*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
sv=s0;
{/*0710*/}
{/*0718*/}
{/*0720*/}
{/*0728*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*0730*/}
{/*0738*/}
{/*0740*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*0748*/ V t=BERSIH(MULV(v6,BC(v20,0))); acc=t; s0=TANDA(t,15);}
{/*0750*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); acc=t; s1=TANDA(t,15);}
{/*0758*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0760*/ V t=BERSIH(MULV(v6,BC(v21,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0768*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0770*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0778*/ V t=BERSIH(MULV(v6,BC(v22,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0780*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0788*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0790*/ V t=BERSIH(MULV(v6,BC(v23,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0798*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*07a0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*07a8*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*07b0*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s2;
{/*07b8*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s3;
{/*07c0*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s0;
{/*07c8*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L07d0_0;
L09c8_2:
{/*09c8*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
sv=s0;
{/*09d0*/ i10=LDW(((uint32_t)(i2+1)&0x3ffu),2);}
{/*09d8*/}
{/*09e0*/}
{/*09e8*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*09f0*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*09f8*/ v22=LD(((uint32_t)(i9+2)&0x3ffu));}
{/*0a00*/ v23=LD(((uint32_t)(i9+3)&0x3ffu));}
{/*0a08*/ V t=BERSIH(MULV(v6,BC(v20,0))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
{/*0a10*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*0a18*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0a20*/ V t=BERSIH(MULV(v6,BC(v21,0))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a28*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0a30*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0a38*/ V t=BERSIH(MULV(v6,BC(v22,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a40*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a48*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0a50*/ V t=BERSIH(MULV(v6,BC(v23,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a58*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a60*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0a68*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*0a70*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a78*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0a80*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v24=t; s3=TANDA(t,15);}
sv=s0;
{/*0a88*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0a90*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0a98*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v25=t; s2=TANDA(t,15);}
sv=s3;
{/*0aa0*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0aa8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ab0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v26=t; s1=TANDA(t,15);}
sv=s2;
{/*0ab8*/ V t=BERSIH(MULV(v6,BC(v27,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ac0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ac8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ad0*/ V t=BERSIH(ADDV(acc,v9)); v27=t; s1=TANDA(t,15);}
sv=s2;
{/*0ad8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s3;
{/*0ae0*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s0;
{/*0ae8*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s1;
{/*0af0*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0af8_0;
L0d80_2:
{/*0d80*/ i9=LDW(((uint32_t)(i2+1)&0x3ffu),1);}
sv=s0;
{/*0d88*/ i10=LDW(((uint32_t)(i2+1)&0x3ffu),2);}
{/*0d90*/ i11=LDW(((uint32_t)(i2+1)&0x3ffu),3);}
{/*0d98*/}
{/*0da0*/ v20=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*0da8*/ v21=LD(((uint32_t)(i9+1)&0x3ffu));}
{/*0db0*/ v22=LD(((uint32_t)(i9+2)&0x3ffu));}
{/*0db8*/ v23=LD(((uint32_t)(i9+3)&0x3ffu));}
{/*0dc0*/ V t=BERSIH(MULV(v6,BC(v20,0))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
{/*0dc8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v20,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*0dd0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v20,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v20=t; s2=TANDA(t,15);}
{/*0dd8*/ V t=BERSIH(MULV(v6,BC(v21,0))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0de0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v21,1)))); v28=LD(((uint32_t)(i11+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0de8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v21,2)))); v29=LD(((uint32_t)(i11+1)&0x3ffu)); v21=t; s1=TANDA(t,15);}
sv=s2;
{/*0df0*/ V t=BERSIH(MULV(v6,BC(v22,0))); v30=LD(((uint32_t)(i11+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0df8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v22,1)))); v31=LD(((uint32_t)(i11+3)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e00*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v22,2)))); v22=t; s0=TANDA(t,15);}
sv=s1;
{/*0e08*/ V t=BERSIH(MULV(v6,BC(v23,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e10*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v23,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e18*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v23,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e20*/ V t=BERSIH(ADDV(acc,v9)); v23=t; s0=TANDA(t,15);}
sv=s1;
{/*0e28*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e30*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e38*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v24=t; s3=TANDA(t,15);}
sv=s0;
{/*0e40*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e48*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0e50*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v25=t; s2=TANDA(t,15);}
sv=s3;
{/*0e58*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e60*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e68*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v26=t; s1=TANDA(t,15);}
sv=s2;
{/*0e70*/ V t=BERSIH(MULV(v6,BC(v27,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e78*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0e80*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0e88*/ V t=BERSIH(ADDV(acc,v9)); v27=t; s1=TANDA(t,15);}
sv=s2;
{/*0e90*/ V t=BERSIH(MULV(v6,BC(v28,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0e98*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v28,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ea0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v28,2)))); v28=t; s0=TANDA(t,15);}
sv=s1;
{/*0ea8*/ V t=BERSIH(MULV(v6,BC(v29,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0eb0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v29,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0eb8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v29,2)))); v29=t; s3=TANDA(t,15);}
sv=s0;
{/*0ec0*/ V t=BERSIH(MULV(v6,BC(v30,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ec8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v30,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ed0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v30,2)))); v30=t; s2=TANDA(t,15);}
sv=s3;
{/*0ed8*/ V t=BERSIH(MULV(v6,BC(v31,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0ee0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v31,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0ee8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v31,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ef0*/ V t=BERSIH(ADDV(acc,v9)); v31=t; s2=TANDA(t,15);}
sv=s3;
{/*0ef8*/ V t=ITOF(v4,0.0625f); v4=BL(v4,t,7);}
sv=s0;
{/*0f00*/ V t=ITOF(v5,0.000244140625f); v5=BL(v5,t,7);}
sv=s1;
{/*0f08*/ V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*0f10*/ V t=BERSIH(v19); acc=t; s0=TANDA(t,15);}
goto L0f18_0;
L1ce0_1:
{/*1ce0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v11,2)); v4=t; s1=TANDA(t,15);}
cv=c0;
{/*1ce8*/ V t=BERSIH(MULV(v20,VSET(q))); i2=(int16_t)(i2+1); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*1cf0*/ V t=MINV(v5,v1); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v5=t;}
sv=s0;
{/*1cf8*/ V t=BERSIH(MULV(v28,v11)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v3=BL(v3,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1d00*/ V t=MAXV(v4,BC(v0,0)); i1=(cv&0x3ffffu)!=0; v4=BL(v4,t,8);}
sv=s2;
{/*1d08*/ V t=ITOF(v21,0.000244140625f); ST(((uint32_t)(i12+513)&0x3ffu),v6); v21=BL(v21,t,3);}
{/*1d10*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*1d18*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=t; s0=TANDA(t,15);}
{/*1d20*/ V t=MINV(v4,VSET(ir)); i8=i8|i4; v4=BL(v4,t,8);}
{/*1d28*/ V t=BERSIH(MULV(v21,VSET(q))); i8=i8&i11; v10=BL(v10,t,7); s2=TANDA(t,7);}
sv=s1;
{/*1d30*/ V t=MAXV(v9,BC(v0,0)); i7=LDW(((uint32_t)(i2-1)&0x3ffu),3); v9=t;}
sv=s0;
{/*1d38*/ V t=MAXV(v8,BC(v0,0)); v22=BL(v22,LD(((uint32_t)(i6+3)&0x3ffu)),3); v8=BL(v8,t,8);}
{/*1d40*/ V t=FTOI(v4,16.0f); v13=LD(((uint32_t)(i6+2)&0x3ffu)); v26=t;}
sv=s2;
{/*1d48*/ V t=BERSIH(v31); ST(((uint32_t)(i12+516)&0x3ffu),v10); acc=t; s0=TANDA(t,15);}
q=qn;
{/*1d50*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v25=t; s1=TANDA(t,15);}
{/*1d58*/ V t=MINV(v8,VSET(ir)); v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3); v8=BL(v8,t,8);}
{/*1d60*/ V t=ITOF(v22,0.000244140625f); i14=(int16_t)LNI(v26,3); v22=BL(v22,t,3);}
sv=s0;
{/*1d68*/ V t=BERSIH(MULV(v28,v15)); STM(((uint32_t)(i12+515)&0x3ffu),v26,7); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1d70*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; v17=LD(((uint32_t)(i7+2)&0x3ffu));}
{/*1d78*/ V t=FTOI(v8,16.0f); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v27=t;}
{/*1d80*/ V t=BERSIH(v31); i14=i14|i8; acc=t; s1=TANDA(t,15);}
sv=s0;
{/*1d88*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); STW(((uint32_t)(i12+515)&0x3ffu),3,i14); v24=t; s0=TANDA(t,15);}
cv=c0;
{/*1d90*/ V t=FTOI(v5,1.0f); i1=(cv&0x3ffffu)!=0; v5=t;}
{/*1d98*/ V t=BERSIH(v29); i14=(int16_t)LNI(v27,3); acc=t; s2=TANDA(t,15);}
sv=s1;
{/*1da0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(0-i1); v12=t; s1=TANDA(t,15);}
sv=s0;
{/*1da8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; i9=i9|i5;}
{/*1db0*/ V t=BERSIH(MULV(v22,VSET(q))); v7=LD(((uint32_t)(i4+0)&0x3ffu)); v14=BL(v14,t,7); s0=TANDA(t,7);}
sv=s2;
{/*1db8*/ V t=MINV(v9,v1); qn=vuBagi(LN(v0,3),LN(v19,2)); v9=t;}
sv=s1;
{/*1dc0*/ V t=MAXV(v12,BC(v0,0)); i9=i9&i11; v12=BL(v12,t,8);}
cv=c0;
{/*1dc8*/ V t=MAXV(v13,BC(v0,0)); i14=i14|i9; v13=t;}
sv=s0;
{/*1dd0*/ V t=BERSIH(MULV(v28,v19)); STW(((uint32_t)(i12+518)&0x3ffu),3,i14); v3=BL(v3,t,3); s0=TANDA(t,3);}
{/*1dd8*/ V t=ITOF(v23,0.000244140625f); STM(((uint32_t)(i12+518)&0x3ffu),v27,7); v23=BL(v23,t,3);}
{/*1de0*/ V t=MINV(v12,VSET(ir)); i1=(cv&0x3ffffu)!=0; v12=BL(v12,t,8);}
{/*1de8*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*1df0*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i8=i8|i6; v16=t; s0=TANDA(t,15);}
{/*1df8*/ V t=BERSIH(MULV(v23,VSET(q))); i8=i8&i11; v18=BL(v18,t,7); s2=TANDA(t,7);}
{/*1e00*/ V t=FTOI(v12,16.0f); ST(((uint32_t)(i12+519)&0x3ffu),v14); v26=t;}
sv=s1;
{/*1e08*/ V t=BERSIH(v31); ST(((uint32_t)(i12+514)&0x3ffu),v5); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*1e10*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v25=t; s0=TANDA(t,15);}
sv=s2;
{/*1e18*/ V t=MAXV(v16,BC(v0,0)); ST(((uint32_t)(i12+522)&0x3ffu),v18); v16=BL(v16,t,8);}
{/*1e20*/ V t=MAXV(v17,BC(v0,0)); i14=(int16_t)LNI(v26,3); v17=t;}
sv=s1;
{/*1e28*/ V t=MINV(v13,v1); STM(((uint32_t)(i12+521)&0x3ffu),v26,7); v13=t;}
sv=s0;
{/*1e30*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*1e38*/ V t=MINV(v16,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v7,2)); v16=BL(v16,t,8);}
{/*1e40*/ V t=MINV(v17,v1); i14=i14|i8; v17=t;}
{/*1e48*/ STW(((uint32_t)(i12+521)&0x3ffu),3,i14);}
cv=c0;
{/*1e50*/ V t=FTOI(v9,1.0f); i1=(cv&0x3ffffu)!=0; v9=t;}
{/*1e58*/ V t=FTOI(v16,16.0f); i9=(int16_t)(0-i1); v27=t;}
{/*1e60*/ V t=FTOI(v13,1.0f); i9=i9|i7; v13=t;}
{/*1e68*/ V t=FTOI(v17,1.0f); i9=i9&i11; v17=t;}
q=qn;
{/*1e70*/ ST(((uint32_t)(i12+517)&0x3ffu),v9);}
{/*1e78*/ i14=(int16_t)LNI(v27,3);}
{/*1e80*/ ST(((uint32_t)(i12+520)&0x3ffu),v13);}
{/*1e88*/ ST(((uint32_t)(i12+523)&0x3ffu),v17);}
{/*1e90*/ STM(((uint32_t)(i12+524)&0x3ffu),v27,7);}
{/*1e98*/ i14=i14|i9;}
{/*1ea0*/ V t=BERSIH(v31); STW(((uint32_t)(i12+524)&0x3ffu),3,i14); acc=t; s0=TANDA(t,15);}
{/*1ea8*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v5=LD(((uint32_t)(i4+2)&0x3ffu)); v24=t; s1=TANDA(t,15);}
{/*1eb0*/ V t=BERSIH(MULV(v28,v7)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*1eb8*/ V t=ITOF(v20,0.000244140625f); i12=(int16_t)(i12+512); v20=BL(v20,t,3);}
sv=s0;
{/*1ec0*/ kirim(kt,data,(uint32_t)i12&0x3ffu);}
sv=s1;
{/*1ec8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
sv=s2;
{/*1ed0*/ sy=i3!=i2; V t=MAXV(v5,BC(v0,0)); v5=t;}
{/*1ed8*/ V t=BERSIH(v29); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
if(sy) goto L1ce0_1;
goto L1ee0_0;
L1ee0_0:
{/*1ee0*/}
cv=c0;
{/*1ee8*/}
sv=s0;
pc=0x1ef0; goto selesai;
L21f8_0:
{/*21f8*/}
sv=s0;
{/*2200*/}
sv=s2;
q=qn;
sv=s1;
pc=0x2208; goto selesai;
L24c0_0:
{/*24c0*/}
sv=s1;
{/*24c8*/}
sv=s2;
q=qn;
pc=0x24d0; goto selesai;
L25e8_1:
{/*25e8*/ ST(((uint32_t)(i12+513)&0x3ffu),v6);}
q=qn;
sv=s1;
{/*25f0*/ i1=sv?2:0;}
sv=s2;
{/*25f8*/ V t=BERSIH(v29); i8=(int16_t)(i8-i1); acc=t; s0=TANDA(t,15);}
{/*2600*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i14=(int16_t)LNI(v26,3); v8=t; s1=TANDA(t,15);}
{/*2608*/ V t=BERSIH(MULV(v21,VSET(q))); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); v10=BL(v10,t,7); s2=TANDA(t,7);}
{/*2610*/ V t=BERSIH(v31); i8=i8|i4; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2618*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); i8=i8&i11; v27=t; s0=TANDA(t,15);}
sv=s1;
{/*2620*/ V t=MAXV(v8,BC(v0,0)); i14=i14|i8; v8=BL(v8,t,8);}
sv=s2;
{/*2628*/ V t=BERSIH(SUBV(v8,v4)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v25=BL(v25,t,3); s1=TANDA(t,3);}
sv=s3;
{/*2630*/ STW(((uint32_t)(i12+515)&0x3ffu),3,i14);}
sv=s0;
{/*2638*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; STM(((uint32_t)(i12+515)&0x3ffu),v26,7);}
{/*2640*/ V t=MINV(v8,VSET(ir)); ST(((uint32_t)(i12+516)&0x3ffu),v10); v8=BL(v8,t,8);}
sv=s1;
{/*2648*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v15,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*2650*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i4=LDW(((uint32_t)(i2+1)&0x3ffu),0); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*2658*/ V t=BERSIH(MULV(v28,v15)); i1=(cv&0x3ffffu)!=0; v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2660*/ V t=FTOI(v8,16.0f); i9=(int16_t)(0-i1); v27=t;}
sv=s0;
{/*2668*/ v22=BL(v22,LD(((uint32_t)(i6+3)&0x3ffu)),3);}
sv=s1;
{/*2670*/ i1=sv?2:0;}
sv=s2;
{/*2678*/ V t=BERSIH(v29); i9=(int16_t)(i9-i1); acc=t; s0=TANDA(t,15);}
q=qn;
{/*2680*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i15=(int16_t)LNI(v27,3); v12=t; s1=TANDA(t,15);}
{/*2688*/ V t=BERSIH(MULV(v22,VSET(q))); i7=LDW(((uint32_t)(i2+0)&0x3ffu),3); v14=BL(v14,t,7); s2=TANDA(t,7);}
{/*2690*/ V t=BERSIH(v31); i9=i9|i5; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2698*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); i9=i9&i11; v26=t; s0=TANDA(t,15);}
sv=s1;
{/*26a0*/ V t=MAXV(v12,BC(v0,0)); i15=i15|i9; v12=BL(v12,t,8);}
sv=s2;
{/*26a8*/ V t=BERSIH(SUBV(v12,v8)); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v24=BL(v24,t,3); s1=TANDA(t,3);}
sv=s3;
{/*26b0*/ STM(((uint32_t)(i12+518)&0x3ffu),v27,7);}
sv=s0;
{/*26b8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; STW(((uint32_t)(i12+518)&0x3ffu),3,i15);}
{/*26c0*/ V t=MINV(v12,VSET(ir)); STM(((uint32_t)(i12+519)&0x3ffu),v14,7); v12=BL(v12,t,8);}
sv=s1;
{/*26c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v19,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*26d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); v7=LD(((uint32_t)(i4+0)&0x3ffu)); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*26d8*/ V t=BERSIH(MULV(v28,v19)); i1=(cv&0x3ffffu)!=0; v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*26e0*/ V t=FTOI(v12,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
{/*26e8*/ v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3);}
sv=s1;
{/*26f0*/ i1=sv?2:0;}
sv=s2;
{/*26f8*/ V t=BERSIH(v29); i8=(int16_t)(i8-i1); acc=t; s0=TANDA(t,15);}
q=qn;
{/*2700*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i14=(int16_t)LNI(v26,3); v16=t; s1=TANDA(t,15);}
{/*2708*/ V t=BERSIH(MULV(v23,VSET(q))); STM(((uint32_t)(i12+521)&0x3ffu),v26,7); v18=BL(v18,t,7); s2=TANDA(t,7);}
{/*2710*/ V t=BERSIH(v31); i8=i8|i6; acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2718*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); i8=i8&i11; v27=t; s0=TANDA(t,15);}
sv=s1;
{/*2720*/ V t=MAXV(v16,BC(v0,0)); i14=i14|i8; v16=BL(v16,t,8);}
sv=s2;
{/*2728*/ V t=BERSIH(SUBV(v16,v12)); STW(((uint32_t)(i12+521)&0x3ffu),3,i14); v25=BL(v25,t,3); s1=TANDA(t,3);}
sv=s3;
{/*2730*/ V t=BERSIH(MULV(v28,v7)); ST(((uint32_t)(i12+522)&0x3ffu),v18); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2738*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2740*/ V t=MINV(v16,VSET(ir)); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v16=BL(v16,t,8);}
sv=s1;
{/*2748*/ V t=BERSIH(MULV(v24,BC(v25,1))); i5=LDW(((uint32_t)(i2+1)&0x3ffu),1); acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s2;
{/*2750*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i2=(int16_t)(i2+1); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*2758*/ i1=(cv&0x3ffffu)!=0;}
{/*2760*/ V t=FTOI(v16,16.0f); i9=(int16_t)(0-i1); v27=t;}
sv=s0;
{/*2768*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
q=qn;
sv=s1;
{/*2770*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i1=sv?2:0; v4=t; s1=TANDA(t,15);}
{/*2778*/ V t=BERSIH(MULV(v20,VSET(q))); i9=(int16_t)(i9-i1); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*2780*/ V t=BERSIH(v31); i15=(int16_t)LNI(v27,3); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*2788*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); STM(((uint32_t)(i12+524)&0x3ffu),v27,7); v26=t; s0=TANDA(t,15);}
sv=s1;
{/*2790*/ V t=MAXV(v4,BC(v0,0)); i9=i9|i7; v4=BL(v4,t,8);}
sv=s2;
{/*2798*/ V t=BERSIH(SUBV(v4,v16)); i9=i9&i11; v24=BL(v24,t,3); s1=TANDA(t,3);}
sv=s3;
{/*27a0*/ i15=i15|i9;}
sv=s0;
{/*27a8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; STW(((uint32_t)(i12+524)&0x3ffu),3,i15);}
{/*27b0*/ V t=MINV(v4,VSET(ir)); v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3); v4=BL(v4,t,8);}
sv=s1;
{/*27b8*/ qn=vuBagi(LN(v0,3),LN(v11,2));}
{/*27c0*/ i12=(int16_t)(i12+512);}
cv=c0;
{/*27c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); kirim(kt,data,(uint32_t)i12&0x3ffu); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*27d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*27d8*/ sy=i3!=i2; V t=BERSIH(MULV(v28,v11)); v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*27e0*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
if(sy) goto L25e8_1;
goto L27e8_0;
L27e8_0:
{/*27e8*/}
q=qn;
sv=s1;
{/*27f0*/}
sv=s2;
pc=0x27f8; goto selesai;
L28a8_1:
{/*28a8*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v11,2)); v4=t; s1=TANDA(t,15);}
cv=c0;
{/*28b0*/ i2=(int16_t)(i2+1);}
{/*28b8*/ STM(((uint32_t)(i12+513)&0x3ffu),v6,7);}
sv=s0;
{/*28c0*/ V t=BERSIH(MULV(v28,v11)); v15=LD(((uint32_t)(i6+0)&0x3ffu)); v3=BL(v3,t,3); s0=TANDA(t,3);}
sv=s1;
{/*28c8*/ V t=MAXV(v4,BC(v0,0)); i1=(cv&0x3ffffu)!=0; v4=BL(v4,t,8);}
{/*28d0*/ STM(((uint32_t)(i12+513)&0x3ffu),v5,8);}
{/*28d8*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*28e0*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=t; s0=TANDA(t,15);}
{/*28e8*/ V t=MINV(v4,VSET(ir)); i8=i8|i4; v4=BL(v4,t,8);}
{/*28f0*/ i8=i8&i11;}
sv=s1;
{/*28f8*/ i7=LDW(((uint32_t)(i2-1)&0x3ffu),3);}
sv=s0;
{/*2900*/ V t=MAXV(v8,BC(v0,0)); v21=BL(v21,LD(((uint32_t)(i6+1)&0x3ffu)),8); v8=BL(v8,t,8);}
{/*2908*/ V t=FTOI(v4,16.0f); STM(((uint32_t)(i12+515)&0x3ffu),v6,7); v26=t;}
{/*2910*/ V t=BERSIH(v31); STM(((uint32_t)(i12+515)&0x3ffu),v20,8); acc=t; s0=TANDA(t,15);}
q=qn;
{/*2918*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v25=t; s1=TANDA(t,15);}
{/*2920*/ V t=MINV(v8,VSET(ir)); v22=BL(v22,LD(((uint32_t)(i7+1)&0x3ffu)),8); v8=BL(v8,t,8);}
{/*2928*/ i14=(int16_t)LNI(v26,3);}
sv=s0;
{/*2930*/ V t=BERSIH(MULV(v28,v15)); STM(((uint32_t)(i12+514)&0x3ffu),v26,7); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2938*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; STM(((uint32_t)(i12+517)&0x3ffu),v6,7);}
{/*2940*/ V t=FTOI(v8,16.0f); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v27=t;}
{/*2948*/ V t=BERSIH(v31); i14=i14|i8; acc=t; s1=TANDA(t,15);}
sv=s0;
{/*2950*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); STW(((uint32_t)(i12+514)&0x3ffu),3,i14); v24=t; s0=TANDA(t,15);}
cv=c0;
{/*2958*/ i1=(cv&0x3ffffu)!=0;}
{/*2960*/ V t=BERSIH(v29); i14=(int16_t)LNI(v27,3); acc=t; s2=TANDA(t,15);}
sv=s1;
{/*2968*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(0-i1); v12=t; s1=TANDA(t,15);}
sv=s0;
{/*2970*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; i9=i9|i5;}
{/*2978*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
sv=s2;
{/*2980*/ qn=vuBagi(LN(v0,3),LN(v19,2));}
sv=s1;
{/*2988*/ V t=MAXV(v12,BC(v0,0)); i9=i9&i11; v12=BL(v12,t,8);}
cv=c0;
{/*2990*/ i14=i14|i9;}
{/*2998*/ V t=BERSIH(MULV(v28,v19)); STW(((uint32_t)(i12+516)&0x3ffu),3,i14); v3=BL(v3,t,3); s0=TANDA(t,3);}
{/*29a0*/ STM(((uint32_t)(i12+516)&0x3ffu),v27,7);}
{/*29a8*/ V t=MINV(v12,VSET(ir)); i1=(cv&0x3ffffu)!=0; v12=BL(v12,t,8);}
{/*29b0*/ V t=BERSIH(v29); i8=(int16_t)(0-i1); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*29b8*/ V t=BERSIH(ADDV(acc,MULV(v3,VSET(q)))); i8=i8|i6; v16=t; s0=TANDA(t,15);}
{/*29c0*/ i8=i8&i11;}
{/*29c8*/ V t=FTOI(v12,16.0f); STM(((uint32_t)(i12+517)&0x3ffu),v21,8); v26=t;}
sv=s1;
{/*29d0*/ V t=BERSIH(v31); STM(((uint32_t)(i12+519)&0x3ffu),v6,7); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*29d8*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); STM(((uint32_t)(i12+519)&0x3ffu),v22,8); v25=t; s0=TANDA(t,15);}
{/*29e0*/ V t=MAXV(v16,BC(v0,0)); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),8); v16=BL(v16,t,8);}
{/*29e8*/ i14=(int16_t)LNI(v26,3);}
sv=s1;
{/*29f0*/ STM(((uint32_t)(i12+518)&0x3ffu),v26,7);}
sv=s0;
{/*29f8*/ cw=((cw<<6)|CLIPV(v25,v25))&0xffffffu; c0=cw; i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2a00*/ V t=MINV(v16,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v7,2)); v16=BL(v16,t,8);}
{/*2a08*/ i14=i14|i8;}
{/*2a10*/ STW(((uint32_t)(i12+518)&0x3ffu),3,i14);}
cv=c0;
{/*2a18*/ i1=(cv&0x3ffffu)!=0;}
{/*2a20*/ V t=FTOI(v16,16.0f); i9=(int16_t)(0-i1); v27=t;}
{/*2a28*/ i9=i9|i7;}
{/*2a30*/ i9=i9&i11;}
q=qn;
{/*2a38*/}
{/*2a40*/ i14=(int16_t)LNI(v27,3);}
{/*2a48*/}
{/*2a50*/ v20=BL(v20,LD(((uint32_t)(i5+1)&0x3ffu)),8);}
{/*2a58*/ STM(((uint32_t)(i12+520)&0x3ffu),v27,7);}
{/*2a60*/ i14=i14|i9;}
{/*2a68*/ V t=BERSIH(v31); STW(((uint32_t)(i12+520)&0x3ffu),3,i14); acc=t; s0=TANDA(t,15);}
{/*2a70*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v24=t; s1=TANDA(t,15);}
{/*2a78*/ V t=BERSIH(MULV(v28,v7)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2a80*/ i12=(int16_t)(i12+512);}
sv=s0;
{/*2a88*/ kirim(kt,data,(uint32_t)i12&0x3ffu);}
sv=s1;
{/*2a90*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw;}
sv=s2;
{/*2a98*/ sy=i3!=i2;}
{/*2aa0*/ V t=BERSIH(v29); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
if(sy) goto L28a8_1;
goto L2aa8_0;
L2aa8_0:
{/*2aa8*/}
cv=c0;
{/*2ab0*/}
sv=s0;
pc=0x2ab8; goto selesai;
L2e40_0:
{/*2e40*/ sy=i4<0;}
sv=s2;
{/*2e48*/ i10=(int16_t)(i1+0);}
if(sy) goto L2c20_2;
goto L2e50_0;
L2c20_0:
{/*2c20*/ cw=((cw<<6)|CLIPV(v19,v19))&0xffffffu; c0=cw; v27=v19;}
sv=s2;
{/*2c28*/ V t=MINV(v9,v1); STM(((uint32_t)(i12+515)&0x3ffu),v10,7); v9=t;}
{/*2c30*/ V t=MAXV(v8,BC(v0,0)); i8=i8|i4; v8=BL(v8,t,8);}
{/*2c38*/ V t=BERSIH(SUBV(v8,v4)); i8=i8&i11; v25=BL(v25,t,3); s0=TANDA(t,3);}
cv=c0;
{/*2c40*/ V t=BERSIH(MULV(v21,BC(v6,2))); i14=i14|i8; v6=BL(v6,t,3); s1=TANDA(t,3);}
{/*2c48*/ V t=FTOI(v9,1.0f); STW(((uint32_t)(i12+515)&0x3ffu),3,i14); v9=t;}
{/*2c50*/ V t=MINV(v8,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=BL(v8,t,8);}
sv=s0;
{/*2c58*/ V t=BERSIH(MULV(v24,BC(v25,1))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*2c60*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+516)&0x3ffu),v6); acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2c68*/ V t=BERSIH(MULV(v28,v15)); ST(((uint32_t)(i12+517)&0x3ffu),v9); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2c70*/ V t=FTOI(v8,16.0f); i9=(int16_t)(0-i1); v10=t;}
sv=s0;
{/*2c78*/ V t=ITOF(v22,0.000244140625f); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v22=BL(v22,t,3);}
sv=s1;
{/*2c80*/ V t=BERSIH(v29); i1=sv?2:0; acc=t; s0=TANDA(t,15);}
q=qn;
sv=s2;
{/*2c88*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(i9-i1); v12=t; s1=TANDA(t,15);}
{/*2c90*/ V t=MAXV(v13,BC(v0,0)); i14=(int16_t)LNI(v10,3); v13=t;}
{/*2c98*/ sy=0!=i9; V t=BERSIH(ADDV(v0,VSET(q))); v6=BL(v6,t,4); s2=TANDA(t,4);}
sv=s0;
{/*2ca0*/}
sv=s1;
if(sy) goto L2f08_0;
goto L2ca8_1;
L3680_0:
{/*3680*/ v20=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1);}
sv=s0;
{/*3688*/ v21=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1);}
{/*3690*/ v22=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1);}
{/*3698*/ v23=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1);}
{/*36a0*/ v15=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1);}
{/*36a8*/ i10=(int16_t)(i11+0);}
{/*36b0*/ cw=((cw<<6)|CLIPV(v20,v20))&0xffffffu; c0=cw; i11=(int16_t)(0+0);}
goto L36b8_0;
L2c20_1:
{/*2c20*/ cw=((cw<<6)|CLIPV(v19,v19))&0xffffffu; c2=cw; v27=v19;}
{/*2c28*/ V t=MINV(v9,v1); STM(((uint32_t)(i12+515)&0x3ffu),v10,7); v9=t;}
cv=c0;
{/*2c30*/ V t=MAXV(v8,BC(v0,0)); i8=i8|i4; v8=BL(v8,t,8);}
cv=c1;
{/*2c38*/ V t=BERSIH(SUBV(v8,v4)); i8=i8&i11; v25=BL(v25,t,3); s0=TANDA(t,3);}
cv=c2;
{/*2c40*/ V t=BERSIH(MULV(v21,BC(v6,2))); i14=i14|i8; v6=BL(v6,t,3); s1=TANDA(t,3);}
{/*2c48*/ V t=FTOI(v9,1.0f); STW(((uint32_t)(i12+515)&0x3ffu),3,i14); v9=t;}
{/*2c50*/ V t=MINV(v8,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=BL(v8,t,8);}
sv=s0;
{/*2c58*/ V t=BERSIH(MULV(v24,BC(v25,1))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*2c60*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+516)&0x3ffu),v6); acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2c68*/ V t=BERSIH(MULV(v28,v15)); ST(((uint32_t)(i12+517)&0x3ffu),v9); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2c70*/ V t=FTOI(v8,16.0f); i9=(int16_t)(0-i1); v10=t;}
sv=s0;
{/*2c78*/ V t=ITOF(v22,0.000244140625f); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v22=BL(v22,t,3);}
sv=s1;
{/*2c80*/ V t=BERSIH(v29); i1=sv?2:0; acc=t; s0=TANDA(t,15);}
q=qn;
sv=s2;
{/*2c88*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(i9-i1); v12=t; s1=TANDA(t,15);}
{/*2c90*/ V t=MAXV(v13,BC(v0,0)); i14=(int16_t)LNI(v10,3); v13=t;}
{/*2c98*/ sy=0!=i9; V t=BERSIH(ADDV(v0,VSET(q))); v6=BL(v6,t,4); s2=TANDA(t,4);}
sv=s0;
{/*2ca0*/}
sv=s1;
if(sy) goto L2f08_0;
goto L2ca8_1;
L2ca8_0:
{/*2ca8*/ V t=BERSIH(v31); i9=i9|i5; acc=t; s0=TANDA(t,15);}
{/*2cb0*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); i9=i9&i11; v26=t; s1=TANDA(t,15);}
cv=c0;
{/*2cb8*/ V t=MAXV(v12,BC(v0,0)); v17=LD(((uint32_t)(i7+2)&0x3ffu)); v12=BL(v12,t,8);}
cv=c1;
{/*2cc0*/ V t=BERSIH(SUBV(v12,v8)); STM(((uint32_t)(i12+518)&0x3ffu),v10,7); v24=BL(v24,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2cc8*/ V t=BERSIH(MULV(v22,BC(v6,2))); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v6=BL(v6,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2cd0*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; i14=i14|i9;}
{/*2cd8*/ V t=MINV(v12,VSET(ir)); STW(((uint32_t)(i12+518)&0x3ffu),3,i14); v12=BL(v12,t,8);}
sv=s2;
{/*2ce0*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v19,2)); acc=BL(acc,t,1); s1=TANDA(t,1);}
sv=s0;
{/*2ce8*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); STM(((uint32_t)(i12+519)&0x3ffu),v6,7); acc=BL(acc,t,1); s0=TANDA(t,1);}
cv=c0;
{/*2cf0*/ V t=MINV(v13,v1); i1=(cv&0x3ffffu)!=0; v13=t;}
{/*2cf8*/ V t=FTOI(v12,16.0f); i8=(int16_t)(0-i1); v10=t;}
sv=s1;
{/*2d00*/ V t=BERSIH(MULV(v28,v19)); v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3); v2=BL(v2,t,3); s1=TANDA(t,3);}
sv=s0;
{/*2d08*/ V t=MAXV(v17,BC(v0,0)); i1=sv?2:0; v17=t;}
{/*2d10*/ V t=FTOI(v13,1.0f); i8=(int16_t)(i8-i1); v13=t;}
q=qn;
{/*2d18*/ V t=BERSIH(v29); i14=(int16_t)LNI(v10,3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*2d20*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); STM(((uint32_t)(i12+521)&0x3ffu),v10,7); v16=t; s1=TANDA(t,15);}
{/*2d28*/ sy=0!=i8; V t=BERSIH(ADDV(v0,VSET(q))); v6=BL(v6,t,4); s2=TANDA(t,4);}
{/*2d30*/}
sv=s0;
if(sy) goto L2fd0_0;
goto L2d38_1;
L2d38_0:
{/*2d38*/ V t=BERSIH(v31); i8=i8|i6; acc=t; s0=TANDA(t,15);}
{/*2d40*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); i8=i8&i11; v27=t; s1=TANDA(t,15);}
cv=c0;
{/*2d48*/ V t=MINV(v17,v1); i14=i14|i8; v17=t;}
cv=c1;
{/*2d50*/ V t=MAXV(v16,BC(v0,0)); STW(((uint32_t)(i12+521)&0x3ffu),3,i14); v16=BL(v16,t,8);}
sv=s0;
{/*2d58*/ V t=BERSIH(SUBV(v16,v12)); ST(((uint32_t)(i12+520)&0x3ffu),v13); v25=BL(v25,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2d60*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2d68*/ V t=ITOF(v23,0.000244140625f); v5=LD(((uint32_t)(i4+2)&0x3ffu)); v23=BL(v23,t,3);}
{/*2d70*/ V t=MINV(v16,VSET(ir)); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v16=BL(v16,t,8);}
sv=s0;
{/*2d78*/ V t=BERSIH(MULV(v24,BC(v25,1))); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); acc=BL(acc,t,1); s0=TANDA(t,1);}
cv=c0;
{/*2d80*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2d88*/ V t=BERSIH(MULV(v23,BC(v6,2))); i9=(int16_t)(0-i1); v6=BL(v6,t,3); s2=TANDA(t,3);}
{/*2d90*/ V t=FTOI(v16,16.0f); v10=t;}
sv=s0;
{/*2d98*/ V t=FTOI(v17,1.0f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v17=t;}
sv=s1;
{/*2da0*/ i1=sv?2:0;}
sv=s2;
{/*2da8*/ i9=(int16_t)(i9-i1);}
{/*2db0*/ i14=(int16_t)LNI(v10,3);}
{/*2db8*/ sy=0!=i9;}
{/*2dc0*/}
if(sy) goto L3098_0;
goto L2dc8_1;
L2dc8_0:
{/*2dc8*/ qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2dd0*/ STM(((uint32_t)(i12+522)&0x3ffu),v6,7);}
cv=c0;
{/*2dd8*/ V t=BERSIH(v31); i9=i9|i7; acc=t; s0=TANDA(t,15);}
cv=c1;
{/*2de0*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); i9=i9&i11; v26=t; s1=TANDA(t,15);}
{/*2de8*/ V t=MAXV(v5,BC(v0,0)); i14=i14|i9; v5=t;}
{/*2df0*/ V t=ITOF(v20,0.000244140625f); STW(((uint32_t)(i12+524)&0x3ffu),3,i14); v20=BL(v20,t,3);}
sv=s0;
{/*2df8*/ V t=BERSIH(MULV(v28,v7)); STM(((uint32_t)(i12+524)&0x3ffu),v10,7); v2=BL(v2,t,3); s0=TANDA(t,3);}
q=qn;
sv=s1;
{/*2e00*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; ST(((uint32_t)(i12+523)&0x3ffu),v17);}
{/*2e08*/ V t=BERSIH(v29); i12=(int16_t)(i12+512); acc=t; s1=TANDA(t,15);}
{/*2e10*/ V t=MINV(v5,v1); kirim(kt,data,(uint32_t)i12&0x3ffu); v5=t;}
sv=s0;
{/*2e18*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*2e20*/ sy=i3!=i2; V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*2e28*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v2=BL(v2,t,3); s1=TANDA(t,3);}
if(sy) goto L2ba0_0;
goto L2e30_0;
L05a8_1:
{/*05a8*/ V t=ITOF(v9,0.000244140625f); v8=BL(v8,LD(((uint32_t)(i4+4)&0x3ffu)),7); v11=BL(v11,t,7);}
sv=s1;
{/*05b0*/ V t=BERSIH(v19); v9=BL(v9,LD(((uint32_t)(i4+5)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
{/*05b8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); ST(((uint32_t)(i4+2)&0x3ffu),v1); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*05c0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v10,1)))); STM(((uint32_t)(i1+1)&0x3ffu),v13,7); acc=t; s2=TANDA(t,15);}
{/*05c8*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v10,0)))); i1=(int16_t)(i4+0); v12=t; s3=TANDA(t,15);}
sv=s0;
{/*05d0*/ V t=BERSIH(MULV(v16,BC(v11,0))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*05d8*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v11,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*05e0*/ sy=i5!=i4; V t=ITOF(v8,0.0625f); v10=BL(v10,t,7);}
sv=s3;
{/*05e8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v11,2)))); ST(((uint32_t)(i4-4)&0x3ffu),v12); v13=t; s2=TANDA(t,15);}
sv=s0;
if(sy) goto L05a8_1;
goto L05f0_0;
L05f0_0:
{/*05f0*/}
sv=s1;
{/*05f8*/}
{/*0600*/ jt=((uint32_t)i15*8u)&0x3fffu;}
sv=s2;
{/*0608*/ STM(((uint32_t)(i1+1)&0x3ffu),v13,7);}
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L0650_1:
{/*0650*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); ST(((uint32_t)(i4+2)&0x3ffu),v1); acc=t; s1=TANDA(t,15);}
{/*0658*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*0660*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*0668*/ V t=BERSIH(MULV(v16,BC(v5,0))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0670*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0678*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*0680*/ V t=BERSIH(v23); i4=(int16_t)(i4+4); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0688*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); i12=(int16_t)(i4+0); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0690*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0698*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*06a0*/ V t=BERSIH(MULV(v20,BC(v5,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*06a8*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*06b0*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*06b8*/ V t=BERSIH(MULV(v8,BC(v3,0))); v4=BL(v4,LD(((uint32_t)(i12+0)&0x3ffu)),7); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*06c0*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); v5=BL(v5,LD(((uint32_t)(i12+1)&0x3ffu)),7); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*06c8*/ V t=BERSIH(MULV(v9,BC(v3,0))); v2=LD(((uint32_t)(i12+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*06d0*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v7=t; s1=TANDA(t,15);}
sv=s2;
{/*06d8*/ V t=ITOF(v4,0.0625f); STW(((uint32_t)(i12-1)&0x3ffu),2,i12); v4=BL(v4,t,7);}
sv=s3;
{/*06e0*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v5=BL(v5,t,7);}
sv=s0;
{/*06e8*/ sy=i5!=i12; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s1;
{/*06f0*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L0650_1;
goto L06f8_0;
L06f8_0:
{/*06f8*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*0700*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L08c8_1:
{/*08c8*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); acc=t; s1=TANDA(t,15);}
{/*08d0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*08d8*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*08e0*/ V t=BERSIH(MULV(v16,BC(v5,0))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*08e8*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*08f0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*08f8*/ V t=BERSIH(v23); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0900*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0908*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0910*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*0918*/ V t=BERSIH(MULV(v20,BC(v5,0))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0920*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0928*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*0930*/ V t=BERSIH(v27); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0938*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0940*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0948*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*0950*/ V t=BERSIH(MULV(v24,BC(v5,0))); i12=(int16_t)(i4+0); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0958*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0960*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*0968*/ V t=BERSIH(MULV(v8,BC(v3,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0970*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0978*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*0980*/ V t=BERSIH(MULV(v9,BC(v3,0))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0988*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0990*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v7=t; s2=TANDA(t,15);}
sv=s3;
{/*0998*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v4=BL(v4,t,7);}
sv=s0;
{/*09a0*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v5=BL(v5,t,7);}
sv=s1;
{/*09a8*/ sy=i5!=i4; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*09b0*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L08c8_1;
goto L09b8_0;
L09b8_0:
{/*09b8*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*09c0*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L0c38_1:
{/*0c38*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); acc=t; s1=TANDA(t,15);}
{/*0c40*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); acc=t; s2=TANDA(t,15);}
{/*0c48*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*0c50*/ V t=BERSIH(MULV(v16,BC(v5,0))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0c58*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0c60*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*0c68*/ V t=BERSIH(v23); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0c70*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0c78*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0c80*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*0c88*/ V t=BERSIH(MULV(v20,BC(v5,0))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0c90*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0c98*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*0ca0*/ V t=BERSIH(v27); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ca8*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0cb0*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0cb8*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v31=LD(((uint32_t)(i11+3)&0x3ffu)); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*0cc0*/ V t=BERSIH(MULV(v24,BC(v5,0))); v30=LD(((uint32_t)(i11+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0cc8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); v29=LD(((uint32_t)(i11+1)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0cd0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v28=LD(((uint32_t)(i11+0)&0x3ffu)); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*0cd8*/ V t=BERSIH(v31); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0ce0*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v4,2)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0ce8*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v4,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0cf0*/ V t=BERSIH(ADDV(acc,MULV(v28,BC(v4,0)))); v14=t; s0=TANDA(t,15);}
sv=s1;
{/*0cf8*/ V t=BERSIH(MULV(v28,BC(v5,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0d00*/ V t=BERSIH(ADDV(acc,MULV(v29,BC(v5,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0d08*/ V t=BERSIH(ADDV(acc,MULV(v30,BC(v5,2)))); v15=t; s3=TANDA(t,15);}
sv=s0;
{/*0d10*/ V t=BERSIH(MULV(v8,BC(v3,0))); i4=(int16_t)(i4+4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0d18*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); i12=(int16_t)(i4+0); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0d20*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0d28*/ V t=BERSIH(ADDV(acc,MULV(v14,BC(v3,3)))); v6=t; s3=TANDA(t,15);}
sv=s0;
{/*0d30*/ V t=BERSIH(MULV(v9,BC(v3,0))); v4=BL(v4,LD(((uint32_t)(i4+0)&0x3ffu)),7); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*0d38*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),7); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0d40*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v2=LD(((uint32_t)(i4+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0d48*/ V t=BERSIH(ADDV(acc,MULV(v15,BC(v3,3)))); ST(((uint32_t)(i12-4)&0x3ffu),v6); v7=t; s3=TANDA(t,15);}
sv=s0;
{/*0d50*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v4=BL(v4,t,7);}
sv=s1;
{/*0d58*/ V t=ITOF(v5,0.000244140625f); STW(((uint32_t)(i12-1)&0x3ffu),2,i4); v5=BL(v5,t,7);}
sv=s2;
{/*0d60*/ sy=i5!=i4; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s3;
{/*0d68*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L0c38_1;
goto L0d70_0;
L0d70_0:
{/*0d70*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*0d78*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L10b0_1:
{/*10b0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v10,1)))); i6=LDW(((uint32_t)(i4+4)&0x3ffu),3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*10b8*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v10,0)))); v8=BL(v8,LD(((uint32_t)(i4+4)&0x3ffu)),7); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*10c0*/ V t=ITOF(v1,1.0f); v9=BL(v9,LD(((uint32_t)(i4+5)&0x3ffu)),7); v2=t;}
{/*10c8*/ V t=BERSIH(MULV(v16,BC(v11,0))); i4=(int16_t)(i4+4); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*10d0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v11,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*10d8*/ V t=ITOF(v8,0.0625f); i6=(int16_t)(i6+i13); v10=BL(v10,t,7);}
{/*10e0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v11,2)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); v13=t; s1=TANDA(t,15);}
sv=s2;
{/*10e8*/ ST(((uint32_t)(i4-4)&0x3ffu),v12);}
sv=s0;
{/*10f0*/ V t=BERSIH(v19); ST(((uint32_t)(i4-2)&0x3ffu),v2); acc=t; s0=TANDA(t,15);}
{/*10f8*/ sy=i5!=i4; V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); acc=t; s2=TANDA(t,15);}
sv=s1;
{/*1100*/ V t=ITOF(v9,0.000244140625f); STM(((uint32_t)(i4-3)&0x3ffu),v13,7); v11=BL(v11,t,7);}
if(sy) goto L10b0_2;
goto L1108_1;
L1108_0:
{/*1108*/ jt=((uint32_t)i15*8u)&0x3fffu;}
sv=s1;
{/*1110*/}
sv=s2;
switch(jt){case 0x1d0: goto L01d0_2;case 0x2b8: goto L02b8_2;case 0x328: goto L0328_2;case 0x1c48: goto L1c48_2;case 0x1f08: goto L1f08_2;case 0x2220: goto L2220_2;case 0x24e8: goto L24e8_2;case 0x2810: goto L2810_2;case 0x2ae0: goto L2ae0_2;case 0x3358: goto L3358_2;case 0x3368: goto L3368_2;case 0x3378: goto L3378_2;default:
pc=jt; goto keluar_tafsir;}
L1208_0:
{/*1208*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*1210*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L1258_1:
{/*1258*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v4,2)))); v23=LD(((uint32_t)(i9+3)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*1260*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v4,1)))); v22=LD(((uint32_t)(i9+2)&0x3ffu)); acc=t; s2=TANDA(t,15);}
{/*1268*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v4,0)))); v21=LD(((uint32_t)(i9+1)&0x3ffu)); v8=t; s3=TANDA(t,15);}
sv=s0;
{/*1270*/ V t=BERSIH(MULV(v16,BC(v5,0))); v20=LD(((uint32_t)(i9+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1278*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v5,1)))); v27=LD(((uint32_t)(i10+3)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*1280*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v5,2)))); v26=LD(((uint32_t)(i10+2)&0x3ffu)); v9=t; s2=TANDA(t,15);}
sv=s3;
{/*1288*/ V t=BERSIH(v23); v25=LD(((uint32_t)(i10+1)&0x3ffu)); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*1290*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v4,2)))); v24=LD(((uint32_t)(i10+0)&0x3ffu)); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*1298*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v4,1)))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*12a0*/ V t=BERSIH(ADDV(acc,MULV(v20,BC(v4,0)))); v10=t; s2=TANDA(t,15);}
sv=s3;
{/*12a8*/ V t=BERSIH(MULV(v20,BC(v5,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*12b0*/ V t=BERSIH(ADDV(acc,MULV(v21,BC(v5,1)))); i6=LDW(((uint32_t)(i4+0)&0x3ffu),3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*12b8*/ V t=BERSIH(ADDV(acc,MULV(v22,BC(v5,2)))); i4=(int16_t)(i4+4); v11=t; s1=TANDA(t,15);}
sv=s2;
{/*12c0*/ V t=BERSIH(v27); i12=(int16_t)(i4+0); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*12c8*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v4,2)))); STW(((uint32_t)(i12-1)&0x3ffu),2,i12); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*12d0*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v4,1)))); i6=(int16_t)(i6+i13); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*12d8*/ V t=BERSIH(ADDV(acc,MULV(v24,BC(v4,0)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); v12=t; s1=TANDA(t,15);}
sv=s2;
{/*12e0*/ V t=BERSIH(MULV(v24,BC(v5,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*12e8*/ V t=BERSIH(ADDV(acc,MULV(v25,BC(v5,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*12f0*/ V t=BERSIH(ADDV(acc,MULV(v26,BC(v5,2)))); v13=t; s0=TANDA(t,15);}
sv=s1;
{/*12f8*/ V t=ITOF(v1,1.0f); v1=t;}
sv=s2;
{/*1300*/ V t=BERSIH(MULV(v8,BC(v3,0))); acc=t; s1=TANDA(t,15);}
sv=s3;
{/*1308*/ V t=BERSIH(ADDV(acc,MULV(v10,BC(v3,1)))); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*1310*/ V t=BERSIH(ADDV(acc,MULV(v12,BC(v3,2)))); v4=BL(v4,LD(((uint32_t)(i12+0)&0x3ffu)),7); v6=t; s0=TANDA(t,15);}
{/*1318*/ V t=BERSIH(MULV(v9,BC(v3,0))); v5=BL(v5,LD(((uint32_t)(i12+1)&0x3ffu)),7); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*1320*/ V t=BERSIH(ADDV(acc,MULV(v11,BC(v3,1)))); v2=LD(((uint32_t)(i12+2)&0x3ffu)); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*1328*/ V t=BERSIH(ADDV(acc,MULV(v13,BC(v3,2)))); v7=t; s2=TANDA(t,15);}
sv=s0;
{/*1330*/ V t=ITOF(v4,0.0625f); ST(((uint32_t)(i12-4)&0x3ffu),v6); v4=BL(v4,t,7);}
sv=s3;
{/*1338*/ V t=ITOF(v5,0.000244140625f); ST(((uint32_t)(i12-2)&0x3ffu),v1); v5=BL(v5,t,7);}
sv=s1;
{/*1340*/ sy=i5!=i12; V t=ITOF(v2,0.000244140625f); v3=t;}
sv=s2;
{/*1348*/ V t=BERSIH(v19); STM(((uint32_t)(i12-3)&0x3ffu),v7,7); acc=t; s0=TANDA(t,15);}
if(sy) goto L1258_1;
goto L1350_0;
L1350_0:
{/*1350*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*1358*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L0878_0:
{/*0878*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*0880*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L0be8_0:
{/*0be8*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*0bf0*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L1050_0:
{/*1050*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*1058*/}
switch(jt){case 0x1d0: goto L01d0_1;case 0x2b8: goto L02b8_1;case 0x328: goto L0328_1;case 0x1c48: goto L1c48_1;case 0x1f08: goto L1f08_1;case 0x2220: goto L2220_1;case 0x24e8: goto L24e8_1;case 0x2810: goto L2810_1;case 0x2ae0: goto L2ae0_1;case 0x3358: goto L3358_1;case 0x3368: goto L3368_1;case 0x3378: goto L3378_1;default:
pc=jt; goto keluar_tafsir;}
L2c20_2:
{/*2c20*/ cw=((cw<<6)|CLIPV(v19,v19))&0xffffffu; c0=cw; v27=v19;}
{/*2c28*/ V t=MINV(v9,v1); STM(((uint32_t)(i12+515)&0x3ffu),v10,7); v9=t;}
{/*2c30*/ V t=MAXV(v8,BC(v0,0)); i8=i8|i4; v8=BL(v8,t,8);}
{/*2c38*/ V t=BERSIH(SUBV(v8,v4)); i8=i8&i11; v25=BL(v25,t,3); s0=TANDA(t,3);}
cv=c0;
{/*2c40*/ V t=BERSIH(MULV(v21,BC(v6,2))); i14=i14|i8; v6=BL(v6,t,3); s1=TANDA(t,3);}
{/*2c48*/ V t=FTOI(v9,1.0f); STW(((uint32_t)(i12+515)&0x3ffu),3,i14); v9=t;}
{/*2c50*/ V t=MINV(v8,VSET(ir)); qn=vuBagi(LN(v0,3),LN(v15,2)); v8=BL(v8,t,8);}
sv=s0;
{/*2c58*/ V t=BERSIH(MULV(v24,BC(v25,1))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s0=TANDA(t,1);}
sv=s1;
{/*2c60*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+516)&0x3ffu),v6); acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2c68*/ V t=BERSIH(MULV(v28,v15)); ST(((uint32_t)(i12+517)&0x3ffu),v9); v2=BL(v2,t,3); s2=TANDA(t,3);}
{/*2c70*/ V t=FTOI(v8,16.0f); i9=(int16_t)(0-i1); v10=t;}
sv=s0;
{/*2c78*/ V t=ITOF(v22,0.000244140625f); v19=LD(((uint32_t)(i7+0)&0x3ffu)); v22=BL(v22,t,3);}
sv=s1;
{/*2c80*/ V t=BERSIH(v29); i1=sv?2:0; acc=t; s0=TANDA(t,15);}
q=qn;
sv=s2;
{/*2c88*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); i9=(int16_t)(i9-i1); v12=t; s1=TANDA(t,15);}
{/*2c90*/ V t=MAXV(v13,BC(v0,0)); i14=(int16_t)LNI(v10,3); v13=t;}
{/*2c98*/ sy=0!=i9; V t=BERSIH(ADDV(v0,VSET(q))); v6=BL(v6,t,4); s2=TANDA(t,4);}
sv=s0;
{/*2ca0*/}
sv=s1;
if(sy) goto L2f08_0;
goto L2ca8_1;
L2e50_0:
{/*2e50*/ i1=(cv|0xfdf7dfu)==0xffffffu;}
{/*2e58*/ sy=0!=i1;}
{/*2e60*/ i1=(cv&0x20820u)!=0;}
if(sy) goto L2c20_2;
goto L2e68_0;
L2f08_0:
{/*2f08*/ sy=i5<0;}
{/*2f10*/ i10=(int16_t)(i1+0);}
sv=s2;
if(sy) goto L2ca8_2;
goto L2f18_0;
L2ca8_1:
{/*2ca8*/ V t=BERSIH(v31); i9=i9|i5; acc=t; s0=TANDA(t,15);}
{/*2cb0*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); i9=i9&i11; v26=t; s1=TANDA(t,15);}
sv=s2;
{/*2cb8*/ V t=MAXV(v12,BC(v0,0)); v17=LD(((uint32_t)(i7+2)&0x3ffu)); v12=BL(v12,t,8);}
{/*2cc0*/ V t=BERSIH(SUBV(v12,v8)); STM(((uint32_t)(i12+518)&0x3ffu),v10,7); v24=BL(v24,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2cc8*/ V t=BERSIH(MULV(v22,BC(v6,2))); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v6=BL(v6,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2cd0*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; i14=i14|i9;}
{/*2cd8*/ V t=MINV(v12,VSET(ir)); STW(((uint32_t)(i12+518)&0x3ffu),3,i14); v12=BL(v12,t,8);}
sv=s2;
{/*2ce0*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v19,2)); acc=BL(acc,t,1); s1=TANDA(t,1);}
sv=s0;
{/*2ce8*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); STM(((uint32_t)(i12+519)&0x3ffu),v6,7); acc=BL(acc,t,1); s0=TANDA(t,1);}
cv=c0;
{/*2cf0*/ V t=MINV(v13,v1); i1=(cv&0x3ffffu)!=0; v13=t;}
{/*2cf8*/ V t=FTOI(v12,16.0f); i8=(int16_t)(0-i1); v10=t;}
sv=s1;
{/*2d00*/ V t=BERSIH(MULV(v28,v19)); v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3); v2=BL(v2,t,3); s1=TANDA(t,3);}
sv=s0;
{/*2d08*/ V t=MAXV(v17,BC(v0,0)); i1=sv?2:0; v17=t;}
{/*2d10*/ V t=FTOI(v13,1.0f); i8=(int16_t)(i8-i1); v13=t;}
q=qn;
{/*2d18*/ V t=BERSIH(v29); i14=(int16_t)LNI(v10,3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*2d20*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); STM(((uint32_t)(i12+521)&0x3ffu),v10,7); v16=t; s1=TANDA(t,15);}
{/*2d28*/ sy=0!=i8; V t=BERSIH(ADDV(v0,VSET(q))); v6=BL(v6,t,4); s2=TANDA(t,4);}
{/*2d30*/}
sv=s0;
if(sy) goto L2fd0_0;
goto L2d38_1;
L36b8_0:
{/*36b8*/ cw=((cw<<6)|CLIPV(v15,v15))&0xffffffu; c1=cw; i10=(int16_t)(i10-1);}
{/*36c0*/ V t=BERSIH(ADDV(v21,BC(v0,0))); v21=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1); v17=t; s0=TANDA(t,15);}
cv=c0;
{/*36c8*/ V t=BERSIH(ADDV(v22,BC(v0,0))); v22=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1); v18=t; s1=TANDA(t,15);}
{/*36d0*/ V t=BERSIH(ADDV(v23,BC(v0,0))); v23=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1); v19=t; s2=TANDA(t,15);}
cv=c1;
{/*36d8*/ V t=BERSIH(ADDV(v20,BC(v0,0))); i1=(int32_t)(cv&0xfffu); v16=t; s3=TANDA(t,15);}
sv=s0;
{/*36e0*/ V t=BERSIH(ADDV(v15,BC(v0,0))); i4=i1&i3; v20=t; s0=TANDA(t,15);}
sv=s1;
{/*36e8*/ i1=i1&i6;}
sv=s2;
{/*36f0*/ sy=0==i4;}
sv=s3;
{/*36f8*/ v15=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1);}
sv=s0;
if(sy) goto L3758_0;
goto L3700_0;
L2fd0_0:
{/*2fd0*/ sy=i6<0;}
sv=s1;
{/*2fd8*/ i10=(int16_t)(i1+0);}
sv=s2;
if(sy) goto L2d38_2;
goto L2fe0_0;
L2d38_1:
{/*2d38*/ V t=BERSIH(v31); i8=i8|i6; acc=t; s0=TANDA(t,15);}
sv=s1;
{/*2d40*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); i8=i8&i11; v27=t; s1=TANDA(t,15);}
sv=s2;
{/*2d48*/ V t=MINV(v17,v1); i14=i14|i8; v17=t;}
{/*2d50*/ V t=MAXV(v16,BC(v0,0)); STW(((uint32_t)(i12+521)&0x3ffu),3,i14); v16=BL(v16,t,8);}
sv=s0;
{/*2d58*/ V t=BERSIH(SUBV(v16,v12)); ST(((uint32_t)(i12+520)&0x3ffu),v13); v25=BL(v25,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2d60*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2d68*/ V t=ITOF(v23,0.000244140625f); v5=LD(((uint32_t)(i4+2)&0x3ffu)); v23=BL(v23,t,3);}
{/*2d70*/ V t=MINV(v16,VSET(ir)); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v16=BL(v16,t,8);}
sv=s0;
{/*2d78*/ V t=BERSIH(MULV(v24,BC(v25,1))); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); acc=BL(acc,t,1); s0=TANDA(t,1);}
cv=c0;
{/*2d80*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2d88*/ V t=BERSIH(MULV(v23,BC(v6,2))); i9=(int16_t)(0-i1); v6=BL(v6,t,3); s2=TANDA(t,3);}
{/*2d90*/ V t=FTOI(v16,16.0f); v10=t;}
sv=s0;
{/*2d98*/ V t=FTOI(v17,1.0f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v17=t;}
sv=s1;
{/*2da0*/ i1=sv?2:0;}
sv=s2;
{/*2da8*/ i9=(int16_t)(i9-i1);}
{/*2db0*/ i14=(int16_t)LNI(v10,3);}
{/*2db8*/ sy=0!=i9;}
{/*2dc0*/}
if(sy) goto L3098_0;
goto L2dc8_1;
L3098_0:
{/*3098*/ sy=i7<0;}
{/*30a0*/ i10=(int16_t)(i1+0);}
if(sy) goto L2dc8_1;
goto L30a8_0;
L2dc8_1:
{/*2dc8*/ qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2dd0*/ STM(((uint32_t)(i12+522)&0x3ffu),v6,7);}
{/*2dd8*/ V t=BERSIH(v31); i9=i9|i7; acc=t; s0=TANDA(t,15);}
{/*2de0*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); i9=i9&i11; v26=t; s1=TANDA(t,15);}
{/*2de8*/ V t=MAXV(v5,BC(v0,0)); i14=i14|i9; v5=t;}
{/*2df0*/ V t=ITOF(v20,0.000244140625f); STW(((uint32_t)(i12+524)&0x3ffu),3,i14); v20=BL(v20,t,3);}
sv=s0;
{/*2df8*/ V t=BERSIH(MULV(v28,v7)); STM(((uint32_t)(i12+524)&0x3ffu),v10,7); v2=BL(v2,t,3); s0=TANDA(t,3);}
q=qn;
sv=s1;
{/*2e00*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; ST(((uint32_t)(i12+523)&0x3ffu),v17);}
{/*2e08*/ V t=BERSIH(v29); i12=(int16_t)(i12+512); acc=t; s1=TANDA(t,15);}
{/*2e10*/ V t=MINV(v5,v1); kirim(kt,data,(uint32_t)i12&0x3ffu); v5=t;}
sv=s0;
{/*2e18*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*2e20*/ sy=i3!=i2; V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*2e28*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v2=BL(v2,t,3); s1=TANDA(t,3);}
if(sy) goto L2ba0_0;
goto L2e30_0;
L2e30_0:
{/*2e30*/}
sv=s0;
{/*2e38*/}
sv=s2;
q=qn;
sv=s1;
pc=0x2e40; goto selesai;
L01d0_1:
{/*01d0*/ i2=(int16_t)(i2+2);}
sv=s0;
{/*01d8*/ i1=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*01e0*/ sy=i3!=i2;}
{/*01e8*/ i8=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
if(sy) goto L0190_1;
goto L01f0_0;
L02b8_1:
{/*02b8*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*02c0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s0=TANDA(t,15);}
{/*02c8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v16=t; s2=TANDA(t,15);}
{/*02d0*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*02d8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*02e0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v17=t; s0=TANDA(t,15);}
sv=s2;
{/*02e8*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*02f0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*02f8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v18=t; s1=TANDA(t,15);}
sv=s0;
{/*0300*/ V t=BERSIH(MULV(v6,BC(v27,0))); acc=t; s0=TANDA(t,15);}
sv=s2;
{/*0308*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0310*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*0318*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=101;}
sv=s0;
{/*0320*/ V t=BERSIH(ADDV(acc,v9)); v19=t; s0=TANDA(t,15);}
sv=s2;
switch(jt){case 0x3d30: goto L3d30_2;case 0x358: goto L0358_2;case 0x478: goto L0478_2;case 0x488: goto L0488_2;case 0x498: goto L0498_2;case 0x4a8: goto L04a8_2;case 0x4b8: goto L04b8_2;case 0x4c8: goto L04c8_2;case 0x4d8: goto L04d8_2;case 0x4e8: goto L04e8_2;case 0x4f8: goto L04f8_2;case 0x508: goto L0508_2;case 0x518: goto L0518_2;case 0x528: goto L0528_2;case 0x538: goto L0538_2;case 0x548: goto L0548_2;case 0x558: goto L0558_2;case 0x568: goto L0568_2;default:
pc=jt; goto keluar_tafsir;}
L0328_1:
{/*0328*/ i2=(int16_t)(i2+2);}
sv=s0;
{/*0330*/}
{/*0338*/ sy=i3!=i2;}
{/*0340*/}
if(sy) goto L0230_1;
goto L0348_0;
L1c48_1:
{/*1c48*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
sv=s0;
{/*1c50*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1c58*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1c60*/ i1=(int16_t)(i12+1);}
{/*1c68*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1c70*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1c78*/ i12=(int16_t)(0+496);}
{/*1c80*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*1c88*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1c90*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1c98*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1ca0*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*1ca8*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*1cb0*/}
{/*1cb8*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*1cc0*/ V t=ITOF(v20,0.000244140625f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v20=BL(v20,t,3);}
sv=s1;
{/*1cc8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
{/*1cd0*/ V t=MAXV(v5,BC(v0,0)); ST(496u,v4); v5=t;}
sv=s2;
{/*1cd8*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L1ce0_0;
L1f08_1:
{/*1f08*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
sv=s0;
{/*1f10*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1f18*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1f20*/ i1=(int16_t)(i12+1);}
{/*1f28*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1f30*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1f38*/ ST(496u,v4);}
{/*1f40*/ ST(1008u,v4);}
{/*1f48*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1f50*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1f58*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1f60*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*1f68*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*1f70*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*1f78*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*1f80*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1f88*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*1f90*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*1f98*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*1fa0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*1fa8*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*1fb0*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v3=BL(v3,t,3); s1=TANDA(t,3);}
goto L1fb8_0;
L2220_1:
{/*2220*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
sv=s0;
{/*2228*/ v19=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2230*/ v7=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2238*/ i1=(int16_t)(i12+1);}
{/*2240*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2248*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2250*/ V t=BERSIH(MULV(v19,v7)); v4=LD(((uint32_t)(i12+0)&0x3ffu)); v19=t; s0=TANDA(t,15);}
{/*2258*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2260*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2268*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
sv=s0;
{/*2270*/ V t=FTOI(v19,1.0f); ST(496u,v4); v19=t;}
{/*2278*/ V t=BERSIH(v31); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
{/*2280*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2288*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2290*/ i12=(int16_t)(0+496);}
sv=s0;
{/*2298*/ V t=BERSIH(MULV(v28,v7)); ST(((uint32_t)(i12+514)&0x3ffu),v19); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*22a0*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; ST(((uint32_t)(i12+517)&0x3ffu),v19);}
{/*22a8*/ ST(((uint32_t)(i12+520)&0x3ffu),v19);}
{/*22b0*/ V t=BERSIH(v29); ST(((uint32_t)(i12+523)&0x3ffu),v19); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*22b8*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+2)&0x3ffu),v19); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*22c0*/ V t=BERSIH(MULV(v20,VSET(q))); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*22c8*/ i1=(cv&0x3ffffu)!=0;}
sv=s1;
{/*22d0*/ i8=(int16_t)(0-i1);}
sv=s0;
{/*22d8*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+5)&0x3ffu),v19); v4=BL(v4,t,8);}
sv=s2;
{/*22e0*/ V t=BERSIH(v31); ST(((uint32_t)(i12+8)&0x3ffu),v19); acc=t; s0=TANDA(t,15);}
{/*22e8*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); qn=vuBagi(LN(v0,3),LN(v11,2)); v25=t; s1=TANDA(t,15);}
{/*22f0*/ V t=BERSIH(MULV(v28,v11)); ST(((uint32_t)(i12+11)&0x3ffu),v19); v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*22f8*/ V t=MINV(v4,VSET(ir)); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); v4=BL(v4,t,8);}
sv=s0;
goto L2300_0;
L24e8_1:
{/*24e8*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
sv=s0;
{/*24f0*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*24f8*/ i1=(int16_t)(i12+1);}
{/*2500*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2508*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2510*/ v18=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2518*/ v19=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2520*/ v27=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2528*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2530*/}
{/*2538*/ V t=BERSIH(MULV(v18,v19)); v18=t; s0=TANDA(t,15);}
{/*2540*/ i12=(int16_t)(0+496);}
{/*2548*/ qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2550*/ ST(496u,v27);}
sv=s0;
{/*2558*/ V t=FTOI(v18,1.0f); ST(1008u,v27); v18=t;}
{/*2560*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
{/*2568*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2570*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2578*/ V t=BERSIH(v29); ST(((uint32_t)(i12+514)&0x3ffu),v18); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*2580*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+517)&0x3ffu),v18); v4=t; s0=TANDA(t,15);}
{/*2588*/ V t=BERSIH(MULV(v20,VSET(q))); ST(((uint32_t)(i12+520)&0x3ffu),v18); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*2590*/ V t=BERSIH(v31); ST(((uint32_t)(i12+523)&0x3ffu),v18); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*2598*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v26=t; s1=TANDA(t,15);}
sv=s0;
{/*25a0*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+2)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s2;
{/*25a8*/ V t=BERSIH(SUBV(v4,v16)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v24=BL(v24,t,3); s0=TANDA(t,3);}
sv=s3;
{/*25b0*/ v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
sv=s1;
{/*25b8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; ST(((uint32_t)(i12+5)&0x3ffu),v18);}
{/*25c0*/ V t=MINV(v4,VSET(ir)); ST(((uint32_t)(i12+8)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s0;
{/*25c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v11,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*25d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+11)&0x3ffu),v18); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*25d8*/ V t=BERSIH(MULV(v28,v11)); i1=(cv&0x3ffffu)!=0; v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*25e0*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
goto L25e8_0;
L2810_1:
{/*2810*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
sv=s0;
{/*2818*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2820*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2828*/ i1=(int16_t)(i12+1);}
{/*2830*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2838*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2840*/ i12=(int16_t)(0+496);}
{/*2848*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2850*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2858*/ v6=LD(1006u);}
{/*2860*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),8);}
{/*2868*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*2870*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2878*/}
{/*2880*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2888*/ v11=LD(((uint32_t)(i5+0)&0x3ffu));}
sv=s1;
{/*2890*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v20=BL(v20,LD(((uint32_t)(i5+1)&0x3ffu)),8);}
{/*2898*/ ST(496u,v4);}
sv=s2;
{/*28a0*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L28a8_0;
L2ae0_1:
{/*2ae0*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
sv=s0;
{/*2ae8*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2af0*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2af8*/ i1=(int16_t)(i12+1);}
{/*2b00*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2b08*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2b10*/ ST(496u,v4);}
{/*2b18*/ ST(1008u,v4);}
{/*2b20*/ ST(434u,v4);}
{/*2b28*/ ST(946u,v4);}
{/*2b30*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2b38*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*2b40*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2b48*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*2b50*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*2b58*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*2b60*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*2b68*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2b70*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*2b78*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*2b80*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*2b88*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*2b90*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*2b98*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v2=BL(v2,t,3); s1=TANDA(t,3);}
goto L2ba0_0;
L3358_1:
{/*3358*/ i15=1645;}
sv=s0;
{/*3360*/}
goto L35a0_0;
L3368_1:
{/*3368*/ i15=1647;}
sv=s0;
{/*3370*/}
goto L3498_0;
L3378_1:
{/*3378*/ i8=(int16_t)(0-1);}
sv=s0;
{/*3380*/ jt=((uint32_t)i10*8u)&0x3fffu;}
{/*3388*/ i9=(int16_t)(0-1);}
switch(jt){case 0x2ef8: goto L2ef8_0;case 0x2fc0: goto L2fc0_0;case 0x3088: goto L3088_0;case 0x3150: goto L3150_0;default:
pc=jt; goto keluar_tafsir;}
L10b0_2:
{/*10b0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v10,1)))); i6=LDW(((uint32_t)(i4+4)&0x3ffu),3); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*10b8*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v10,0)))); v8=BL(v8,LD(((uint32_t)(i4+4)&0x3ffu)),7); v12=t; s0=TANDA(t,15);}
sv=s2;
{/*10c0*/ V t=ITOF(v1,1.0f); v9=BL(v9,LD(((uint32_t)(i4+5)&0x3ffu)),7); v2=t;}
{/*10c8*/ V t=BERSIH(MULV(v16,BC(v11,0))); i4=(int16_t)(i4+4); acc=t; s2=TANDA(t,15);}
sv=s1;
{/*10d0*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v11,1)))); STW(((uint32_t)(i4-1)&0x3ffu),2,i4); acc=t; s1=TANDA(t,15);}
sv=s0;
{/*10d8*/ V t=ITOF(v8,0.0625f); i6=(int16_t)(i6+i13); v10=BL(v10,t,7);}
{/*10e0*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v11,2)))); v1=LD(((uint32_t)(i6+0)&0x3ffu)); v13=t; s0=TANDA(t,15);}
sv=s2;
{/*10e8*/ ST(((uint32_t)(i4-4)&0x3ffu),v12);}
sv=s1;
{/*10f0*/ V t=BERSIH(v19); ST(((uint32_t)(i4-2)&0x3ffu),v2); acc=t; s1=TANDA(t,15);}
{/*10f8*/ sy=i5!=i4; V t=BERSIH(ADDV(acc,MULV(v18,BC(v10,2)))); acc=t; s2=TANDA(t,15);}
sv=s0;
{/*1100*/ V t=ITOF(v9,0.000244140625f); STM(((uint32_t)(i4-3)&0x3ffu),v13,7); v11=BL(v11,t,7);}
if(sy) goto L10b0_1;
goto L1108_0;
L1108_1:
{/*1108*/ jt=((uint32_t)i15*8u)&0x3fffu;}
sv=s0;
{/*1110*/}
sv=s2;
switch(jt){case 0x1d0: goto L01d0_2;case 0x2b8: goto L02b8_2;case 0x328: goto L0328_2;case 0x1c48: goto L1c48_2;case 0x1f08: goto L1f08_2;case 0x2220: goto L2220_2;case 0x24e8: goto L24e8_2;case 0x2810: goto L2810_2;case 0x2ae0: goto L2ae0_2;case 0x3358: goto L3358_2;case 0x3368: goto L3368_2;case 0x3378: goto L3378_2;default:
pc=jt; goto keluar_tafsir;}
L01d0_2:
{/*01d0*/ i2=(int16_t)(i2+2);}
{/*01d8*/ i1=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*01e0*/ sy=i3!=i2;}
{/*01e8*/ i8=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
if(sy) goto L0190_1;
goto L01f0_0;
L02b8_2:
{/*02b8*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s0=TANDA(t,15);}
{/*02c0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s1=TANDA(t,15);}
{/*02c8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v16=t; s2=TANDA(t,15);}
{/*02d0*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*02d8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*02e0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v17=t; s1=TANDA(t,15);}
sv=s2;
{/*02e8*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*02f0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*02f8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v18=t; s0=TANDA(t,15);}
sv=s1;
{/*0300*/ V t=BERSIH(MULV(v6,BC(v27,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0308*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0310*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0318*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=101;}
sv=s1;
{/*0320*/ V t=BERSIH(ADDV(acc,v9)); v19=t; s0=TANDA(t,15);}
sv=s2;
switch(jt){case 0x3d30: goto L3d30_2;case 0x358: goto L0358_2;case 0x478: goto L0478_2;case 0x488: goto L0488_2;case 0x498: goto L0498_2;case 0x4a8: goto L04a8_2;case 0x4b8: goto L04b8_2;case 0x4c8: goto L04c8_2;case 0x4d8: goto L04d8_2;case 0x4e8: goto L04e8_2;case 0x4f8: goto L04f8_2;case 0x508: goto L0508_2;case 0x518: goto L0518_2;case 0x528: goto L0528_2;case 0x538: goto L0538_2;case 0x548: goto L0548_2;case 0x558: goto L0558_2;case 0x568: goto L0568_2;default:
pc=jt; goto keluar_tafsir;}
L0328_2:
{/*0328*/ i2=(int16_t)(i2+2);}
{/*0330*/}
{/*0338*/ sy=i3!=i2;}
{/*0340*/}
if(sy) goto L0230_1;
goto L0348_0;
L1c48_2:
{/*1c48*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*1c50*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1c58*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1c60*/ i1=(int16_t)(i12+1);}
{/*1c68*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1c70*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1c78*/ i12=(int16_t)(0+496);}
{/*1c80*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*1c88*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1c90*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1c98*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1ca0*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*1ca8*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*1cb0*/}
{/*1cb8*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*1cc0*/ V t=ITOF(v20,0.000244140625f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v20=BL(v20,t,3);}
sv=s1;
{/*1cc8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
{/*1cd0*/ V t=MAXV(v5,BC(v0,0)); ST(496u,v4); v5=t;}
sv=s2;
{/*1cd8*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L1ce0_0;
L1f08_2:
{/*1f08*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*1f10*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1f18*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1f20*/ i1=(int16_t)(i12+1);}
{/*1f28*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1f30*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1f38*/ ST(496u,v4);}
{/*1f40*/ ST(1008u,v4);}
{/*1f48*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1f50*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1f58*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1f60*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*1f68*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*1f70*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*1f78*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*1f80*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1f88*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*1f90*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*1f98*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*1fa0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*1fa8*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*1fb0*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v3=BL(v3,t,3); s1=TANDA(t,3);}
goto L1fb8_0;
L2220_2:
{/*2220*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2228*/ v19=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2230*/ v7=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2238*/ i1=(int16_t)(i12+1);}
{/*2240*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2248*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2250*/ V t=BERSIH(MULV(v19,v7)); v4=LD(((uint32_t)(i12+0)&0x3ffu)); v19=t; s0=TANDA(t,15);}
{/*2258*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2260*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2268*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
sv=s0;
{/*2270*/ V t=FTOI(v19,1.0f); ST(496u,v4); v19=t;}
{/*2278*/ V t=BERSIH(v31); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
{/*2280*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2288*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2290*/ i12=(int16_t)(0+496);}
sv=s0;
{/*2298*/ V t=BERSIH(MULV(v28,v7)); ST(((uint32_t)(i12+514)&0x3ffu),v19); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*22a0*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; ST(((uint32_t)(i12+517)&0x3ffu),v19);}
{/*22a8*/ ST(((uint32_t)(i12+520)&0x3ffu),v19);}
{/*22b0*/ V t=BERSIH(v29); ST(((uint32_t)(i12+523)&0x3ffu),v19); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*22b8*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+2)&0x3ffu),v19); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*22c0*/ V t=BERSIH(MULV(v20,VSET(q))); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*22c8*/ i1=(cv&0x3ffffu)!=0;}
sv=s1;
{/*22d0*/ i8=(int16_t)(0-i1);}
sv=s0;
{/*22d8*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+5)&0x3ffu),v19); v4=BL(v4,t,8);}
sv=s2;
{/*22e0*/ V t=BERSIH(v31); ST(((uint32_t)(i12+8)&0x3ffu),v19); acc=t; s0=TANDA(t,15);}
{/*22e8*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); qn=vuBagi(LN(v0,3),LN(v11,2)); v25=t; s1=TANDA(t,15);}
{/*22f0*/ V t=BERSIH(MULV(v28,v11)); ST(((uint32_t)(i12+11)&0x3ffu),v19); v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*22f8*/ V t=MINV(v4,VSET(ir)); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); v4=BL(v4,t,8);}
sv=s0;
goto L2300_0;
L24e8_2:
{/*24e8*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*24f0*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*24f8*/ i1=(int16_t)(i12+1);}
{/*2500*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2508*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2510*/ v18=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2518*/ v19=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2520*/ v27=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2528*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2530*/}
{/*2538*/ V t=BERSIH(MULV(v18,v19)); v18=t; s0=TANDA(t,15);}
{/*2540*/ i12=(int16_t)(0+496);}
{/*2548*/ qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2550*/ ST(496u,v27);}
sv=s0;
{/*2558*/ V t=FTOI(v18,1.0f); ST(1008u,v27); v18=t;}
{/*2560*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
{/*2568*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2570*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2578*/ V t=BERSIH(v29); ST(((uint32_t)(i12+514)&0x3ffu),v18); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*2580*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+517)&0x3ffu),v18); v4=t; s0=TANDA(t,15);}
{/*2588*/ V t=BERSIH(MULV(v20,VSET(q))); ST(((uint32_t)(i12+520)&0x3ffu),v18); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*2590*/ V t=BERSIH(v31); ST(((uint32_t)(i12+523)&0x3ffu),v18); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*2598*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v26=t; s1=TANDA(t,15);}
sv=s0;
{/*25a0*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+2)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s2;
{/*25a8*/ V t=BERSIH(SUBV(v4,v16)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v24=BL(v24,t,3); s0=TANDA(t,3);}
sv=s3;
{/*25b0*/ v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
sv=s1;
{/*25b8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; ST(((uint32_t)(i12+5)&0x3ffu),v18);}
{/*25c0*/ V t=MINV(v4,VSET(ir)); ST(((uint32_t)(i12+8)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s0;
{/*25c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v11,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*25d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+11)&0x3ffu),v18); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*25d8*/ V t=BERSIH(MULV(v28,v11)); i1=(cv&0x3ffffu)!=0; v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*25e0*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
goto L25e8_0;
L2810_2:
{/*2810*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2818*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2820*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2828*/ i1=(int16_t)(i12+1);}
{/*2830*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2838*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2840*/ i12=(int16_t)(0+496);}
{/*2848*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2850*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2858*/ v6=LD(1006u);}
{/*2860*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),8);}
{/*2868*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*2870*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2878*/}
{/*2880*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2888*/ v11=LD(((uint32_t)(i5+0)&0x3ffu));}
sv=s1;
{/*2890*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v20=BL(v20,LD(((uint32_t)(i5+1)&0x3ffu)),8);}
{/*2898*/ ST(496u,v4);}
sv=s2;
{/*28a0*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L28a8_0;
L2ae0_2:
{/*2ae0*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2ae8*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2af0*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2af8*/ i1=(int16_t)(i12+1);}
{/*2b00*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2b08*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2b10*/ ST(496u,v4);}
{/*2b18*/ ST(1008u,v4);}
{/*2b20*/ ST(434u,v4);}
{/*2b28*/ ST(946u,v4);}
{/*2b30*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2b38*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*2b40*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2b48*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*2b50*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*2b58*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*2b60*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*2b68*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2b70*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*2b78*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*2b80*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*2b88*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*2b90*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*2b98*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v2=BL(v2,t,3); s1=TANDA(t,3);}
goto L2ba0_0;
L3358_2:
{/*3358*/ i15=1645;}
{/*3360*/}
goto L35a0_0;
L3368_2:
{/*3368*/ i15=1647;}
{/*3370*/}
goto L3498_0;
L3378_2:
{/*3378*/ i8=(int16_t)(0-1);}
{/*3380*/ jt=((uint32_t)i10*8u)&0x3fffu;}
{/*3388*/ i9=(int16_t)(0-1);}
switch(jt){case 0x2ef8: goto L2ef8_0;case 0x2fc0: goto L2fc0_0;case 0x3088: goto L3088_0;case 0x3150: goto L3150_0;default:
pc=jt; goto keluar_tafsir;}
L2e68_0:
{/*2e68*/ sy=0!=i1;}
{/*2e70*/}
if(sy) goto L2ec8_0;
goto L2e78_0;
L2ca8_2:
{/*2ca8*/ V t=BERSIH(v31); i9=i9|i5; acc=t; s0=TANDA(t,15);}
{/*2cb0*/ V t=BERSIH(ADDV(acc,MULV(v30,v15))); i9=i9&i11; v26=t; s1=TANDA(t,15);}
{/*2cb8*/ V t=MAXV(v12,BC(v0,0)); v17=LD(((uint32_t)(i7+2)&0x3ffu)); v12=BL(v12,t,8);}
{/*2cc0*/ V t=BERSIH(SUBV(v12,v8)); STM(((uint32_t)(i12+518)&0x3ffu),v10,7); v24=BL(v24,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2cc8*/ V t=BERSIH(MULV(v22,BC(v6,2))); i4=LDW(((uint32_t)(i2+0)&0x3ffu),0); v6=BL(v6,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2cd0*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; i14=i14|i9;}
{/*2cd8*/ V t=MINV(v12,VSET(ir)); STW(((uint32_t)(i12+518)&0x3ffu),3,i14); v12=BL(v12,t,8);}
sv=s2;
{/*2ce0*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v19,2)); acc=BL(acc,t,1); s1=TANDA(t,1);}
sv=s0;
{/*2ce8*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); STM(((uint32_t)(i12+519)&0x3ffu),v6,7); acc=BL(acc,t,1); s0=TANDA(t,1);}
cv=c0;
{/*2cf0*/ V t=MINV(v13,v1); i1=(cv&0x3ffffu)!=0; v13=t;}
{/*2cf8*/ V t=FTOI(v12,16.0f); i8=(int16_t)(0-i1); v10=t;}
sv=s1;
{/*2d00*/ V t=BERSIH(MULV(v28,v19)); v23=BL(v23,LD(((uint32_t)(i7+3)&0x3ffu)),3); v2=BL(v2,t,3); s1=TANDA(t,3);}
sv=s0;
{/*2d08*/ V t=MAXV(v17,BC(v0,0)); i1=sv?2:0; v17=t;}
{/*2d10*/ V t=FTOI(v13,1.0f); i8=(int16_t)(i8-i1); v13=t;}
q=qn;
{/*2d18*/ V t=BERSIH(v29); i14=(int16_t)LNI(v10,3); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*2d20*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); STM(((uint32_t)(i12+521)&0x3ffu),v10,7); v16=t; s1=TANDA(t,15);}
{/*2d28*/ sy=0!=i8; V t=BERSIH(ADDV(v0,VSET(q))); v6=BL(v6,t,4); s2=TANDA(t,4);}
{/*2d30*/}
sv=s0;
if(sy) goto L2fd0_0;
goto L2d38_1;
L2f18_0:
{/*2f18*/ i1=(cv|0xfdf7dfu)==0xffffffu;}
{/*2f20*/ sy=0!=i1;}
{/*2f28*/ i1=(cv&0x20820u)!=0;}
if(sy) goto L2ca8_2;
goto L2f30_0;
L3758_0:
{/*3758*/ ST(((uint32_t)(i9+0)&0x3ffu),v16);i9=(int16_t)(i9+1);}
{/*3760*/ ST(((uint32_t)(i9+0)&0x3ffu),v17);i9=(int16_t)(i9+1);}
{/*3768*/ ST(((uint32_t)(i9+0)&0x3ffu),v18);i9=(int16_t)(i9+1);}
{/*3770*/ sy=0==i1;}
{/*3778*/ ST(((uint32_t)(i9+0)&0x3ffu),v19);i9=(int16_t)(i9+1);}
if(sy) goto L37c8_0;
goto L3780_0;
L3700_0:
{/*3700*/ sy=0!=i1;}
{/*3708*/ i11=(int16_t)(i11-1);}
if(sy) goto L37c8_1;
goto L3710_0;
L2d38_2:
{/*2d38*/ V t=BERSIH(v31); i8=i8|i6; acc=t; s0=TANDA(t,15);}
{/*2d40*/ V t=BERSIH(ADDV(acc,MULV(v30,v19))); i8=i8&i11; v27=t; s1=TANDA(t,15);}
{/*2d48*/ V t=MINV(v17,v1); i14=i14|i8; v17=t;}
{/*2d50*/ V t=MAXV(v16,BC(v0,0)); STW(((uint32_t)(i12+521)&0x3ffu),3,i14); v16=BL(v16,t,8);}
sv=s0;
{/*2d58*/ V t=BERSIH(SUBV(v16,v12)); ST(((uint32_t)(i12+520)&0x3ffu),v13); v25=BL(v25,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2d60*/ cw=((cw<<6)|CLIPV(v27,v27))&0xffffffu; c0=cw; v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2d68*/ V t=ITOF(v23,0.000244140625f); v5=LD(((uint32_t)(i4+2)&0x3ffu)); v23=BL(v23,t,3);}
{/*2d70*/ V t=MINV(v16,VSET(ir)); v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3); v16=BL(v16,t,8);}
sv=s0;
{/*2d78*/ V t=BERSIH(MULV(v24,BC(v25,1))); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); acc=BL(acc,t,1); s0=TANDA(t,1);}
cv=c0;
{/*2d80*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); i1=(cv&0x3ffffu)!=0; acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*2d88*/ V t=BERSIH(MULV(v23,BC(v6,2))); i9=(int16_t)(0-i1); v6=BL(v6,t,3); s2=TANDA(t,3);}
{/*2d90*/ V t=FTOI(v16,16.0f); v10=t;}
sv=s0;
{/*2d98*/ V t=FTOI(v17,1.0f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v17=t;}
sv=s1;
{/*2da0*/ i1=sv?2:0;}
sv=s2;
{/*2da8*/ i9=(int16_t)(i9-i1);}
{/*2db0*/ i14=(int16_t)LNI(v10,3);}
{/*2db8*/ sy=0!=i9;}
{/*2dc0*/}
if(sy) goto L3098_0;
goto L2dc8_1;
L2fe0_0:
{/*2fe0*/ i1=(cv|0xfdf7dfu)==0xffffffu;}
{/*2fe8*/ sy=0!=i1;}
{/*2ff0*/ i1=(cv&0x20820u)!=0;}
if(sy) goto L2d38_2;
goto L2ff8_0;
L30a8_0:
{/*30a8*/ i1=(cv|0xfdf7dfu)==0xffffffu;}
{/*30b0*/ sy=0!=i1;}
{/*30b8*/ i1=(cv&0x20820u)!=0;}
if(sy) goto L2dc8_1;
goto L30c0_0;
L2ec8_0:
{/*2ec8*/ i8=LDW(((uint32_t)(i2-2)&0x3ffu),2);}
{/*2ed0*/ i9=LDW(((uint32_t)(i2-2)&0x3ffu),3);}
{/*2ed8*/ i15=LDW(((uint32_t)(i2-1)&0x3ffu),0);}
{/*2ee0*/ ST(402u,v26);}
{/*2ee8*/ i10=1503;}
{/*2ef0*/}
goto L3160_0;
L2e78_0:
{/*2e78*/ sy=i10>0;}
{/*2e80*/ i1=(cv|0xffdf7du)==0xffffffu;}
if(sy) goto L2c20_2;
goto L2e88_0;
L2f30_0:
{/*2f30*/ sy=0!=i1;}
{/*2f38*/}
if(sy) goto L2f90_0;
goto L2f40_0;
L37c8_0:
{/*37c8*/ sy=0!=i10;}
{/*37d0*/ i11=(int16_t)(i11+1);}
if(sy) goto L36b8_1;
goto L37d8_0;
L3780_0:
{/*3780*/ i1=1778;}
{/*3788*/ i11=(int16_t)(i11+2);}
goto L3858_0;
L37c8_1:
{/*37c8*/ sy=0!=i10;}
{/*37d0*/ i11=(int16_t)(i11+1);}
if(sy) goto L36b8_1;
goto L37d8_0;
L3710_0:
{/*3710*/ i1=1764;}
{/*3718*/ i11=(int16_t)(i11+2);}
goto L3858_0;
L2ff8_0:
{/*2ff8*/ sy=0!=i1;}
{/*3000*/}
if(sy) goto L3058_0;
goto L3008_0;
L30c0_0:
{/*30c0*/ sy=0!=i1;}
{/*30c8*/}
if(sy) goto L3120_0;
goto L30d0_0;
L3160_0:
{/*3160*/ v14=LD(((uint32_t)(i8+0)&0x3ffu));}
{/*3168*/ v18=LD(((uint32_t)(i9+0)&0x3ffu));}
{/*3170*/}
{/*3178*/ v3=LD(((uint32_t)(i15+0)&0x3ffu));}
{/*3180*/ ST(397u,v14);}
{/*3188*/ ST(409u,v14);}
{/*3190*/ ST(401u,v18);}
{/*3198*/ ST(405u,v3);}
{/*31a0*/ i1=(int16_t)(i12+7);}
{/*31a8*/ V t=BERSIH(v31); STW(945u,0,i1); acc=t; s0=TANDA(t,15);}
{/*31b0*/ V t=BERSIH(ADDV(acc,MULV(v30,v14))); i1=(int16_t)(i12+10); v14=t; s1=TANDA(t,15);}
{/*31b8*/ V t=BERSIH(v31); STW(945u,1,i1); acc=t; s2=TANDA(t,15);}
{/*31c0*/ V t=BERSIH(ADDV(acc,MULV(v30,v18))); v18=t; s3=TANDA(t,15);}
sv=s0;
{/*31c8*/}
sv=s1;
{/*31d0*/ cw=((cw<<6)|CLIPV(v14,v14))&0xffffffu; c0=cw; ST(394u,v14);}
sv=s2;
sv=s3;
{/*31d8*/ cw=((cw<<6)|CLIPV(v18,v18))&0xffffffu; c1=cw; ST(406u,v14);}
{/*31e0*/ ST(398u,v18);}
cv=c0;
{/*31e8*/}
{/*31f0*/}
cv=c1;
{/*31f8*/ i1=(cv|0xfdf7dfu)==0xffffffu;}
{/*3200*/ sy=0!=i1;}
{/*3208*/ i1=(cv|0xfefbefu)==0xffffffu;}
if(sy) goto L3378_0;
goto L3210_0;
L2e88_0:
{/*2e88*/ sy=0!=i1;}
{/*2e90*/ i1=(cv|0xffefbeu)==0xffffffu;}
if(sy) goto L2c20_2;
goto L2e98_0;
L2f90_0:
{/*2f90*/ i9=LDW(((uint32_t)(i2-2)&0x3ffu),3);}
{/*2f98*/ i8=LDW(((uint32_t)(i2-1)&0x3ffu),0);}
{/*2fa0*/ i15=LDW(((uint32_t)(i2-1)&0x3ffu),1);}
{/*2fa8*/ ST(402u,v27);}
{/*2fb0*/ i10=1528;}
{/*2fb8*/}
goto L3160_0;
L2f40_0:
{/*2f40*/ sy=i10>0;}
{/*2f48*/ i1=(cv|0xffdf7du)==0xffffffu;}
if(sy) goto L2ca8_2;
goto L2f50_0;
L36b8_1:
{/*36b8*/ cw=((cw<<6)|CLIPV(v15,v15))&0xffffffu; c0=cw; i10=(int16_t)(i10-1);}
{/*36c0*/ V t=BERSIH(ADDV(v21,BC(v0,0))); v21=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1); v17=t; s0=TANDA(t,15);}
{/*36c8*/ V t=BERSIH(ADDV(v22,BC(v0,0))); v22=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1); v18=t; s1=TANDA(t,15);}
{/*36d0*/ V t=BERSIH(ADDV(v23,BC(v0,0))); v23=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1); v19=t; s2=TANDA(t,15);}
cv=c0;
{/*36d8*/ V t=BERSIH(ADDV(v20,BC(v0,0))); i1=(int32_t)(cv&0xfffu); v16=t; s3=TANDA(t,15);}
sv=s0;
{/*36e0*/ V t=BERSIH(ADDV(v15,BC(v0,0))); i4=i1&i3; v20=t; s0=TANDA(t,15);}
sv=s1;
{/*36e8*/ i1=i1&i6;}
sv=s2;
{/*36f0*/ sy=0==i4;}
sv=s3;
{/*36f8*/ v15=LD(((uint32_t)(i5+0)&0x3ffu));i5=(int16_t)(i5+1);}
sv=s0;
if(sy) goto L3758_0;
goto L3700_0;
L37d8_0:
{/*37d8*/}
goto L37e0_0;
L3858_0:
{/*3858*/ V t=BERSIH(MULV(v16,BC(v30,0))); v24=BL(v24,t,8); s0=TANDA(t,8);}
{/*3860*/ V t=BERSIH(MULV(v20,BC(v30,0))); v25=BL(v25,t,8); s1=TANDA(t,8);}
sv=s0;
{/*3868*/ sy=0==i7; V t=BERSIH(SUBV(v16,BC(v24,3))); v24=t; s0=TANDA(t,15);}
sv=s1;
{/*3870*/ V t=BERSIH(SUBV(v20,BC(v25,3))); i4=(int16_t)(i7-1); v25=t; s1=TANDA(t,15);}
if(sy) goto L3898_0;
goto L3878_0;
L3058_0:
{/*3058*/ i8=LDW(((uint32_t)(i2-1)&0x3ffu),0);}
{/*3060*/ i9=LDW(((uint32_t)(i2-1)&0x3ffu),1);}
{/*3068*/ i15=LDW(((uint32_t)(i2-1)&0x3ffu),2);}
{/*3070*/ ST(402u,v26);}
{/*3078*/ i10=1553;}
{/*3080*/}
goto L3160_0;
L3008_0:
{/*3008*/ sy=i10>0;}
{/*3010*/ i1=(cv|0xffdf7du)==0xffffffu;}
if(sy) goto L2d38_2;
goto L3018_0;
L3120_0:
{/*3120*/ i9=LDW(((uint32_t)(i2-1)&0x3ffu),1);}
{/*3128*/ i8=LDW(((uint32_t)(i2-1)&0x3ffu),2);}
{/*3130*/ i15=LDW(((uint32_t)(i2-1)&0x3ffu),3);}
{/*3138*/ ST(402u,v27);}
{/*3140*/ i10=1578;}
{/*3148*/}
goto L3160_0;
L30d0_0:
{/*30d0*/ sy=i10>0;}
{/*30d8*/ i1=(cv|0xffdf7du)==0xffffffu;}
if(sy) goto L2dc8_1;
goto L30e0_0;
L3210_0:
{/*3210*/ sy=0!=i1;}
{/*3218*/ i1=(cv|0xff7df7u)==0xffffffu;}
if(sy) goto L3378_0;
goto L3220_0;
L2e98_0:
{/*2e98*/ sy=0!=i1;}
{/*2ea0*/ i1=(cv|0xff7df7u)==0xffffffu;}
if(sy) goto L2c20_2;
goto L2ea8_0;
L2f50_0:
{/*2f50*/ sy=0!=i1;}
{/*2f58*/ i1=(cv|0xffefbeu)==0xffffffu;}
if(sy) goto L2ca8_2;
goto L2f60_0;
L37e0_0:
{/*37e0*/ sy=0==i11;}
{/*37e8*/ i5=(int16_t)(i12+512);}
if(sy) goto L3848_0;
goto L37f0_0;
L3898_0:
sv=s0;
{/*3898*/ V t=ABSV(v24); v12=BL(v12,t,1);}
sv=s1;
{/*38a0*/ V t=ABSV(v25); v13=BL(v13,t,1);}
{/*38a8*/}
{/*38b0*/}
{/*38b8*/}
{/*38c0*/ V t=BERSIH(ADDV(v13,v12)); v26=BL(v26,t,7); s0=TANDA(t,7);}
{/*38c8*/}
{/*38d0*/}
{/*38d8*/}
sv=s0;
{/*38e0*/ qn=vuBagi(LN(v0,3),LN(v26,0));}
{/*38e8*/ V t=BERSIH(MULV(v20,BC(v12,0))); acc=t; s0=TANDA(t,15);}
{/*38f0*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v13,0)))); v24=t; s1=TANDA(t,15);}
{/*38f8*/ V t=BERSIH(MULV(v21,BC(v12,0))); acc=t; s2=TANDA(t,15);}
{/*3900*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v13,0)))); v25=t; s3=TANDA(t,15);}
sv=s0;
{/*3908*/ V t=BERSIH(MULV(v22,BC(v12,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*3910*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v13,0)))); v26=t; s1=TANDA(t,15);}
q=qn;
sv=s2;
{/*3918*/ V t=BERSIH(MULV(v23,BC(v12,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*3920*/ V t=BERSIH(ADDV(acc,MULV(v19,BC(v13,0)))); v27=t; s3=TANDA(t,15);}
sv=s0;
{/*3928*/ V t=BERSIH(MULV(v24,VSET(q))); v24=t; s0=TANDA(t,15);}
sv=s1;
{/*3930*/ V t=BERSIH(MULV(v25,VSET(q))); v25=t; s1=TANDA(t,15);}
sv=s2;
{/*3938*/ jt=((uint32_t)i1*8u)&0x3fffu; V t=BERSIH(MULV(v26,VSET(q))); v26=t; s2=TANDA(t,15);}
sv=s3;
{/*3940*/ V t=BERSIH(MULV(v27,VSET(q))); v27=t; s3=TANDA(t,15);}
sv=s0;
switch(jt){case 0x3720: goto L3720_0;case 0x3790: goto L3790_0;default:
pc=jt; goto keluar_tafsir;}
L3878_0:
sv=s0;
{/*3878*/ v24=MR32V(v24);}
sv=s1;
{/*3880*/ v25=MR32V(v25);}
{/*3888*/ sy=i4>0;}
{/*3890*/ i4=(int16_t)(i4-1);}
if(sy) goto L3878_1;
goto L3898_1;
L3018_0:
{/*3018*/ sy=0!=i1;}
{/*3020*/ i1=(cv|0xffefbeu)==0xffffffu;}
if(sy) goto L2d38_2;
goto L3028_0;
L30e0_0:
{/*30e0*/ sy=0!=i1;}
{/*30e8*/ i1=(cv|0xffefbeu)==0xffffffu;}
if(sy) goto L2dc8_1;
goto L30f0_0;
L3220_0:
{/*3220*/ sy=0!=i1;}
{/*3228*/ i1=(cv|0xffbefbu)==0xffffffu;}
if(sy) goto L3378_0;
goto L3230_0;
L2ea8_0:
{/*2ea8*/ sy=0!=i1;}
{/*2eb0*/ i1=(cv|0xffbefbu)==0xffffffu;}
if(sy) goto L2c20_2;
goto L2eb8_0;
L2f60_0:
{/*2f60*/ sy=0!=i1;}
{/*2f68*/ i1=(cv|0xff7df7u)==0xffffffu;}
if(sy) goto L2ca8_2;
goto L2f70_0;
L3848_0:
{/*3848*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*3850*/}
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L37f0_0:
{/*37f0*/ v20=LD(((uint32_t)(i5+0)&0x3ffu));}
{/*37f8*/ v21=LD(((uint32_t)(i5+1)&0x3ffu));}
{/*3800*/ v22=LD(((uint32_t)(i5+2)&0x3ffu));}
{/*3808*/ v23=LD(((uint32_t)(i5+3)&0x3ffu));}
{/*3810*/ ST(((uint32_t)(i9+0)&0x3ffu),v20);i9=(int16_t)(i9+1);}
{/*3818*/ ST(((uint32_t)(i9+0)&0x3ffu),v21);i9=(int16_t)(i9+1);}
{/*3820*/ ST(((uint32_t)(i9+0)&0x3ffu),v22);i9=(int16_t)(i9+1);}
{/*3828*/ ST(((uint32_t)(i9+0)&0x3ffu),v23);i9=(int16_t)(i9+1);}
{/*3830*/ i9=(int16_t)(i12+0);}
{/*3838*/ jt=((uint32_t)i2*8u)&0x3fffu;}
{/*3840*/ i12=(int16_t)(i12+512);}
switch(jt){case 0x35e0: goto L35e0_0;case 0x35f8: goto L35f8_0;case 0x3618: goto L3618_0;case 0x3630: goto L3630_0;case 0x3650: goto L3650_0;case 0x3668: goto L3668_0;default:
pc=jt; goto keluar_tafsir;}
L3720_0:
{/*3720*/ ST(((uint32_t)(i9+0)&0x3ffu),v24);i9=(int16_t)(i9+1);}
sv=s1;
{/*3728*/ ST(((uint32_t)(i9+0)&0x3ffu),v25);i9=(int16_t)(i9+1);}
sv=s2;
{/*3730*/ ST(((uint32_t)(i9+0)&0x3ffu),v26);i9=(int16_t)(i9+1);}
sv=s3;
{/*3738*/ sy=0!=i10;}
{/*3740*/ ST(((uint32_t)(i9+0)&0x3ffu),v27);i9=(int16_t)(i9+1);}
if(sy) goto L36b8_1;
goto L3748_0;
L3790_0:
{/*3790*/ ST(((uint32_t)(i9+0)&0x3ffu),v24);i9=(int16_t)(i9+1);}
sv=s1;
{/*3798*/ ST(((uint32_t)(i9+0)&0x3ffu),v25);i9=(int16_t)(i9+1);}
sv=s2;
{/*37a0*/ ST(((uint32_t)(i9+0)&0x3ffu),v26);i9=(int16_t)(i9+1);}
sv=s3;
{/*37a8*/ sy=0!=i10;}
{/*37b0*/ ST(((uint32_t)(i9+0)&0x3ffu),v27);i9=(int16_t)(i9+1);}
if(sy) goto L36b8_1;
goto L37b8_0;
L3878_1:
{/*3878*/ v24=MR32V(v24);}
{/*3880*/ v25=MR32V(v25);}
{/*3888*/ sy=i4>0;}
{/*3890*/ i4=(int16_t)(i4-1);}
if(sy) goto L3878_1;
goto L3898_1;
L3898_1:
{/*3898*/ V t=ABSV(v24); v12=BL(v12,t,1);}
{/*38a0*/ V t=ABSV(v25); v13=BL(v13,t,1);}
{/*38a8*/}
{/*38b0*/}
{/*38b8*/}
{/*38c0*/ V t=BERSIH(ADDV(v13,v12)); v26=BL(v26,t,7); s0=TANDA(t,7);}
{/*38c8*/}
{/*38d0*/}
{/*38d8*/}
sv=s0;
{/*38e0*/ qn=vuBagi(LN(v0,3),LN(v26,0));}
{/*38e8*/ V t=BERSIH(MULV(v20,BC(v12,0))); acc=t; s0=TANDA(t,15);}
{/*38f0*/ V t=BERSIH(ADDV(acc,MULV(v16,BC(v13,0)))); v24=t; s1=TANDA(t,15);}
{/*38f8*/ V t=BERSIH(MULV(v21,BC(v12,0))); acc=t; s2=TANDA(t,15);}
{/*3900*/ V t=BERSIH(ADDV(acc,MULV(v17,BC(v13,0)))); v25=t; s3=TANDA(t,15);}
sv=s0;
{/*3908*/ V t=BERSIH(MULV(v22,BC(v12,0))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*3910*/ V t=BERSIH(ADDV(acc,MULV(v18,BC(v13,0)))); v26=t; s1=TANDA(t,15);}
q=qn;
sv=s2;
{/*3918*/ V t=BERSIH(MULV(v23,BC(v12,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*3920*/ V t=BERSIH(ADDV(acc,MULV(v19,BC(v13,0)))); v27=t; s3=TANDA(t,15);}
sv=s0;
{/*3928*/ V t=BERSIH(MULV(v24,VSET(q))); v24=t; s0=TANDA(t,15);}
sv=s1;
{/*3930*/ V t=BERSIH(MULV(v25,VSET(q))); v25=t; s1=TANDA(t,15);}
sv=s2;
{/*3938*/ jt=((uint32_t)i1*8u)&0x3fffu; V t=BERSIH(MULV(v26,VSET(q))); v26=t; s2=TANDA(t,15);}
sv=s3;
{/*3940*/ V t=BERSIH(MULV(v27,VSET(q))); v27=t; s3=TANDA(t,15);}
sv=s0;
switch(jt){case 0x3720: goto L3720_0;case 0x3790: goto L3790_0;default:
pc=jt; goto keluar_tafsir;}
L3028_0:
{/*3028*/ sy=0!=i1;}
{/*3030*/ i1=(cv|0xff7df7u)==0xffffffu;}
if(sy) goto L2d38_2;
goto L3038_0;
L30f0_0:
{/*30f0*/ sy=0!=i1;}
{/*30f8*/ i1=(cv|0xff7df7u)==0xffffffu;}
if(sy) goto L2dc8_1;
goto L3100_0;
L3230_0:
{/*3230*/ sy=0!=i1;}
{/*3238*/ i1=(cv|0xffdf7du)==0xffffffu;}
if(sy) goto L3378_0;
goto L3240_0;
L2eb8_0:
{/*2eb8*/ sy=0!=i1;}
{/*2ec0*/}
if(sy) goto L2c20_2;
goto L2ec8_0;
L2f70_0:
{/*2f70*/ sy=0!=i1;}
{/*2f78*/ i1=(cv|0xffbefbu)==0xffffffu;}
if(sy) goto L2ca8_2;
goto L2f80_0;
L35e0_0:
{/*35e0*/ V t=BERSIH(ADDV(v0,BC(v0,3))); i3=(int16_t)(0+1024); v30=BL(v30,t,1); s0=TANDA(t,1);}
{/*35e8*/ i2=1727;}
{/*35f0*/ i6=(int16_t)(0+16);}
goto L3680_0;
L35f8_0:
{/*35f8*/ i7=(int16_t)(0+0);}
{/*3600*/ V t=BERSIH(SUBV(v0,BC(v0,3))); i3=(int16_t)(0+128); v30=BL(v30,t,1); s0=TANDA(t,1);}
{/*3608*/ i2=1731;}
{/*3610*/ i6=(int16_t)(0+2);}
goto L3680_0;
L3618_0:
{/*3618*/ V t=BERSIH(ADDV(v0,BC(v0,3))); i3=(int16_t)(0+64); v30=BL(v30,t,1); s0=TANDA(t,1);}
{/*3620*/ i2=1734;}
{/*3628*/ i6=(int16_t)(0+1);}
goto L3680_0;
L3630_0:
{/*3630*/ i7=(int16_t)(0+1);}
{/*3638*/ V t=BERSIH(SUBV(v0,BC(v0,3))); i3=(int16_t)(0+512); v30=BL(v30,t,1); s0=TANDA(t,1);}
{/*3640*/ i2=1738;}
{/*3648*/ i6=(int16_t)(0+8);}
goto L3680_0;
L3650_0:
{/*3650*/ V t=BERSIH(ADDV(v0,BC(v0,3))); i3=(int16_t)(0+256); v30=BL(v30,t,1); s0=TANDA(t,1);}
{/*3658*/ i2=1741;}
{/*3660*/ i6=(int16_t)(0+4);}
goto L3680_0;
L3668_0:
{/*3668*/ i10=(int16_t)(0+i11);}
{/*3670*/}
{/*3678*/ i11=(int16_t)(0+0);}
goto L3948_0;
L3748_0:
{/*3748*/}
{/*3750*/}
goto L37e0_0;
L37b8_0:
{/*37b8*/}
{/*37c0*/}
goto L37e0_0;
L3038_0:
{/*3038*/ sy=0!=i1;}
{/*3040*/ i1=(cv|0xffbefbu)==0xffffffu;}
if(sy) goto L2d38_2;
goto L3048_0;
L3100_0:
{/*3100*/ sy=0!=i1;}
{/*3108*/ i1=(cv|0xffbefbu)==0xffffffu;}
if(sy) goto L2dc8_1;
goto L3110_0;
L3240_0:
{/*3240*/ sy=0!=i1;}
{/*3248*/ i1=(cv|0xffefbeu)==0xffffffu;}
if(sy) goto L3378_0;
goto L3250_0;
L2f80_0:
{/*2f80*/ sy=0!=i1;}
{/*2f88*/}
if(sy) goto L2ca8_2;
goto L2f90_0;
L3948_0:
{/*3948*/ i3=(int16_t)(i10-3);}
{/*3950*/ i1=(int16_t)(0+8);}
{/*3958*/ sy=i3<0;}
{/*3960*/ v17=BL(v17,VSETI(i1),8);}
if(sy) goto L3d20_0;
goto L3968_0;
L3048_0:
{/*3048*/ sy=0!=i1;}
{/*3050*/}
if(sy) goto L2d38_2;
goto L3058_0;
L3110_0:
{/*3110*/ sy=0!=i1;}
{/*3118*/}
if(sy) goto L2dc8_1;
goto L3120_0;
L3250_0:
{/*3250*/ sy=0!=i1;}
{/*3258*/}
if(sy) goto L3378_0;
goto L3260_0;
L3d20_0:
{/*3d20*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*3d28*/}
switch(jt){case 0x1d0: goto L01d0_3;case 0x2b8: goto L02b8_3;case 0x328: goto L0328_3;case 0x1c48: goto L1c48_3;case 0x1f08: goto L1f08_3;case 0x2220: goto L2220_3;case 0x24e8: goto L24e8_3;case 0x2810: goto L2810_3;case 0x2ae0: goto L2ae0_3;case 0x3358: goto L3358_3;case 0x3368: goto L3368_3;case 0x3378: goto L3378_3;default:
pc=jt; goto keluar_tafsir;}
L3968_0:
{/*3968*/ V t=BERSIH(ADDV(v28,v0)); i3=(int16_t)(0+i5); v26=t; s0=TANDA(t,15);}
{/*3970*/ V t=BERSIH(ADDV(v0,BC(v0,3))); i2=LDW(945u,2); v17=BL(v17,t,4); s1=TANDA(t,4);}
{/*3978*/ V t=ITOF(v17,0.0625f); v17=BL(v17,t,8);}
sv=s0;
sv=s1;
{/*3980*/ i11=(int16_t)(i2+512);}
{/*3988*/ STW(945u,2,i11);}
{/*3990*/ i4=(int16_t)(0+32767);}
{/*3998*/ i4=(int16_t)(i4+1);}
{/*39a0*/ i7=(int16_t)(i2+1);}
{/*39a8*/ i11=(int16_t)(i10+2);}
{/*39b0*/ i11=i11|i4;}
{/*39b8*/ STW(((uint32_t)(i2+0)&0x3ffu),0,i11);}
{/*39c0*/ i11=(int16_t)(i5+i5);}
{/*39c8*/ i1=(int16_t)(i10+i10);}
{/*39d0*/ i1=(int16_t)(i1+i1);}
{/*39d8*/ i11=(int16_t)(i11+i1);}
{/*39e0*/ i6=(int16_t)(i4+2);}
{/*39e8*/ i11=(int16_t)(i11-4);}
{/*39f0*/ i3=(int16_t)(i11-i3);}
goto L39f8_0;
L3260_0:
{/*3260*/ v14=LD(((uint32_t)(i8+2)&0x3ffu));}
{/*3268*/ v18=LD(((uint32_t)(i9+2)&0x3ffu));}
{/*3270*/ v3=LD(((uint32_t)(i15+2)&0x3ffu));}
{/*3278*/}
{/*3280*/ V t=MAXV(v14,BC(v0,0)); v14=t;}
{/*3288*/ V t=MAXV(v18,BC(v0,0)); v18=t;}
{/*3290*/ V t=MAXV(v3,BC(v0,0)); v3=t;}
{/*3298*/}
{/*32a0*/ V t=MINV(v14,v1); v14=t;}
{/*32a8*/ V t=MINV(v18,v1); v18=t;}
{/*32b0*/ V t=MINV(v3,v1); v3=t;}
{/*32b8*/}
{/*32c0*/ ST(395u,v14);}
{/*32c8*/ ST(407u,v14);}
{/*32d0*/ ST(399u,v18);}
{/*32d8*/ ST(403u,v3);}
{/*32e0*/}
{/*32e8*/ v14=BL(v14,LD(((uint32_t)(i8+3)&0x3ffu)),3);}
{/*32f0*/ v18=BL(v18,LD(((uint32_t)(i9+3)&0x3ffu)),3);}
{/*32f8*/ v3=BL(v3,LD(((uint32_t)(i15+3)&0x3ffu)),3);}
{/*3300*/}
{/*3308*/ V t=ITOF(v14,0.000244140625f); v14=BL(v14,t,3);}
{/*3310*/ V t=ITOF(v18,0.000244140625f); v18=BL(v18,t,3);}
{/*3318*/ V t=ITOF(v3,0.000244140625f); v3=BL(v3,t,3);}
{/*3320*/}
{/*3328*/ ST(396u,v14);}
{/*3330*/ ST(408u,v14);}
{/*3338*/ ST(400u,v18);}
{/*3340*/ ST(404u,v3);}
{/*3348*/ i15=1643;}
{/*3350*/}
goto L3390_0;
L01d0_3:
{/*01d0*/ i2=(int16_t)(i2+2);}
{/*01d8*/ i1=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*01e0*/ sy=i3!=i2;}
{/*01e8*/ i8=LDW(((uint32_t)(i2+1)&0x3ffu),0);}
if(sy) goto L0190_1;
goto L01f0_0;
L02b8_3:
{/*02b8*/ V t=BERSIH(MULV(v6,BC(v24,0))); acc=t; s0=TANDA(t,15);}
{/*02c0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v24,1)))); acc=t; s1=TANDA(t,15);}
{/*02c8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v24,2)))); v16=t; s2=TANDA(t,15);}
{/*02d0*/ V t=BERSIH(MULV(v6,BC(v25,0))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*02d8*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v25,1)))); acc=t; s0=TANDA(t,15);}
sv=s1;
{/*02e0*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v25,2)))); v17=t; s1=TANDA(t,15);}
sv=s2;
{/*02e8*/ V t=BERSIH(MULV(v6,BC(v26,0))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*02f0*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v26,1)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*02f8*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v26,2)))); v18=t; s0=TANDA(t,15);}
sv=s1;
{/*0300*/ V t=BERSIH(MULV(v6,BC(v27,0))); acc=t; s1=TANDA(t,15);}
sv=s2;
{/*0308*/ V t=BERSIH(ADDV(acc,MULV(v7,BC(v27,1)))); acc=t; s2=TANDA(t,15);}
sv=s3;
{/*0310*/ V t=BERSIH(ADDV(acc,MULV(v8,BC(v27,2)))); acc=t; s3=TANDA(t,15);}
sv=s0;
{/*0318*/ jt=((uint32_t)i1*8u)&0x3fffu; i15=101;}
sv=s1;
{/*0320*/ V t=BERSIH(ADDV(acc,v9)); v19=t; s0=TANDA(t,15);}
sv=s2;
switch(jt){case 0x3d30: goto L3d30_2;case 0x358: goto L0358_2;case 0x478: goto L0478_2;case 0x488: goto L0488_2;case 0x498: goto L0498_2;case 0x4a8: goto L04a8_2;case 0x4b8: goto L04b8_2;case 0x4c8: goto L04c8_2;case 0x4d8: goto L04d8_2;case 0x4e8: goto L04e8_2;case 0x4f8: goto L04f8_2;case 0x508: goto L0508_2;case 0x518: goto L0518_2;case 0x528: goto L0528_2;case 0x538: goto L0538_2;case 0x548: goto L0548_2;case 0x558: goto L0558_2;case 0x568: goto L0568_2;default:
pc=jt; goto keluar_tafsir;}
L0328_3:
{/*0328*/ i2=(int16_t)(i2+2);}
{/*0330*/}
{/*0338*/ sy=i3!=i2;}
{/*0340*/}
if(sy) goto L0230_1;
goto L0348_0;
L1c48_3:
{/*1c48*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*1c50*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1c58*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1c60*/ i1=(int16_t)(i12+1);}
{/*1c68*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1c70*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1c78*/ i12=(int16_t)(0+496);}
{/*1c80*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*1c88*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1c90*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1c98*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1ca0*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*1ca8*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*1cb0*/}
{/*1cb8*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*1cc0*/ V t=ITOF(v20,0.000244140625f); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v20=BL(v20,t,3);}
sv=s1;
{/*1cc8*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
{/*1cd0*/ V t=MAXV(v5,BC(v0,0)); ST(496u,v4); v5=t;}
sv=s2;
{/*1cd8*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L1ce0_0;
L1f08_3:
{/*1f08*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*1f10*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*1f18*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*1f20*/ i1=(int16_t)(i12+1);}
{/*1f28*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*1f30*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*1f38*/ ST(496u,v4);}
{/*1f40*/ ST(1008u,v4);}
{/*1f48*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*1f50*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*1f58*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*1f60*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*1f68*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*1f70*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*1f78*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*1f80*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*1f88*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*1f90*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*1f98*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*1fa0*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*1fa8*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*1fb0*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v3=BL(v3,t,3); s1=TANDA(t,3);}
goto L1fb8_0;
L2220_3:
{/*2220*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2228*/ v19=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2230*/ v7=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2238*/ i1=(int16_t)(i12+1);}
{/*2240*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2248*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2250*/ V t=BERSIH(MULV(v19,v7)); v4=LD(((uint32_t)(i12+0)&0x3ffu)); v19=t; s0=TANDA(t,15);}
{/*2258*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2260*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2268*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
sv=s0;
{/*2270*/ V t=FTOI(v19,1.0f); ST(496u,v4); v19=t;}
{/*2278*/ V t=BERSIH(v31); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
{/*2280*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2288*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2290*/ i12=(int16_t)(0+496);}
sv=s0;
{/*2298*/ V t=BERSIH(MULV(v28,v7)); ST(((uint32_t)(i12+514)&0x3ffu),v19); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*22a0*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; ST(((uint32_t)(i12+517)&0x3ffu),v19);}
{/*22a8*/ ST(((uint32_t)(i12+520)&0x3ffu),v19);}
{/*22b0*/ V t=BERSIH(v29); ST(((uint32_t)(i12+523)&0x3ffu),v19); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*22b8*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+2)&0x3ffu),v19); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*22c0*/ V t=BERSIH(MULV(v20,VSET(q))); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*22c8*/ i1=(cv&0x3ffffu)!=0;}
sv=s1;
{/*22d0*/ i8=(int16_t)(0-i1);}
sv=s0;
{/*22d8*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+5)&0x3ffu),v19); v4=BL(v4,t,8);}
sv=s2;
{/*22e0*/ V t=BERSIH(v31); ST(((uint32_t)(i12+8)&0x3ffu),v19); acc=t; s0=TANDA(t,15);}
{/*22e8*/ V t=BERSIH(ADDV(acc,MULV(v30,v11))); qn=vuBagi(LN(v0,3),LN(v11,2)); v25=t; s1=TANDA(t,15);}
{/*22f0*/ V t=BERSIH(MULV(v28,v11)); ST(((uint32_t)(i12+11)&0x3ffu),v19); v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*22f8*/ V t=MINV(v4,VSET(ir)); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); v4=BL(v4,t,8);}
sv=s0;
goto L2300_0;
L24e8_3:
{/*24e8*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*24f0*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*24f8*/ i1=(int16_t)(i12+1);}
{/*2500*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2508*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2510*/ v18=LD(((uint32_t)(i12+8)&0x3ffu));}
{/*2518*/ v19=LD(((uint32_t)(i12+7)&0x3ffu));}
{/*2520*/ v27=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2528*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2530*/}
{/*2538*/ V t=BERSIH(MULV(v18,v19)); v18=t; s0=TANDA(t,15);}
{/*2540*/ i12=(int16_t)(0+496);}
{/*2548*/ qn=vuBagi(LN(v0,3),LN(v7,2));}
{/*2550*/ ST(496u,v27);}
sv=s0;
{/*2558*/ V t=FTOI(v18,1.0f); ST(1008u,v27); v18=t;}
{/*2560*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
{/*2568*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2570*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2578*/ V t=BERSIH(v29); ST(((uint32_t)(i12+514)&0x3ffu),v18); acc=t; s1=TANDA(t,15);}
q=qn;
sv=s0;
{/*2580*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); ST(((uint32_t)(i12+517)&0x3ffu),v18); v4=t; s0=TANDA(t,15);}
{/*2588*/ V t=BERSIH(MULV(v20,VSET(q))); ST(((uint32_t)(i12+520)&0x3ffu),v18); v6=BL(v6,t,7); s2=TANDA(t,7);}
{/*2590*/ V t=BERSIH(v31); ST(((uint32_t)(i12+523)&0x3ffu),v18); acc=t; s3=TANDA(t,15);}
sv=s1;
{/*2598*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); v26=t; s1=TANDA(t,15);}
sv=s0;
{/*25a0*/ V t=MAXV(v4,BC(v0,0)); ST(((uint32_t)(i12+2)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s2;
{/*25a8*/ V t=BERSIH(SUBV(v4,v16)); v11=LD(((uint32_t)(i5+0)&0x3ffu)); v24=BL(v24,t,3); s0=TANDA(t,3);}
sv=s3;
{/*25b0*/ v21=BL(v21,LD(((uint32_t)(i5+3)&0x3ffu)),3);}
sv=s1;
{/*25b8*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw; ST(((uint32_t)(i12+5)&0x3ffu),v18);}
{/*25c0*/ V t=MINV(v4,VSET(ir)); ST(((uint32_t)(i12+8)&0x3ffu),v18); v4=BL(v4,t,8);}
sv=s0;
{/*25c8*/ V t=BERSIH(MULV(v24,BC(v25,1))); qn=vuBagi(LN(v0,3),LN(v11,2)); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*25d0*/ V t=BERSIH(SUBV(acc,MULV(v25,BC(v24,1)))); ST(((uint32_t)(i12+11)&0x3ffu),v18); acc=BL(acc,t,1); s1=TANDA(t,1);}
cv=c0;
{/*25d8*/ V t=BERSIH(MULV(v28,v11)); i1=(cv&0x3ffffu)!=0; v3=BL(v3,t,3); s2=TANDA(t,3);}
{/*25e0*/ V t=FTOI(v4,16.0f); i8=(int16_t)(0-i1); v26=t;}
sv=s0;
goto L25e8_0;
L2810_3:
{/*2810*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2818*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2820*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2828*/ i1=(int16_t)(i12+1);}
{/*2830*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2838*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2840*/ i12=(int16_t)(0+496);}
{/*2848*/ i5=LDW(((uint32_t)(i2+0)&0x3ffu),1);}
{/*2850*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2858*/ v6=LD(1006u);}
{/*2860*/ v5=BL(v5,LD(((uint32_t)(i4+1)&0x3ffu)),8);}
{/*2868*/ V t=BERSIH(v31); i6=LDW(((uint32_t)(i2+0)&0x3ffu),2); acc=t; s0=TANDA(t,15);}
{/*2870*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v24=t; s1=TANDA(t,15);}
{/*2878*/}
{/*2880*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s2=TANDA(t,3);}
sv=s0;
{/*2888*/ v11=LD(((uint32_t)(i5+0)&0x3ffu));}
sv=s1;
{/*2890*/ cw=((cw<<6)|CLIPV(v24,v24))&0xffffffu; c0=cw; v20=BL(v20,LD(((uint32_t)(i5+1)&0x3ffu)),8);}
{/*2898*/ ST(496u,v4);}
sv=s2;
{/*28a0*/ V t=BERSIH(v29); ST(1008u,v4); acc=t; s0=TANDA(t,15);}
q=qn;
goto L28a8_0;
L2ae0_3:
{/*2ae0*/ i2=LDW(((uint32_t)(i13+1)&0x3ffu),2);}
{/*2ae8*/ i3=LDW(((uint32_t)(i13+1)&0x3ffu),3);}
{/*2af0*/ v4=LD(((uint32_t)(i12+0)&0x3ffu));}
{/*2af8*/ i1=(int16_t)(i12+1);}
{/*2b00*/ i4=LDW(((uint32_t)(i2+0)&0x3ffu),0);}
{/*2b08*/ kirim(kt,data,(uint32_t)i1&0x3ffu);}
{/*2b10*/ ST(496u,v4);}
{/*2b18*/ ST(1008u,v4);}
{/*2b20*/ ST(434u,v4);}
{/*2b28*/ ST(946u,v4);}
{/*2b30*/ v7=LD(((uint32_t)(i4+0)&0x3ffu));}
{/*2b38*/ v5=LD(((uint32_t)(i4+2)&0x3ffu));}
{/*2b40*/ v20=BL(v20,LD(((uint32_t)(i4+3)&0x3ffu)),3);}
{/*2b48*/ V t=BERSIH(v31); i12=(int16_t)(0+496); acc=t; s0=TANDA(t,15);}
{/*2b50*/ V t=BERSIH(ADDV(acc,MULV(v30,v7))); qn=vuBagi(LN(v0,3),LN(v7,2)); v26=t; s1=TANDA(t,15);}
{/*2b58*/ V t=MAXV(v5,BC(v0,0)); i5=LDW(((uint32_t)(i2+0)&0x3ffu),1); v5=t;}
{/*2b60*/ V t=ITOF(v20,0.000244140625f); v20=BL(v20,t,3);}
sv=s0;
{/*2b68*/ V t=BERSIH(MULV(v28,v7)); v2=BL(v2,t,3); s0=TANDA(t,3);}
sv=s1;
{/*2b70*/ cw=((cw<<6)|CLIPV(v26,v26))&0xffffffu; c0=cw;}
{/*2b78*/ V t=BERSIH(v29); v11=LD(((uint32_t)(i5+0)&0x3ffu)); acc=t; s1=TANDA(t,15);}
{/*2b80*/ V t=MINV(v5,v1); v5=t;}
q=qn;
sv=s0;
{/*2b88*/ V t=BERSIH(ADDV(acc,MULV(v2,VSET(q)))); v9=LD(((uint32_t)(i5+2)&0x3ffu)); v4=t; s0=TANDA(t,15);}
cv=c0;
{/*2b90*/ V t=BERSIH(MULV(v20,VSET(q))); v6=BL(v6,t,7); s2=TANDA(t,7);}
sv=s1;
{/*2b98*/ V t=BERSIH(MULV(v28,v11)); qn=vuBagi(LN(v0,3),LN(v11,2)); v2=BL(v2,t,3); s1=TANDA(t,3);}
goto L2ba0_0;
L3358_3:
{/*3358*/ i15=1645;}
{/*3360*/}
goto L35a0_0;
L3368_3:
{/*3368*/ i15=1647;}
{/*3370*/}
goto L3498_0;
L3378_3:
{/*3378*/ i8=(int16_t)(0-1);}
{/*3380*/ jt=((uint32_t)i10*8u)&0x3fffu;}
{/*3388*/ i9=(int16_t)(0-1);}
switch(jt){case 0x2ef8: goto L2ef8_0;case 0x2fc0: goto L2fc0_0;case 0x3088: goto L3088_0;case 0x3150: goto L3150_0;default:
pc=jt; goto keluar_tafsir;}
L39f8_0:
{/*39f8*/ v16=LD(((uint32_t)(i3+7)&0x3ffu));}
{/*3a00*/ v17=BL(v17,LD(((uint32_t)(i3+6)&0x3ffu)),3);}
{/*3a08*/ v18=LD(((uint32_t)(i3+5)&0x3ffu));}
{/*3a10*/}
{/*3a18*/ qn=vuBagi(LN(v0,3),LN(v16,2));}
{/*3a20*/ V t=BERSIH(MULV(v28,v16)); v26=BL(v26,t,3); s0=TANDA(t,3);}
{/*3a28*/ V t=BERSIH(v29); acc=t; s1=TANDA(t,15);}
{/*3a30*/ V t=BERSIH(ADDV(v18,BC(v17,3))); v18=t; s2=TANDA(t,15);}
sv=s0;
sv=s1;
q=qn;
sv=s2;
{/*3a38*/ V t=BERSIH(ADDV(acc,MULV(v26,VSET(q)))); v19=t; s0=TANDA(t,15);}
{/*3a40*/ V t=BERSIH(MULV(v17,VSET(q))); v20=BL(v20,t,7); s1=TANDA(t,7);}
{/*3a48*/ V t=MAXV(v18,BC(v0,0)); v18=t;}
{/*3a50*/}
sv=s0;
{/*3a58*/ V t=MAXV(v19,BC(v0,0)); v19=BL(v19,t,8);}
sv=s1;
{/*3a60*/ V t=BERSIH(SUBV(v19,v22)); ST(((uint32_t)(i7+0)&0x3ffu),v20); v23=BL(v23,t,3); s0=TANDA(t,3);}
{/*3a68*/ V t=MINV(v19,VSET(ir)); v19=BL(v19,t,8);}
sv=s0;
{/*3a70*/ V t=BERSIH(MULV(v23,BC(v24,1))); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*3a78*/ V t=BERSIH(SUBV(acc,MULV(v24,BC(v23,1)))); acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*3a80*/ V t=FTOI(v19,16.0f); v25=t;}
sv=s0;
{/*3a88*/}
sv=s1;
{/*3a90*/}
{/*3a98*/ V t=MINV(v18,v1); i1=sv?2:0; v18=t;}
{/*3aa0*/ i8=(int16_t)(0-i1);}
{/*3aa8*/ i6=(int16_t)(i6-1);}
{/*3ab0*/ i8=i8|i6;}
{/*3ab8*/ i9=(int16_t)LNI(v25,3);}
{/*3ac0*/ STM(((uint32_t)(i7+2)&0x3ffu),v25,7);}
{/*3ac8*/ V t=FTOI(v18,1.0f); i8=i8&i4; v18=t;}
{/*3ad0*/ i9=i9|i8;}
{/*3ad8*/ STW(((uint32_t)(i7+2)&0x3ffu),3,i9);}
{/*3ae0*/}
{/*3ae8*/ ST(((uint32_t)(i7+1)&0x3ffu),v18);}
{/*3af0*/ i10=(int16_t)(i10-1);}
{/*3af8*/ i7=(int16_t)(i7+3);}
{/*3b00*/ sy=0==i10;}
{/*3b08*/ i3=(int16_t)(i11-i3);}
if(sy) goto L3c30_0;
goto L3b10_0;
L3390_0:
{/*3390*/ ST(479u,v12);}
{/*3398*/ ST(478u,v13);}
{/*33a0*/ ST(477u,v14);}
{/*33a8*/ ST(476u,v15);}
{/*33b0*/ ST(475u,v16);}
{/*33b8*/ ST(474u,v17);}
{/*33c0*/ ST(473u,v18);}
{/*33c8*/ ST(472u,v19);}
{/*33d0*/ ST(471u,v20);}
{/*33d8*/ ST(470u,v21);}
{/*33e0*/ ST(469u,v22);}
{/*33e8*/ ST(468u,v23);}
{/*33f0*/ ST(991u,v24);}
{/*33f8*/ ST(990u,v25);}
{/*3400*/ ST(989u,v26);}
{/*3408*/ ST(988u,v27);}
{/*3410*/ ST(985u,v30);}
{/*3418*/ STW(984u,0,i2);}
{/*3420*/ STW(984u,1,i3);}
{/*3428*/ STW(984u,2,i4);}
{/*3430*/ STW(984u,3,i5);}
{/*3438*/ STW(983u,0,i6);}
{/*3440*/ STW(983u,1,i7);}
{/*3448*/ STW(983u,2,i8);}
{/*3450*/ STW(983u,3,i9);}
{/*3458*/ STW(982u,0,i10);}
{/*3460*/ STW(982u,1,i11);}
{/*3468*/ STW(982u,2,i12);}
{/*3470*/ STW(982u,3,i13);}
{/*3478*/ STW(981u,0,i14);}
{/*3480*/}
{/*3488*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*3490*/}
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L3c30_0:
{/*3c30*/ i5=LDW(945u,0);}
{/*3c38*/}
{/*3c40*/}
{/*3c48*/}
{/*3c50*/ v18=LD(((uint32_t)(i5+2)&0x3ffu));}
{/*3c58*/ v16=LD(((uint32_t)(i5+0)&0x3ffu));}
{/*3c60*/ v17=LD(((uint32_t)(i5+1)&0x3ffu));}
{/*3c68*/}
{/*3c70*/ i8=(int16_t)LNI(v18,3);}
{/*3c78*/ ST(((uint32_t)(i7+0)&0x3ffu),v16);}
{/*3c80*/ ST(((uint32_t)(i7+1)&0x3ffu),v17);}
{/*3c88*/ STM(((uint32_t)(i7+2)&0x3ffu),v18,7);}
{/*3c90*/ i8=i8|i4;}
{/*3c98*/ STW(((uint32_t)(i7+2)&0x3ffu),3,i8);}
{/*3ca0*/ i5=LDW(945u,1);}
{/*3ca8*/}
{/*3cb0*/}
{/*3cb8*/}
{/*3cc0*/ v18=LD(((uint32_t)(i5+2)&0x3ffu));}
{/*3cc8*/ v16=LD(((uint32_t)(i5+0)&0x3ffu));}
{/*3cd0*/ v17=LD(((uint32_t)(i5+1)&0x3ffu));}
{/*3cd8*/}
{/*3ce0*/ i8=(int16_t)LNI(v18,3);}
{/*3ce8*/ ST(((uint32_t)(i7+3)&0x3ffu),v16);}
{/*3cf0*/ ST(((uint32_t)(i7+4)&0x3ffu),v17);}
{/*3cf8*/ STM(((uint32_t)(i7+5)&0x3ffu),v18,7);}
{/*3d00*/ i8=i8|i4;}
{/*3d08*/ STW(((uint32_t)(i7+5)&0x3ffu),3,i8);}
{/*3d10*/ jt=((uint32_t)i15*8u)&0x3fffu;}
{/*3d18*/ kirim(kt,data,(uint32_t)i2&0x3ffu);}
switch(jt){case 0x1d0: goto L01d0_0;case 0x2b8: goto L02b8_0;case 0x328: goto L0328_0;case 0x1c48: goto L1c48_0;case 0x1f08: goto L1f08_0;case 0x2220: goto L2220_0;case 0x24e8: goto L24e8_0;case 0x2810: goto L2810_0;case 0x2ae0: goto L2ae0_0;case 0x3358: goto L3358_0;case 0x3368: goto L3368_0;case 0x3378: goto L3378_0;default:
pc=jt; goto keluar_tafsir;}
L3b10_0:
{/*3b10*/ v16=LD(((uint32_t)(i3+7)&0x3ffu));}
{/*3b18*/ v17=BL(v17,LD(((uint32_t)(i3+6)&0x3ffu)),3);}
{/*3b20*/ v18=LD(((uint32_t)(i3+5)&0x3ffu));}
{/*3b28*/}
{/*3b30*/ qn=vuBagi(LN(v0,3),LN(v16,2));}
{/*3b38*/ V t=BERSIH(MULV(v28,v16)); v26=BL(v26,t,3); s0=TANDA(t,3);}
{/*3b40*/ V t=BERSIH(v29); acc=t; s1=TANDA(t,15);}
{/*3b48*/ V t=BERSIH(ADDV(v18,BC(v17,3))); v18=t; s2=TANDA(t,15);}
sv=s0;
sv=s1;
q=qn;
sv=s2;
{/*3b50*/ V t=BERSIH(ADDV(acc,MULV(v26,VSET(q)))); v22=t; s0=TANDA(t,15);}
{/*3b58*/ V t=BERSIH(MULV(v17,VSET(q))); v20=BL(v20,t,7); s1=TANDA(t,7);}
{/*3b60*/ V t=MAXV(v18,BC(v0,0)); v18=t;}
{/*3b68*/}
sv=s0;
{/*3b70*/ V t=MAXV(v22,BC(v0,0)); v22=BL(v22,t,8);}
sv=s1;
{/*3b78*/ V t=BERSIH(SUBV(v22,v19)); ST(((uint32_t)(i7+0)&0x3ffu),v20); v24=BL(v24,t,3); s0=TANDA(t,3);}
{/*3b80*/ V t=MINV(v22,VSET(ir)); v22=BL(v22,t,8);}
sv=s0;
{/*3b88*/ V t=BERSIH(MULV(v23,BC(v24,1))); acc=BL(acc,t,1); s0=TANDA(t,1);}
{/*3b90*/ V t=BERSIH(SUBV(acc,MULV(v24,BC(v23,1)))); acc=BL(acc,t,1); s1=TANDA(t,1);}
{/*3b98*/ V t=FTOI(v22,16.0f); v25=t;}
sv=s0;
{/*3ba0*/}
sv=s1;
{/*3ba8*/}
{/*3bb0*/ V t=MINV(v18,v1); i1=sv?2:0; v18=t;}
{/*3bb8*/ i8=(int16_t)(0-i1);}
{/*3bc0*/ i6=(int16_t)(i6-1);}
{/*3bc8*/ i8=i8|i6;}
{/*3bd0*/ i9=(int16_t)LNI(v25,3);}
{/*3bd8*/ STM(((uint32_t)(i7+2)&0x3ffu),v25,7);}
{/*3be0*/ V t=FTOI(v18,1.0f); i8=i8&i4; v18=t;}
{/*3be8*/ i9=i9|i8;}
{/*3bf0*/ STW(((uint32_t)(i7+2)&0x3ffu),3,i9);}
{/*3bf8*/}
{/*3c00*/ ST(((uint32_t)(i7+1)&0x3ffu),v18);}
{/*3c08*/ i10=(int16_t)(i10-1);}
{/*3c10*/ i7=(int16_t)(i7+3);}
{/*3c18*/ i3=(int16_t)(i11-i3);}
{/*3c20*/ sy=0!=i10;}
{/*3c28*/ i3=(int16_t)(i3-4);}
if(sy) goto L39f8_0;
goto L3c30_0;
selesai: k.lanjut=false; goto simpan;
keluar_tafsir: k.lanjut=true; goto simpan;
simpan:
SDV(k.vf[1],v1);SDV(k.vf[2],v2);SDV(k.vf[3],v3);SDV(k.vf[4],v4);SDV(k.vf[5],v5);SDV(k.vf[6],v6);SDV(k.vf[7],v7);SDV(k.vf[8],v8);SDV(k.vf[9],v9);SDV(k.vf[10],v10);SDV(k.vf[11],v11);SDV(k.vf[12],v12);SDV(k.vf[13],v13);SDV(k.vf[14],v14);SDV(k.vf[15],v15);SDV(k.vf[16],v16);SDV(k.vf[17],v17);SDV(k.vf[18],v18);SDV(k.vf[19],v19);SDV(k.vf[20],v20);SDV(k.vf[21],v21);SDV(k.vf[22],v22);SDV(k.vf[23],v23);SDV(k.vf[24],v24);SDV(k.vf[25],v25);SDV(k.vf[26],v26);SDV(k.vf[27],v27);SDV(k.vf[28],v28);SDV(k.vf[29],v29);SDV(k.vf[30],v30);SDV(k.vf[31],v31);SDV(k.acc,acc);
k.vi[1]=i1;k.vi[2]=i2;k.vi[3]=i3;k.vi[4]=i4;k.vi[5]=i5;k.vi[6]=i6;k.vi[7]=i7;k.vi[8]=i8;k.vi[9]=i9;k.vi[10]=i10;k.vi[11]=i11;k.vi[12]=i12;k.vi[13]=i13;k.vi[14]=i14;k.vi[15]=i15;
*k.q=q;*k.i=ir;*k.cw=cw;*k.cv=cv;*k.status=(*k.status&~2u)|(sv?2u:0u);k.pc=pc;return true;
}
