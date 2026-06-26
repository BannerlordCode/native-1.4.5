/* Subsystem: image_compare — grouped by name-prefix + call-graph affinity. */

/* sum_squared_diff_rgba8 @ 0x180021700 */

int sum_squared_diff_rgba8(undefined4 *param_1,longlong param_2,int param_3,int param_4,undefined4 *param_5,
                 longlong param_6,int param_7,int *param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  undefined7 uVar13;
  ushort uVar14;
  ulonglong uVar15;
  uint3 uVar16;
  undefined5 uVar17;
  ulonglong uVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  short sVar24;
  undefined1 uVar28;
  short sVar30;
  undefined1 uVar33;
  short sVar34;
  undefined1 uVar36;
  short sVar37;
  undefined8 uVar25;
  byte bVar27;
  undefined1 uVar29;
  byte bVar31;
  undefined1 uVar32;
  undefined1 uVar35;
  undefined1 uVar38;
  ulonglong uVar26;
  byte bVar39;
  short sVar40;
  byte bVar44;
  short sVar41;
  undefined1 uVar45;
  short sVar46;
  short sVar51;
  short sVar54;
  undefined8 uVar42;
  byte bVar50;
  ushort uVar47;
  short sVar48;
  undefined2 uVar49;
  short sVar52;
  undefined2 uVar53;
  short sVar55;
  undefined1 uVar57;
  undefined2 uVar56;
  undefined8 uVar43;
  undefined1 uVar58;
  short sVar59;
  undefined1 uVar63;
  short sVar64;
  undefined1 uVar66;
  short sVar67;
  undefined1 uVar69;
  undefined8 in_MM4;
  undefined1 uVar62;
  undefined1 uVar65;
  undefined1 uVar68;
  short sVar70;
  undefined1 uVar71;
  undefined8 uVar60;
  undefined8 uVar61;
  undefined8 uVar72;
  int iVar73;
  undefined8 uVar74;
  
  uVar72 = 0;
  uVar74 = 0;
  param_7 = param_7 >> 1;
  sVar24 = (short)DAT_180eb0980;
  sVar30 = (short)((ulonglong)DAT_180eb0980 >> 0x10);
  sVar34 = (short)((ulonglong)DAT_180eb0980 >> 0x20);
  sVar37 = (short)((ulonglong)DAT_180eb0980 >> 0x30);
  if (param_3 == 0) {
    if (param_4 == 0) {
      do {
        uVar3 = *param_1;
        uVar4 = *(undefined4 *)((longlong)param_1 + param_2);
        uVar5 = *param_5;
        uVar6 = *(undefined4 *)((longlong)param_5 + param_6);
        uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
        uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
        uVar12 = (ushort)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28);
        uVar13 = CONCAT25(uVar12,CONCAT14((char)((uint)uVar6 >> 0x10),uVar6));
        uVar26 = (ulonglong)
                 CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar6) >> 0x18),
                          (char)((uint)uVar6 >> 8)) & 0xffffffff00ff;
        uVar14 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
        sVar40 = ((ushort)uVar4 & 0xff) - (ushort)(byte)uVar6;
        sVar46 = (ushort)(byte)((uint)uVar4 >> 8) - (short)uVar26;
        sVar51 = (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >> 0x20) -
                 (short)((uint7)uVar13 >> 0x20);
        sVar54 = (uVar11 >> 8) - (uVar12 >> 8);
        uVar42 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
        sVar24 = (ushort)(byte)uVar3 - (ushort)(byte)uVar5;
        sVar30 = (ushort)(byte)((uint)uVar3 >> 8) - (ushort)(byte)((uint)uVar5 >> 8);
        sVar34 = (short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >> 0x20) -
                 (short)(CONCAT25(uVar14,CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >> 0x20);
        sVar37 = (uVar10 >> 8) - (uVar14 >> 8);
        uVar25 = CONCAT26(sVar37,CONCAT24(sVar34,CONCAT22(sVar30,sVar24)));
        uVar42 = pmaddwd(uVar42,uVar42);
        sVar24 = (short)uVar72 + sVar40 + sVar24;
        sVar30 = (short)((ulonglong)uVar72 >> 0x10) + sVar46 + sVar30;
        uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar54 + sVar37,
                          CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar51 + sVar34,
                                   CONCAT22(sVar30,sVar24)));
        uVar25 = pmaddwd(uVar25,uVar25);
        iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
        uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                          (int)((ulonglong)uVar25 >> 0x20),iVar73);
        param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
        param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
        iVar19 = param_7 + -1;
        bVar9 = 0 < param_7;
        param_7 = iVar19;
      } while (iVar19 != 0 && bVar9);
      uVar25 = pshufw(in_MM4,uVar72,0xe);
      uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar6),uVar74,0xe);
      sVar24 = sVar24 + (short)uVar25;
      sVar30 = sVar30 + (short)((ulonglong)uVar25 >> 0x10);
      iVar19 = CONCAT22(-(ushort)(sVar24 < 0),sVar24);
      *param_8 = iVar73 + (int)uVar72;
      uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar30 < 0),sVar30),iVar19),0xe);
      return iVar19 + (int)uVar72;
    }
    if (param_4 == 8) {
      do {
        uVar3 = *param_1;
        uVar4 = *(undefined4 *)((longlong)param_1 + param_2);
        uVar21 = *(uint *)((longlong)param_1 + param_2 * 2);
        uVar5 = *param_5;
        bVar23 = pavgb((char)uVar3,(char)uVar4);
        uVar45 = (undefined1)((uint)uVar4 >> 8);
        bVar27 = pavgb((char)((uint)uVar3 >> 8),uVar45);
        uVar29 = (undefined1)((uint)uVar4 >> 0x10);
        uVar28 = pavgb((char)((uint)uVar3 >> 0x10),uVar29);
        uVar32 = (undefined1)((uint)uVar4 >> 0x18);
        bVar31 = pavgb((char)((uint)uVar3 >> 0x18),uVar32);
        pavgb(0,0);
        pavgb(0,0);
        pavgb(0,0);
        pavgb(0,0);
        uVar3 = *(undefined4 *)((longlong)param_5 + param_6);
        bVar39 = pavgb((char)uVar4,(char)uVar21);
        bVar44 = pavgb(uVar45,(char)(uVar21 >> 8));
        uVar45 = pavgb(uVar29,(char)(uVar21 >> 0x10));
        bVar50 = pavgb(uVar32,(char)(uVar21 >> 0x18));
        pavgb(0,0);
        pavgb(0,0);
        pavgb(0,0);
        pavgb(0,0);
        uVar10 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
        uVar11 = (ushort)(((uint7)bVar50 << 0x30) >> 0x28);
        uVar12 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
        uVar13 = CONCAT25(uVar12,CONCAT14((char)((uint)uVar3 >> 0x10),uVar3));
        uVar26 = (ulonglong)
                 CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar3) >> 0x18),
                          (char)((uint)uVar3 >> 8)) & 0xffffffff00ff;
        uVar14 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
        sVar40 = (ushort)bVar39 - (ushort)(byte)uVar3;
        sVar46 = (ushort)bVar44 - (short)uVar26;
        sVar51 = (short)CONCAT21(uVar11,uVar45) - (short)((uint7)uVar13 >> 0x20);
        sVar54 = (uVar11 >> 8) - (uVar12 >> 8);
        uVar42 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
        sVar24 = (ushort)bVar23 - (ushort)(byte)uVar5;
        sVar30 = (ushort)bVar27 - (ushort)(byte)((uint)uVar5 >> 8);
        sVar34 = (short)CONCAT21(uVar10,uVar28) -
                 (short)(CONCAT25(uVar14,CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >> 0x20);
        sVar37 = (uVar10 >> 8) - (uVar14 >> 8);
        uVar25 = CONCAT26(sVar37,CONCAT24(sVar34,CONCAT22(sVar30,sVar24)));
        uVar42 = pmaddwd(uVar42,uVar42);
        sVar24 = (short)uVar72 + sVar40 + sVar24;
        sVar30 = (short)((ulonglong)uVar72 >> 0x10) + sVar46 + sVar30;
        uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar54 + sVar37,
                          CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar51 + sVar34,
                                   CONCAT22(sVar30,sVar24)));
        uVar25 = pmaddwd(uVar25,uVar25);
        iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
        uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                          (int)((ulonglong)uVar25 >> 0x20),iVar73);
        param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
        param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
        iVar19 = param_7 + -1;
        bVar9 = 0 < param_7;
        param_7 = iVar19;
      } while (iVar19 != 0 && bVar9);
      uVar25 = pshufw((ulonglong)uVar21,uVar72,0xe);
      uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar3),uVar74,0xe);
      sVar24 = sVar24 + (short)uVar25;
      sVar30 = sVar30 + (short)((ulonglong)uVar25 >> 0x10);
      iVar19 = CONCAT22(-(ushort)(sVar24 < 0),sVar24);
      *param_8 = iVar73 + (int)uVar72;
      uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar30 < 0),sVar30),iVar19),0xe);
      return iVar19 + (int)uVar72;
    }
    uVar21 = param_4 << 5;
    do {
      uVar3 = *param_1;
      uVar4 = *(undefined4 *)((longlong)param_1 + param_2);
      uVar5 = *(undefined4 *)((longlong)param_1 + param_2 * 2);
      uVar6 = *(undefined4 *)((longlong)param_5 + param_6);
      uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
      uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
      sVar40 = (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >> 0x20);
      uVar12 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
      uVar25 = *(undefined8 *)(&DAT_180eb0990 + uVar21);
      uVar42 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
      uVar47 = (ushort)(byte)((uint)uVar4 >> 8);
      uVar11 = uVar11 >> 8;
      uVar14 = (ushort)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28);
      uVar13 = CONCAT25(uVar14,CONCAT14((char)((uint)uVar6 >> 0x10),uVar6));
      uVar26 = (ulonglong)
               CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar6) >> 0x18),
                        (char)((uint)uVar6 >> 8)) & 0xffffffff00ff;
      uVar60 = *(undefined8 *)(&DAT_180eb0990 + uVar21);
      uVar1 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
      sVar59 = (ushort)(byte)uVar5 * (short)uVar1;
      sVar64 = (ushort)(byte)((uint)uVar5 >> 8) * (short)((ulonglong)uVar1 >> 0x10);
      sVar67 = (short)(CONCAT25(uVar12,CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >> 0x20) *
               (short)((ulonglong)uVar1 >> 0x20);
      sVar70 = (uVar12 >> 8) * (short)((ulonglong)uVar1 >> 0x30);
      uVar5 = *param_5;
      uVar25 = psraw(CONCAT26((uVar10 >> 8) * (short)((ulonglong)uVar25 >> 0x30) + sVar37 +
                              (short)((ulonglong)uVar42 >> 0x30) * uVar11,
                              CONCAT24((short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10),
                                                                        uVar3)) >> 0x20) *
                                       (short)((ulonglong)uVar25 >> 0x20) + sVar34 +
                                       (short)((ulonglong)uVar42 >> 0x20) * sVar40,
                                       CONCAT22((ushort)(byte)((uint)uVar3 >> 8) *
                                                (short)((ulonglong)uVar25 >> 0x10) + sVar30 +
                                                (short)((ulonglong)uVar42 >> 0x10) * uVar47,
                                                (ushort)(byte)uVar3 * (short)uVar25 + sVar24 +
                                                (short)uVar42 * (ushort)(byte)uVar4))),4);
      uVar42 = psraw(CONCAT26(uVar11 * (short)((ulonglong)uVar60 >> 0x30) + sVar37 + sVar70,
                              CONCAT24(sVar40 * (short)((ulonglong)uVar60 >> 0x20) + sVar34 + sVar67
                                       ,CONCAT22(uVar47 * (short)((ulonglong)uVar60 >> 0x10) +
                                                 sVar30 + sVar64,
                                                 (ushort)(byte)uVar4 * (short)uVar60 + sVar24 +
                                                 sVar59))),4);
      uVar10 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
      sVar41 = (short)uVar42 - (ushort)(byte)uVar6;
      sVar48 = (short)((ulonglong)uVar42 >> 0x10) - (short)uVar26;
      sVar52 = (short)((ulonglong)uVar42 >> 0x20) - (short)((uint7)uVar13 >> 0x20);
      sVar55 = (short)((ulonglong)uVar42 >> 0x30) - (uVar14 >> 8);
      uVar42 = CONCAT26(sVar55,CONCAT24(sVar52,CONCAT22(sVar48,sVar41)));
      sVar40 = (short)uVar25 - (ushort)(byte)uVar5;
      sVar46 = (short)((ulonglong)uVar25 >> 0x10) - (ushort)(byte)((uint)uVar5 >> 8);
      sVar51 = (short)((ulonglong)uVar25 >> 0x20) -
               (short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar5 >> 0x10),uVar5)) >> 0x20);
      sVar54 = (short)((ulonglong)uVar25 >> 0x30) - (uVar10 >> 8);
      uVar25 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
      uVar42 = pmaddwd(uVar42,uVar42);
      sVar40 = (short)uVar72 + sVar41 + sVar40;
      sVar46 = (short)((ulonglong)uVar72 >> 0x10) + sVar48 + sVar46;
      uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar55 + sVar54,
                        CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar52 + sVar51,
                                 CONCAT22(sVar46,sVar40)));
      uVar25 = pmaddwd(uVar25,uVar25);
      iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
      uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                        (int)((ulonglong)uVar25 >> 0x20),iVar73);
      param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
      param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
      iVar19 = param_7 + -1;
      bVar9 = 0 < param_7;
      param_7 = iVar19;
    } while (iVar19 != 0 && bVar9);
    uVar25 = pshufw(CONCAT26(sVar70,CONCAT24(sVar67,CONCAT22(sVar64,sVar59))),uVar72,0xe);
    uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar6),uVar74,0xe);
    sVar40 = sVar40 + (short)uVar25;
    sVar46 = sVar46 + (short)((ulonglong)uVar25 >> 0x10);
    iVar19 = CONCAT22(-(ushort)(sVar40 < 0),sVar40);
    *param_8 = iVar73 + (int)uVar72;
    uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar46 < 0),sVar46),iVar19),0xe);
    return iVar19 + (int)uVar72;
  }
  if (param_3 != 8) {
    if (param_4 == 0) {
      uVar21 = param_3 << 5;
      do {
        uVar3 = *param_1;
        uVar4 = *(undefined4 *)((longlong)param_1 + 1);
        uVar5 = *(undefined4 *)((longlong)param_1 + param_2);
        uVar6 = *(undefined4 *)((longlong)param_1 + param_2 + 1);
        uVar7 = *(undefined4 *)((longlong)param_5 + param_6);
        uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
        uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
        uVar12 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
        uVar14 = (ushort)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28);
        uVar25 = *(undefined8 *)(&DAT_180eb0990 + uVar21);
        uVar42 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
        uVar47 = (ushort)(((uint7)(byte)((uint)uVar7 >> 0x18) << 0x30) >> 0x28);
        uVar13 = CONCAT25(uVar47,CONCAT14((char)((uint)uVar7 >> 0x10),uVar7));
        uVar26 = (ulonglong)
                 CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar7) >> 0x18),
                          (char)((uint)uVar7 >> 8)) & 0xffffffff00ff;
        uVar60 = *(undefined8 *)(&DAT_180eb0990 + uVar21);
        uVar1 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
        sVar59 = (ushort)(byte)uVar6 * (short)uVar1;
        sVar64 = (ushort)(byte)((uint)uVar6 >> 8) * (short)((ulonglong)uVar1 >> 0x10);
        sVar67 = (short)(CONCAT25(uVar14,CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >> 0x20) *
                 (short)((ulonglong)uVar1 >> 0x20);
        sVar70 = (uVar14 >> 8) * (short)((ulonglong)uVar1 >> 0x30);
        uVar6 = *param_5;
        uVar25 = psraw(CONCAT26((uVar10 >> 8) * (short)((ulonglong)uVar25 >> 0x30) + sVar37 +
                                (uVar11 >> 8) * (short)((ulonglong)uVar42 >> 0x30),
                                CONCAT24((short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10
                                                                                ),uVar3)) >> 0x20) *
                                         (short)((ulonglong)uVar25 >> 0x20) + sVar34 +
                                         (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10
                                                                                ),uVar4)) >> 0x20) *
                                         (short)((ulonglong)uVar42 >> 0x20),
                                         CONCAT22((ushort)(byte)((uint)uVar3 >> 8) *
                                                  (short)((ulonglong)uVar25 >> 0x10) + sVar30 +
                                                  (ushort)(byte)((uint)uVar4 >> 8) *
                                                  (short)((ulonglong)uVar42 >> 0x10),
                                                  (ushort)(byte)uVar3 * (short)uVar25 + sVar24 +
                                                  (ushort)(byte)uVar4 * (short)uVar42))),4);
        uVar42 = psraw(CONCAT26((uVar12 >> 8) * (short)((ulonglong)uVar60 >> 0x30) + sVar37 + sVar70
                                ,CONCAT24((short)(CONCAT25(uVar12,CONCAT14((char)((uint)uVar5 >>
                                                                                 0x10),uVar5)) >>
                                                 0x20) * (short)((ulonglong)uVar60 >> 0x20) + sVar34
                                          + sVar67,CONCAT22((ushort)(byte)((uint)uVar5 >> 8) *
                                                            (short)((ulonglong)uVar60 >> 0x10) +
                                                            sVar30 + sVar64,
                                                            (ushort)(byte)uVar5 * (short)uVar60 +
                                                            sVar24 + sVar59))),4);
        uVar10 = (ushort)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28);
        sVar41 = (short)uVar42 - (ushort)(byte)uVar7;
        sVar48 = (short)((ulonglong)uVar42 >> 0x10) - (short)uVar26;
        sVar52 = (short)((ulonglong)uVar42 >> 0x20) - (short)((uint7)uVar13 >> 0x20);
        sVar55 = (short)((ulonglong)uVar42 >> 0x30) - (uVar47 >> 8);
        uVar42 = CONCAT26(sVar55,CONCAT24(sVar52,CONCAT22(sVar48,sVar41)));
        sVar40 = (short)uVar25 - (ushort)(byte)uVar6;
        sVar46 = (short)((ulonglong)uVar25 >> 0x10) - (ushort)(byte)((uint)uVar6 >> 8);
        sVar51 = (short)((ulonglong)uVar25 >> 0x20) -
                 (short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >> 0x20);
        sVar54 = (short)((ulonglong)uVar25 >> 0x30) - (uVar10 >> 8);
        uVar25 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
        uVar42 = pmaddwd(uVar42,uVar42);
        sVar40 = (short)uVar72 + sVar41 + sVar40;
        sVar46 = (short)((ulonglong)uVar72 >> 0x10) + sVar48 + sVar46;
        uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar55 + sVar54,
                          CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar52 + sVar51,
                                   CONCAT22(sVar46,sVar40)));
        uVar25 = pmaddwd(uVar25,uVar25);
        iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
        uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                          (int)((ulonglong)uVar25 >> 0x20),iVar73);
        param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
        param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
        iVar19 = param_7 + -1;
        bVar9 = 0 < param_7;
        param_7 = iVar19;
      } while (iVar19 != 0 && bVar9);
      uVar25 = pshufw(CONCAT26(sVar70,CONCAT24(sVar67,CONCAT22(sVar64,sVar59))),uVar72,0xe);
      uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar7),uVar74,0xe);
      sVar40 = sVar40 + (short)uVar25;
      sVar46 = sVar46 + (short)((ulonglong)uVar25 >> 0x10);
      iVar19 = CONCAT22(-(ushort)(sVar40 < 0),sVar40);
      *param_8 = iVar73 + (int)uVar72;
      uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar46 < 0),sVar46),iVar19),0xe);
      return iVar19 + (int)uVar72;
    }
    if (param_4 == 8) {
      uVar21 = param_3 << 5;
      puVar20 = (undefined8 *)(&DAT_180eb0990 + uVar21);
      uVar3 = *param_1;
      uVar4 = *(undefined4 *)((longlong)param_1 + 1);
      uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
      uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
      uVar25 = *puVar20;
      uVar42 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
      param_1 = (undefined4 *)((longlong)param_1 + param_2);
      uVar25 = psraw(CONCAT26((uVar10 >> 8) * (short)((ulonglong)uVar25 >> 0x30) + sVar37 +
                              (uVar11 >> 8) * (short)((ulonglong)uVar42 >> 0x30),
                              CONCAT24((short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10),
                                                                        uVar3)) >> 0x20) *
                                       (short)((ulonglong)uVar25 >> 0x20) + sVar34 +
                                       (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10),
                                                                        uVar4)) >> 0x20) *
                                       (short)((ulonglong)uVar42 >> 0x20),
                                       CONCAT22((ushort)(byte)((uint)uVar3 >> 8) *
                                                (short)((ulonglong)uVar25 >> 0x10) + sVar30 +
                                                (ushort)(byte)((uint)uVar4 >> 8) *
                                                (short)((ulonglong)uVar42 >> 0x10),
                                                (ushort)(byte)uVar3 * (short)uVar25 + sVar24 +
                                                (ushort)(byte)uVar4 * (short)uVar42))),4);
      do {
        uVar3 = *param_1;
        uVar4 = *(undefined4 *)((longlong)param_1 + 1);
        uVar5 = *(undefined4 *)((longlong)param_1 + param_2);
        uVar6 = *(undefined4 *)((longlong)param_1 + param_2 + 1);
        uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
        uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
        uVar12 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
        uVar14 = (ushort)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28);
        uVar42 = *puVar20;
        uVar60 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
        uVar1 = *puVar20;
        uVar2 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
        uVar7 = *param_5;
        uVar8 = *(undefined4 *)((longlong)param_5 + param_6);
        uVar42 = psraw(CONCAT26((uVar10 >> 8) * (short)((ulonglong)uVar42 >> 0x30) + sVar37 +
                                (uVar11 >> 8) * (short)((ulonglong)uVar60 >> 0x30),
                                CONCAT24((short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10
                                                                                ),uVar3)) >> 0x20) *
                                         (short)((ulonglong)uVar42 >> 0x20) + sVar34 +
                                         (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10
                                                                                ),uVar4)) >> 0x20) *
                                         (short)((ulonglong)uVar60 >> 0x20),
                                         CONCAT22((ushort)(byte)((uint)uVar3 >> 8) *
                                                  (short)((ulonglong)uVar42 >> 0x10) + sVar30 +
                                                  (ushort)(byte)((uint)uVar4 >> 8) *
                                                  (short)((ulonglong)uVar60 >> 0x10),
                                                  (ushort)(byte)uVar3 * (short)uVar42 + sVar24 +
                                                  (ushort)(byte)uVar4 * (short)uVar60))),4);
        uVar60 = psraw(CONCAT26((uVar12 >> 8) * (short)((ulonglong)uVar1 >> 0x30) + sVar37 +
                                (uVar14 >> 8) * (short)((ulonglong)uVar2 >> 0x30),
                                CONCAT24((short)(CONCAT25(uVar12,CONCAT14((char)((uint)uVar5 >> 0x10
                                                                                ),uVar5)) >> 0x20) *
                                         (short)((ulonglong)uVar1 >> 0x20) + sVar34 +
                                         (short)(CONCAT25(uVar14,CONCAT14((char)((uint)uVar6 >> 0x10
                                                                                ),uVar6)) >> 0x20) *
                                         (short)((ulonglong)uVar2 >> 0x20),
                                         CONCAT22((ushort)(byte)((uint)uVar5 >> 8) *
                                                  (short)((ulonglong)uVar1 >> 0x10) + sVar30 +
                                                  (ushort)(byte)((uint)uVar6 >> 8) *
                                                  (short)((ulonglong)uVar2 >> 0x10),
                                                  (ushort)(byte)uVar5 * (short)uVar1 + sVar24 +
                                                  (ushort)(byte)uVar6 * (short)uVar2))),4);
        sVar40 = pavgw((short)uVar25,(short)uVar42);
        uVar49 = (undefined2)((ulonglong)uVar42 >> 0x10);
        sVar46 = pavgw((short)((ulonglong)uVar25 >> 0x10),uVar49);
        uVar53 = (undefined2)((ulonglong)uVar42 >> 0x20);
        sVar51 = pavgw((short)((ulonglong)uVar25 >> 0x20),uVar53);
        uVar56 = (undefined2)((ulonglong)uVar42 >> 0x30);
        sVar54 = pavgw((short)((ulonglong)uVar25 >> 0x30),uVar56);
        sVar41 = pavgw((short)uVar42,(short)uVar60);
        sVar48 = pavgw(uVar49,(short)((ulonglong)uVar60 >> 0x10));
        sVar52 = pavgw(uVar53,(short)((ulonglong)uVar60 >> 0x20));
        sVar55 = pavgw(uVar56,(short)((ulonglong)uVar60 >> 0x30));
        uVar10 = (ushort)(((uint7)(byte)((uint)uVar8 >> 0x18) << 0x30) >> 0x28);
        uVar13 = CONCAT25(uVar10,CONCAT14((char)((uint)uVar8 >> 0x10),uVar8));
        uVar26 = (ulonglong)
                 CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar8) >> 0x18),
                          (char)((uint)uVar8 >> 8)) & 0xffffffff00ff;
        uVar11 = (ushort)(((uint7)(byte)((uint)uVar7 >> 0x18) << 0x30) >> 0x28);
        sVar41 = sVar41 - (ushort)(byte)uVar8;
        sVar48 = sVar48 - (short)uVar26;
        sVar52 = sVar52 - (short)((uint7)uVar13 >> 0x20);
        sVar55 = sVar55 - (uVar10 >> 8);
        uVar42 = CONCAT26(sVar55,CONCAT24(sVar52,CONCAT22(sVar48,sVar41)));
        sVar40 = sVar40 - (ushort)(byte)uVar7;
        sVar46 = sVar46 - (ushort)(byte)((uint)uVar7 >> 8);
        sVar51 = sVar51 - (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar7 >> 0x10),uVar7)) >>
                                 0x20);
        sVar54 = sVar54 - (uVar11 >> 8);
        uVar25 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
        uVar42 = pmaddwd(uVar42,uVar42);
        sVar40 = (short)uVar72 + sVar41 + sVar40;
        sVar46 = (short)((ulonglong)uVar72 >> 0x10) + sVar48 + sVar46;
        uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar55 + sVar54,
                          CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar52 + sVar51,
                                   CONCAT22(sVar46,sVar40)));
        uVar25 = pmaddwd(uVar25,uVar25);
        iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
        uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                          (int)((ulonglong)uVar25 >> 0x20),iVar73);
        param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
        param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
        iVar19 = param_7 + -1;
        bVar9 = 0 < param_7;
        uVar25 = uVar60;
        param_7 = iVar19;
      } while (iVar19 != 0 && bVar9);
      uVar25 = pshufw(uVar60,uVar72,0xe);
      uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar8),uVar74,0xe);
      sVar40 = sVar40 + (short)uVar25;
      sVar46 = sVar46 + (short)((ulonglong)uVar25 >> 0x10);
      iVar19 = CONCAT22(-(ushort)(sVar40 < 0),sVar40);
      *param_8 = iVar73 + (int)uVar72;
      uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar46 < 0),sVar46),iVar19),0xe);
      return iVar19 + (int)uVar72;
    }
    uVar21 = param_3 << 5;
    uVar22 = param_4 << 5;
    puVar20 = (undefined8 *)(&DAT_180eb0990 + uVar21);
    uVar3 = *param_1;
    uVar4 = *(undefined4 *)((longlong)param_1 + 1);
    uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
    uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
    uVar25 = *puVar20;
    uVar42 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
    uVar25 = psraw(CONCAT26((uVar10 >> 8) * (short)((ulonglong)uVar25 >> 0x30) + sVar37 +
                            (uVar11 >> 8) * (short)((ulonglong)uVar42 >> 0x30),
                            CONCAT24((short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10),
                                                                      uVar3)) >> 0x20) *
                                     (short)((ulonglong)uVar25 >> 0x20) + sVar34 +
                                     (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10),
                                                                      uVar4)) >> 0x20) *
                                     (short)((ulonglong)uVar42 >> 0x20),
                                     CONCAT22((ushort)(byte)((uint)uVar3 >> 8) *
                                              (short)((ulonglong)uVar25 >> 0x10) + sVar30 +
                                              (ushort)(byte)((uint)uVar4 >> 8) *
                                              (short)((ulonglong)uVar42 >> 0x10),
                                              (ushort)(byte)uVar3 * (short)uVar25 + sVar24 +
                                              (ushort)(byte)uVar4 * (short)uVar42))),4);
    do {
      param_1 = (undefined4 *)((longlong)param_1 + param_2);
      uVar3 = *param_1;
      uVar4 = *(undefined4 *)((longlong)param_1 + 1);
      param_1 = (undefined4 *)((longlong)param_1 + param_2);
      uVar5 = *param_1;
      uVar6 = *(undefined4 *)((longlong)param_1 + 1);
      uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
      uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
      uVar12 = (ushort)(((uint7)(byte)((uint)uVar5 >> 0x18) << 0x30) >> 0x28);
      uVar14 = (ushort)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28);
      uVar42 = *puVar20;
      uVar60 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
      uVar1 = *puVar20;
      uVar2 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
      uVar43 = psraw(CONCAT26((uVar10 >> 8) * (short)((ulonglong)uVar42 >> 0x30) + sVar37 +
                              (uVar11 >> 8) * (short)((ulonglong)uVar60 >> 0x30),
                              CONCAT24((short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10),
                                                                        uVar3)) >> 0x20) *
                                       (short)((ulonglong)uVar42 >> 0x20) + sVar34 +
                                       (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10),
                                                                        uVar4)) >> 0x20) *
                                       (short)((ulonglong)uVar60 >> 0x20),
                                       CONCAT22((ushort)(byte)((uint)uVar3 >> 8) *
                                                (short)((ulonglong)uVar42 >> 0x10) + sVar30 +
                                                (ushort)(byte)((uint)uVar4 >> 8) *
                                                (short)((ulonglong)uVar60 >> 0x10),
                                                (ushort)(byte)uVar3 * (short)uVar42 + sVar24 +
                                                (ushort)(byte)uVar4 * (short)uVar60))),4);
      uVar61 = psraw(CONCAT26((uVar12 >> 8) * (short)((ulonglong)uVar1 >> 0x30) + sVar37 +
                              (uVar14 >> 8) * (short)((ulonglong)uVar2 >> 0x30),
                              CONCAT24((short)(CONCAT25(uVar12,CONCAT14((char)((uint)uVar5 >> 0x10),
                                                                        uVar5)) >> 0x20) *
                                       (short)((ulonglong)uVar1 >> 0x20) + sVar34 +
                                       (short)(CONCAT25(uVar14,CONCAT14((char)((uint)uVar6 >> 0x10),
                                                                        uVar6)) >> 0x20) *
                                       (short)((ulonglong)uVar2 >> 0x20),
                                       CONCAT22((ushort)(byte)((uint)uVar5 >> 8) *
                                                (short)((ulonglong)uVar1 >> 0x10) + sVar30 +
                                                (ushort)(byte)((uint)uVar6 >> 8) *
                                                (short)((ulonglong)uVar2 >> 0x10),
                                                (ushort)(byte)uVar5 * (short)uVar1 + sVar24 +
                                                (ushort)(byte)uVar6 * (short)uVar2))),4);
      uVar42 = *(undefined8 *)(&DAT_180eb0990 + uVar22);
      uVar60 = *(undefined8 *)(&DAT_180eb09a0 + uVar22);
      sVar40 = (short)((ulonglong)uVar43 >> 0x10);
      sVar46 = (short)((ulonglong)uVar43 >> 0x20);
      sVar51 = (short)((ulonglong)uVar43 >> 0x30);
      uVar1 = *(undefined8 *)(&DAT_180eb0990 + uVar22);
      uVar2 = *(undefined8 *)(&DAT_180eb09a0 + uVar22);
      uVar3 = *(undefined4 *)((longlong)param_5 + param_6);
      uVar4 = *param_5;
      uVar25 = psraw(CONCAT26((short)((ulonglong)uVar25 >> 0x30) *
                              (short)((ulonglong)uVar42 >> 0x30) + sVar37 +
                              (short)((ulonglong)uVar60 >> 0x30) * sVar51,
                              CONCAT24((short)((ulonglong)uVar25 >> 0x20) *
                                       (short)((ulonglong)uVar42 >> 0x20) + sVar34 +
                                       (short)((ulonglong)uVar60 >> 0x20) * sVar46,
                                       CONCAT22((short)((ulonglong)uVar25 >> 0x10) *
                                                (short)((ulonglong)uVar42 >> 0x10) + sVar30 +
                                                (short)((ulonglong)uVar60 >> 0x10) * sVar40,
                                                (short)uVar25 * (short)uVar42 + sVar24 +
                                                (short)uVar60 * (short)uVar43))),4);
      uVar42 = psraw(CONCAT26(sVar51 * (short)((ulonglong)uVar1 >> 0x30) + sVar37 +
                              (short)((ulonglong)uVar2 >> 0x30) * (short)((ulonglong)uVar61 >> 0x30)
                              ,CONCAT24(sVar46 * (short)((ulonglong)uVar1 >> 0x20) + sVar34 +
                                        (short)((ulonglong)uVar2 >> 0x20) *
                                        (short)((ulonglong)uVar61 >> 0x20),
                                        CONCAT22(sVar40 * (short)((ulonglong)uVar1 >> 0x10) + sVar30
                                                 + (short)((ulonglong)uVar2 >> 0x10) *
                                                   (short)((ulonglong)uVar61 >> 0x10),
                                                 (short)uVar43 * (short)uVar1 + sVar24 +
                                                 (short)uVar2 * (short)uVar61))),4);
      uVar10 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
      uVar13 = CONCAT25(uVar10,CONCAT14((char)((uint)uVar3 >> 0x10),uVar3));
      uVar26 = (ulonglong)
               CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar3) >> 0x18),
                        (char)((uint)uVar3 >> 8)) & 0xffffffff00ff;
      uVar11 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
      sVar41 = (short)uVar42 - (ushort)(byte)uVar3;
      sVar48 = (short)((ulonglong)uVar42 >> 0x10) - (short)uVar26;
      sVar52 = (short)((ulonglong)uVar42 >> 0x20) - (short)((uint7)uVar13 >> 0x20);
      sVar55 = (short)((ulonglong)uVar42 >> 0x30) - (uVar10 >> 8);
      uVar42 = CONCAT26(sVar55,CONCAT24(sVar52,CONCAT22(sVar48,sVar41)));
      sVar40 = (short)uVar25 - (ushort)(byte)uVar4;
      sVar46 = (short)((ulonglong)uVar25 >> 0x10) - (ushort)(byte)((uint)uVar4 >> 8);
      sVar51 = (short)((ulonglong)uVar25 >> 0x20) -
               (short)(CONCAT25(uVar11,CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >> 0x20);
      sVar54 = (short)((ulonglong)uVar25 >> 0x30) - (uVar11 >> 8);
      uVar25 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
      uVar42 = pmaddwd(uVar42,uVar42);
      sVar40 = (short)uVar72 + sVar41 + sVar40;
      sVar46 = (short)((ulonglong)uVar72 >> 0x10) + sVar48 + sVar46;
      uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar55 + sVar54,
                        CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar52 + sVar51,
                                 CONCAT22(sVar46,sVar40)));
      uVar25 = pmaddwd(uVar25,uVar25);
      iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
      uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                        (int)((ulonglong)uVar25 >> 0x20),iVar73);
      param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
      iVar19 = param_7 + -1;
      bVar9 = 0 < param_7;
      uVar25 = uVar61;
      param_7 = iVar19;
    } while (iVar19 != 0 && bVar9);
    uVar25 = pshufw(uVar61,uVar72,0xe);
    uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar3),uVar74,0xe);
    sVar40 = sVar40 + (short)uVar25;
    sVar46 = sVar46 + (short)((ulonglong)uVar25 >> 0x10);
    iVar19 = CONCAT22(-(ushort)(sVar40 < 0),sVar40);
    *param_8 = iVar73 + (int)uVar72;
    uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar46 < 0),sVar46),iVar19),0xe);
    return iVar19 + (int)uVar72;
  }
  if (param_4 == 0) {
    do {
      uVar3 = *param_1;
      uVar4 = *(undefined4 *)((longlong)param_1 + 1);
      uVar5 = *(undefined4 *)((longlong)param_1 + param_2);
      uVar6 = *param_5;
      bVar23 = pavgb((char)uVar3,(char)uVar4);
      bVar27 = pavgb((char)((uint)uVar3 >> 8),(char)((uint)uVar4 >> 8));
      uVar28 = pavgb((char)((uint)uVar3 >> 0x10),(char)((uint)uVar4 >> 0x10));
      bVar31 = pavgb((char)((uint)uVar3 >> 0x18),(char)((uint)uVar4 >> 0x18));
      pavgb(0,0);
      pavgb(0,0);
      pavgb(0,0);
      pavgb(0,0);
      uVar21 = *(uint *)((longlong)param_1 + param_2 + 1);
      uVar3 = *(undefined4 *)((longlong)param_5 + param_6);
      bVar39 = pavgb((char)uVar5,(char)uVar21);
      bVar44 = pavgb((char)((uint)uVar5 >> 8),(char)(uVar21 >> 8));
      uVar45 = pavgb((char)((uint)uVar5 >> 0x10),(char)(uVar21 >> 0x10));
      bVar50 = pavgb((char)((uint)uVar5 >> 0x18),(char)(uVar21 >> 0x18));
      pavgb(0,0);
      pavgb(0,0);
      pavgb(0,0);
      pavgb(0,0);
      uVar10 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
      uVar11 = (ushort)(((uint7)bVar50 << 0x30) >> 0x28);
      uVar12 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
      uVar13 = CONCAT25(uVar12,CONCAT14((char)((uint)uVar3 >> 0x10),uVar3));
      uVar26 = (ulonglong)
               CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar3) >> 0x18),
                        (char)((uint)uVar3 >> 8)) & 0xffffffff00ff;
      uVar14 = (ushort)(((uint7)(byte)((uint)uVar6 >> 0x18) << 0x30) >> 0x28);
      sVar40 = (ushort)bVar39 - (ushort)(byte)uVar3;
      sVar46 = (ushort)bVar44 - (short)uVar26;
      sVar51 = (short)CONCAT21(uVar11,uVar45) - (short)((uint7)uVar13 >> 0x20);
      sVar54 = (uVar11 >> 8) - (uVar12 >> 8);
      uVar42 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
      sVar24 = (ushort)bVar23 - (ushort)(byte)uVar6;
      sVar30 = (ushort)bVar27 - (ushort)(byte)((uint)uVar6 >> 8);
      sVar34 = (short)CONCAT21(uVar10,uVar28) -
               (short)(CONCAT25(uVar14,CONCAT14((char)((uint)uVar6 >> 0x10),uVar6)) >> 0x20);
      sVar37 = (uVar10 >> 8) - (uVar14 >> 8);
      uVar25 = CONCAT26(sVar37,CONCAT24(sVar34,CONCAT22(sVar30,sVar24)));
      uVar42 = pmaddwd(uVar42,uVar42);
      sVar24 = (short)uVar72 + sVar40 + sVar24;
      sVar30 = (short)((ulonglong)uVar72 >> 0x10) + sVar46 + sVar30;
      uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar54 + sVar37,
                        CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar51 + sVar34,
                                 CONCAT22(sVar30,sVar24)));
      uVar25 = pmaddwd(uVar25,uVar25);
      iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
      uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                        (int)((ulonglong)uVar25 >> 0x20),iVar73);
      param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
      param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
      iVar19 = param_7 + -1;
      bVar9 = 0 < param_7;
      param_7 = iVar19;
    } while (iVar19 != 0 && bVar9);
    uVar25 = pshufw((ulonglong)uVar21,uVar72,0xe);
    uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar3),uVar74,0xe);
    sVar24 = sVar24 + (short)uVar25;
    sVar30 = sVar30 + (short)((ulonglong)uVar25 >> 0x10);
    iVar19 = CONCAT22(-(ushort)(sVar24 < 0),sVar24);
    *param_8 = iVar73 + (int)uVar72;
    uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar30 < 0),sVar30),iVar19),0xe);
    return iVar19 + (int)uVar72;
  }
  if (param_4 == 8) {
    uVar3 = *param_1;
    uVar4 = *(undefined4 *)((longlong)param_1 + 1);
    param_1 = (undefined4 *)((longlong)param_1 + param_2);
    uVar28 = pavgb((char)uVar3,(char)uVar4);
    uVar45 = pavgb((char)((uint)uVar3 >> 8),(char)((uint)uVar4 >> 8));
    uVar29 = pavgb((char)((uint)uVar3 >> 0x10),(char)((uint)uVar4 >> 0x10));
    uVar32 = pavgb((char)((uint)uVar3 >> 0x18),(char)((uint)uVar4 >> 0x18));
    uVar33 = pavgb(0,0);
    uVar35 = pavgb(0,0);
    uVar36 = pavgb(0,0);
    uVar38 = pavgb(0,0);
    uVar25 = CONCAT17(uVar38,CONCAT16(uVar36,CONCAT15(uVar35,CONCAT14(uVar33,CONCAT13(uVar32,
                                                  CONCAT12(uVar29,CONCAT11(uVar45,uVar28)))))));
    do {
      uVar3 = *param_1;
      uVar4 = *(undefined4 *)((longlong)param_1 + 1);
      uVar5 = *(undefined4 *)((longlong)param_1 + param_2);
      uVar6 = *(undefined4 *)((longlong)param_1 + param_2 + 1);
      uVar45 = pavgb((char)uVar3,(char)uVar4);
      uVar29 = pavgb((char)((uint)uVar3 >> 8),(char)((uint)uVar4 >> 8));
      uVar32 = pavgb((char)((uint)uVar3 >> 0x10),(char)((uint)uVar4 >> 0x10));
      uVar33 = pavgb((char)((uint)uVar3 >> 0x18),(char)((uint)uVar4 >> 0x18));
      uVar35 = pavgb(0,0);
      uVar36 = pavgb(0,0);
      uVar38 = pavgb(0,0);
      uVar57 = pavgb(0,0);
      uVar58 = pavgb((char)uVar5,(char)uVar6);
      uVar62 = pavgb((char)((uint)uVar5 >> 8),(char)((uint)uVar6 >> 8));
      uVar63 = pavgb((char)((uint)uVar5 >> 0x10),(char)((uint)uVar6 >> 0x10));
      uVar65 = pavgb((char)((uint)uVar5 >> 0x18),(char)((uint)uVar6 >> 0x18));
      uVar66 = pavgb(0,0);
      uVar68 = pavgb(0,0);
      uVar69 = pavgb(0,0);
      uVar71 = pavgb(0,0);
      uVar60 = CONCAT17(uVar71,CONCAT16(uVar69,CONCAT15(uVar68,CONCAT14(uVar66,CONCAT13(uVar65,
                                                  CONCAT12(uVar63,CONCAT11(uVar62,uVar58)))))));
      bVar23 = pavgb((char)uVar25,uVar45);
      bVar27 = pavgb((char)((ulonglong)uVar25 >> 8),uVar29);
      uVar28 = pavgb((char)((ulonglong)uVar25 >> 0x10),uVar32);
      bVar31 = pavgb((char)((ulonglong)uVar25 >> 0x18),uVar33);
      pavgb((char)((ulonglong)uVar25 >> 0x20),uVar35);
      pavgb((char)((ulonglong)uVar25 >> 0x28),uVar36);
      pavgb((char)((ulonglong)uVar25 >> 0x30),uVar38);
      pavgb((char)((ulonglong)uVar25 >> 0x38),uVar57);
      bVar39 = pavgb(uVar45,uVar58);
      bVar44 = pavgb(uVar29,uVar62);
      uVar45 = pavgb(uVar32,uVar63);
      bVar50 = pavgb(uVar33,uVar65);
      pavgb(uVar35,uVar66);
      pavgb(uVar36,uVar68);
      pavgb(uVar38,uVar69);
      pavgb(uVar57,uVar71);
      uVar3 = *param_5;
      uVar4 = *(undefined4 *)((longlong)param_5 + param_6);
      uVar10 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
      uVar11 = (ushort)(((uint7)bVar50 << 0x30) >> 0x28);
      uVar12 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
      uVar13 = CONCAT25(uVar12,CONCAT14((char)((uint)uVar4 >> 0x10),uVar4));
      uVar26 = (ulonglong)
               CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar4) >> 0x18),
                        (char)((uint)uVar4 >> 8)) & 0xffffffff00ff;
      uVar14 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
      sVar40 = (ushort)bVar39 - (ushort)(byte)uVar4;
      sVar46 = (ushort)bVar44 - (short)uVar26;
      sVar51 = (short)CONCAT21(uVar11,uVar45) - (short)((uint7)uVar13 >> 0x20);
      sVar54 = (uVar11 >> 8) - (uVar12 >> 8);
      uVar42 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
      sVar24 = (ushort)bVar23 - (ushort)(byte)uVar3;
      sVar30 = (ushort)bVar27 - (ushort)(byte)((uint)uVar3 >> 8);
      sVar34 = (short)CONCAT21(uVar10,uVar28) -
               (short)(CONCAT25(uVar14,CONCAT14((char)((uint)uVar3 >> 0x10),uVar3)) >> 0x20);
      sVar37 = (uVar10 >> 8) - (uVar14 >> 8);
      uVar25 = CONCAT26(sVar37,CONCAT24(sVar34,CONCAT22(sVar30,sVar24)));
      uVar42 = pmaddwd(uVar42,uVar42);
      sVar24 = (short)uVar72 + sVar40 + sVar24;
      sVar30 = (short)((ulonglong)uVar72 >> 0x10) + sVar46 + sVar30;
      uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar54 + sVar37,
                        CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar51 + sVar34,
                                 CONCAT22(sVar30,sVar24)));
      uVar25 = pmaddwd(uVar25,uVar25);
      iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
      uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                        (int)((ulonglong)uVar25 >> 0x20),iVar73);
      param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
      param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
      iVar19 = param_7 + -1;
      bVar9 = 0 < param_7;
      uVar25 = uVar60;
      param_7 = iVar19;
    } while (iVar19 != 0 && bVar9);
    uVar25 = pshufw(uVar60,uVar72,0xe);
    uVar72 = pshufw(CONCAT62((int6)uVar26,(ushort)(byte)uVar4),uVar74,0xe);
    sVar24 = sVar24 + (short)uVar25;
    sVar30 = sVar30 + (short)((ulonglong)uVar25 >> 0x10);
    iVar19 = CONCAT22(-(ushort)(sVar24 < 0),sVar24);
    *param_8 = iVar73 + (int)uVar72;
    uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar30 < 0),sVar30),iVar19),0xe);
    return iVar19 + (int)uVar72;
  }
  uVar21 = param_4 << 5;
  uVar3 = *param_1;
  uVar4 = *(undefined4 *)((longlong)param_1 + 1);
  param_1 = (undefined4 *)((longlong)param_1 + param_2);
  bVar23 = pavgb((char)uVar3,(char)uVar4);
  uVar28 = pavgb((char)((uint)uVar3 >> 8),(char)((uint)uVar4 >> 8));
  uVar45 = pavgb((char)((uint)uVar3 >> 0x10),(char)((uint)uVar4 >> 0x10));
  bVar27 = pavgb((char)((uint)uVar3 >> 0x18),(char)((uint)uVar4 >> 0x18));
  pavgb(0,0);
  pavgb(0,0);
  pavgb(0,0);
  pavgb(0,0);
  uVar26 = (ulonglong)
           CONCAT52(CONCAT41((int)(((uint7)CONCAT21((short)(((uint7)bVar27 << 0x30) >> 0x28),uVar45)
                                   << 0x20) >> 0x18),uVar28),(ushort)bVar23);
  do {
    uVar3 = *param_1;
    uVar4 = *(undefined4 *)((longlong)param_1 + 1);
    uVar5 = *(undefined4 *)((longlong)param_1 + param_2);
    uVar6 = *(undefined4 *)((longlong)param_1 + param_2 + 1);
    bVar23 = pavgb((char)uVar3,(char)uVar4);
    bVar27 = pavgb((char)((uint)uVar3 >> 8),(char)((uint)uVar4 >> 8));
    uVar28 = pavgb((char)((uint)uVar3 >> 0x10),(char)((uint)uVar4 >> 0x10));
    bVar31 = pavgb((char)((uint)uVar3 >> 0x18),(char)((uint)uVar4 >> 0x18));
    pavgb(0,0);
    pavgb(0,0);
    pavgb(0,0);
    pavgb(0,0);
    bVar39 = pavgb((char)uVar5,(char)uVar6);
    uVar45 = pavgb((char)((uint)uVar5 >> 8),(char)((uint)uVar6 >> 8));
    uVar29 = pavgb((char)((uint)uVar5 >> 0x10),(char)((uint)uVar6 >> 0x10));
    bVar44 = pavgb((char)((uint)uVar5 >> 0x18),(char)((uint)uVar6 >> 0x18));
    pavgb(0,0);
    pavgb(0,0);
    pavgb(0,0);
    pavgb(0,0);
    uVar3 = *(undefined4 *)((longlong)param_5 + param_6);
    uVar10 = (ushort)(((uint7)bVar31 << 0x30) >> 0x28);
    uVar11 = (ushort)(((uint7)bVar44 << 0x30) >> 0x28);
    uVar16 = CONCAT21(uVar11,uVar29);
    uVar17 = CONCAT41((int)(((uint7)uVar16 << 0x20) >> 0x18),uVar45);
    uVar15 = (ulonglong)CONCAT52(uVar17,(ushort)bVar39);
    uVar25 = *(undefined8 *)(&DAT_180eb0990 + uVar21);
    uVar42 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
    sVar40 = (short)CONCAT21(uVar10,uVar28);
    uVar10 = uVar10 >> 8;
    uVar12 = (ushort)(((uint7)(byte)((uint)uVar3 >> 0x18) << 0x30) >> 0x28);
    uVar13 = CONCAT25(uVar12,CONCAT14((char)((uint)uVar3 >> 0x10),uVar3));
    uVar18 = (ulonglong)
             CONCAT41((int)(CONCAT34((int3)((uint7)uVar13 >> 0x20),uVar3) >> 0x18),
                      (char)((uint)uVar3 >> 8)) & 0xffffffff00ff;
    uVar60 = *(undefined8 *)(&DAT_180eb0990 + uVar21);
    uVar1 = *(undefined8 *)(&DAT_180eb09a0 + uVar21);
    uVar4 = *param_5;
    uVar25 = psraw(CONCAT26((short)(uVar26 >> 0x30) * (short)((ulonglong)uVar25 >> 0x30) + sVar37 +
                            (short)((ulonglong)uVar42 >> 0x30) * uVar10,
                            CONCAT24((short)(uVar26 >> 0x20) * (short)((ulonglong)uVar25 >> 0x20) +
                                     sVar34 + (short)((ulonglong)uVar42 >> 0x20) * sVar40,
                                     CONCAT22((short)(uVar26 >> 0x10) *
                                              (short)((ulonglong)uVar25 >> 0x10) + sVar30 +
                                              (short)((ulonglong)uVar42 >> 0x10) * (ushort)bVar27,
                                              (short)uVar26 * (short)uVar25 + sVar24 +
                                              (short)uVar42 * (ushort)bVar23))),4);
    uVar42 = psraw(CONCAT26(uVar10 * (short)((ulonglong)uVar60 >> 0x30) + sVar37 +
                            (short)((ulonglong)uVar1 >> 0x30) * (uVar11 >> 8),
                            CONCAT24(sVar40 * (short)((ulonglong)uVar60 >> 0x20) + sVar34 +
                                     (short)((ulonglong)uVar1 >> 0x20) * (short)uVar16,
                                     CONCAT22((ushort)bVar27 * (short)((ulonglong)uVar60 >> 0x10) +
                                              sVar30 + (short)((ulonglong)uVar1 >> 0x10) *
                                                       (short)uVar17,
                                              (ushort)bVar23 * (short)uVar60 + sVar24 +
                                              (short)uVar1 * (ushort)bVar39))),4);
    uVar10 = (ushort)(((uint7)(byte)((uint)uVar4 >> 0x18) << 0x30) >> 0x28);
    sVar41 = (short)uVar42 - (ushort)(byte)uVar3;
    sVar48 = (short)((ulonglong)uVar42 >> 0x10) - (short)uVar18;
    sVar52 = (short)((ulonglong)uVar42 >> 0x20) - (short)((uint7)uVar13 >> 0x20);
    sVar55 = (short)((ulonglong)uVar42 >> 0x30) - (uVar12 >> 8);
    uVar42 = CONCAT26(sVar55,CONCAT24(sVar52,CONCAT22(sVar48,sVar41)));
    sVar40 = (short)uVar25 - (ushort)(byte)uVar4;
    sVar46 = (short)((ulonglong)uVar25 >> 0x10) - (ushort)(byte)((uint)uVar4 >> 8);
    sVar51 = (short)((ulonglong)uVar25 >> 0x20) -
             (short)(CONCAT25(uVar10,CONCAT14((char)((uint)uVar4 >> 0x10),uVar4)) >> 0x20);
    sVar54 = (short)((ulonglong)uVar25 >> 0x30) - (uVar10 >> 8);
    uVar25 = CONCAT26(sVar54,CONCAT24(sVar51,CONCAT22(sVar46,sVar40)));
    uVar42 = pmaddwd(uVar42,uVar42);
    sVar40 = (short)uVar72 + sVar41 + sVar40;
    sVar46 = (short)((ulonglong)uVar72 >> 0x10) + sVar48 + sVar46;
    uVar72 = CONCAT26((short)((ulonglong)uVar72 >> 0x30) + sVar55 + sVar54,
                      CONCAT24((short)((ulonglong)uVar72 >> 0x20) + sVar52 + sVar51,
                               CONCAT22(sVar46,sVar40)));
    uVar25 = pmaddwd(uVar25,uVar25);
    iVar73 = (int)uVar74 + (int)uVar42 + (int)uVar25;
    uVar74 = CONCAT44((int)((ulonglong)uVar74 >> 0x20) + (int)((ulonglong)uVar42 >> 0x20) +
                      (int)((ulonglong)uVar25 >> 0x20),iVar73);
    param_1 = (undefined4 *)((longlong)param_1 + param_2 * 2);
    param_5 = (undefined4 *)((longlong)param_5 + param_6 * 2);
    iVar19 = param_7 + -1;
    bVar9 = 0 < param_7;
    uVar26 = uVar15;
    param_7 = iVar19;
  } while (iVar19 != 0 && bVar9);
  uVar25 = pshufw(uVar15,uVar72,0xe);
  uVar72 = pshufw(CONCAT62((int6)uVar18,(ushort)(byte)uVar3),uVar74,0xe);
  sVar40 = sVar40 + (short)uVar25;
  sVar46 = sVar46 + (short)((ulonglong)uVar25 >> 0x10);
  iVar19 = CONCAT22(-(ushort)(sVar40 < 0),sVar40);
  *param_8 = iVar73 + (int)uVar72;
  uVar72 = pshufw(uVar25,CONCAT44(CONCAT22(-(ushort)(sVar46 < 0),sVar46),iVar19),0xe);
  return iVar19 + (int)uVar72;
}



/* sum_squared_diff_rgba16 @ 0x180021d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sum_squared_diff_rgba16(ulonglong *param_1,longlong param_2,int param_3,int param_4,ulonglong *param_5,
                 longlong param_6,int param_7,int *param_8)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  bool bVar9;
  undefined1 auVar10 [15];
  undefined1 auVar11 [15];
  undefined1 auVar12 [15];
  undefined1 auVar13 [15];
  undefined1 auVar14 [15];
  undefined1 auVar15 [15];
  undefined1 auVar16 [15];
  undefined1 auVar17 [15];
  undefined1 auVar18 [15];
  undefined1 auVar19 [15];
  undefined1 auVar20 [15];
  undefined1 auVar21 [15];
  undefined1 auVar22 [15];
  undefined1 auVar23 [15];
  undefined1 auVar24 [15];
  undefined1 auVar25 [15];
  undefined1 auVar26 [15];
  undefined1 auVar27 [15];
  undefined1 auVar28 [15];
  undefined1 auVar29 [15];
  undefined1 auVar30 [15];
  undefined1 auVar31 [15];
  undefined1 auVar32 [15];
  undefined1 auVar33 [15];
  undefined1 auVar34 [15];
  undefined1 auVar35 [15];
  undefined1 auVar36 [15];
  undefined1 auVar37 [15];
  undefined1 auVar38 [15];
  undefined1 auVar39 [15];
  undefined1 auVar40 [15];
  undefined1 auVar41 [15];
  undefined1 auVar42 [15];
  undefined1 auVar43 [15];
  undefined1 auVar44 [15];
  undefined1 auVar45 [15];
  undefined1 auVar46 [15];
  undefined1 auVar47 [15];
  undefined1 auVar48 [15];
  undefined1 auVar49 [15];
  undefined1 auVar50 [15];
  undefined1 auVar51 [15];
  undefined1 auVar52 [15];
  undefined1 auVar53 [15];
  undefined1 auVar54 [15];
  undefined1 auVar55 [15];
  undefined1 auVar56 [15];
  undefined1 auVar57 [15];
  undefined1 auVar58 [15];
  undefined1 auVar59 [15];
  undefined1 auVar60 [15];
  undefined1 auVar61 [15];
  undefined1 auVar62 [15];
  undefined1 auVar63 [15];
  undefined1 auVar64 [15];
  undefined1 auVar65 [15];
  undefined1 auVar66 [15];
  undefined1 auVar67 [15];
  undefined1 auVar68 [15];
  undefined1 auVar69 [15];
  undefined1 auVar70 [15];
  undefined1 auVar71 [15];
  undefined1 auVar72 [15];
  undefined1 auVar73 [15];
  undefined1 auVar74 [15];
  undefined1 auVar75 [15];
  undefined1 auVar76 [15];
  undefined1 auVar77 [15];
  undefined1 auVar78 [15];
  undefined1 auVar79 [15];
  undefined1 auVar80 [15];
  undefined1 auVar81 [15];
  undefined1 auVar82 [15];
  undefined1 auVar83 [15];
  undefined1 auVar84 [15];
  undefined1 auVar85 [15];
  undefined1 auVar86 [15];
  undefined1 auVar87 [15];
  undefined1 auVar88 [15];
  undefined1 auVar89 [15];
  undefined1 auVar90 [15];
  undefined1 auVar91 [15];
  undefined1 auVar92 [15];
  undefined1 auVar93 [15];
  undefined1 auVar94 [15];
  undefined1 auVar95 [15];
  undefined1 auVar96 [15];
  undefined1 auVar97 [15];
  undefined1 auVar98 [15];
  undefined1 auVar99 [15];
  undefined1 auVar100 [15];
  undefined1 auVar101 [15];
  undefined1 auVar102 [15];
  undefined1 auVar103 [15];
  undefined1 auVar104 [15];
  undefined1 auVar105 [15];
  undefined1 auVar106 [15];
  undefined1 auVar107 [15];
  undefined1 auVar108 [15];
  undefined1 auVar109 [15];
  undefined1 auVar110 [15];
  undefined1 auVar111 [15];
  undefined1 auVar112 [15];
  undefined1 auVar113 [15];
  undefined1 auVar114 [15];
  undefined1 auVar115 [15];
  undefined1 auVar116 [15];
  undefined1 auVar117 [15];
  undefined1 auVar118 [15];
  undefined1 auVar119 [15];
  undefined1 auVar120 [15];
  undefined1 auVar121 [15];
  undefined1 auVar122 [15];
  undefined1 auVar123 [15];
  undefined1 auVar124 [15];
  undefined1 auVar125 [15];
  undefined1 auVar126 [15];
  undefined1 auVar127 [15];
  undefined1 auVar128 [15];
  undefined1 auVar129 [15];
  undefined1 auVar130 [15];
  undefined1 auVar131 [15];
  undefined1 auVar132 [15];
  undefined1 auVar133 [15];
  undefined1 auVar134 [15];
  undefined1 auVar135 [15];
  undefined1 auVar136 [15];
  undefined1 auVar137 [15];
  undefined1 auVar138 [15];
  undefined1 auVar139 [15];
  undefined1 auVar140 [15];
  undefined1 auVar141 [15];
  undefined1 auVar142 [15];
  undefined1 auVar143 [15];
  undefined1 auVar144 [15];
  undefined1 auVar145 [15];
  undefined1 auVar146 [15];
  undefined1 auVar147 [15];
  undefined1 auVar148 [15];
  undefined1 auVar149 [15];
  undefined1 auVar150 [15];
  undefined1 auVar151 [15];
  undefined1 auVar152 [15];
  undefined1 auVar153 [15];
  undefined1 auVar154 [15];
  undefined1 auVar155 [15];
  undefined1 auVar156 [15];
  undefined1 auVar157 [15];
  undefined1 auVar158 [15];
  undefined1 auVar159 [15];
  undefined1 auVar160 [15];
  undefined1 auVar161 [15];
  undefined1 auVar162 [15];
  undefined1 auVar163 [15];
  undefined1 auVar164 [15];
  undefined1 auVar165 [15];
  undefined1 auVar166 [15];
  undefined1 auVar167 [15];
  undefined1 auVar168 [15];
  undefined1 auVar169 [15];
  undefined1 auVar170 [15];
  undefined1 auVar171 [15];
  undefined1 auVar172 [15];
  undefined1 auVar173 [15];
  undefined1 auVar174 [15];
  undefined1 auVar175 [15];
  undefined1 auVar176 [15];
  undefined1 auVar177 [15];
  undefined1 auVar178 [15];
  undefined1 auVar179 [15];
  undefined1 auVar180 [15];
  undefined1 auVar181 [15];
  undefined1 auVar182 [15];
  undefined1 auVar183 [15];
  undefined1 auVar184 [15];
  undefined1 auVar185 [15];
  undefined1 auVar186 [15];
  undefined1 auVar187 [15];
  undefined1 auVar188 [15];
  undefined1 auVar189 [15];
  undefined1 auVar190 [15];
  undefined1 auVar191 [15];
  undefined1 auVar192 [15];
  undefined1 auVar193 [15];
  undefined1 auVar194 [15];
  undefined1 auVar195 [15];
  undefined1 auVar196 [15];
  undefined1 auVar197 [15];
  undefined1 auVar198 [15];
  undefined1 auVar199 [15];
  undefined1 auVar200 [15];
  undefined1 auVar201 [15];
  undefined1 auVar202 [15];
  undefined1 auVar203 [15];
  undefined1 auVar204 [15];
  undefined1 auVar205 [15];
  undefined1 auVar206 [15];
  undefined1 auVar207 [15];
  undefined1 auVar208 [15];
  undefined1 auVar209 [15];
  undefined1 auVar210 [15];
  undefined1 auVar211 [15];
  undefined1 auVar212 [15];
  undefined1 auVar213 [15];
  undefined1 auVar214 [15];
  undefined1 auVar215 [15];
  undefined1 auVar216 [15];
  undefined1 auVar217 [15];
  undefined1 auVar218 [15];
  undefined1 auVar219 [15];
  undefined1 auVar220 [15];
  undefined1 auVar221 [15];
  undefined1 auVar222 [15];
  undefined1 auVar223 [15];
  undefined1 auVar224 [15];
  undefined1 auVar225 [15];
  undefined1 auVar226 [15];
  undefined1 auVar227 [15];
  undefined1 auVar228 [15];
  undefined1 auVar229 [15];
  undefined1 auVar230 [15];
  undefined1 auVar231 [15];
  undefined1 auVar232 [15];
  undefined1 auVar233 [15];
  undefined1 auVar234 [15];
  undefined1 auVar235 [15];
  undefined1 auVar236 [15];
  undefined1 auVar237 [15];
  undefined1 auVar238 [15];
  undefined1 auVar239 [15];
  undefined1 auVar240 [15];
  undefined1 auVar241 [15];
  undefined1 auVar242 [15];
  undefined1 auVar243 [15];
  undefined1 auVar244 [15];
  undefined1 auVar245 [15];
  undefined1 auVar246 [15];
  undefined1 auVar247 [15];
  undefined1 auVar248 [15];
  undefined1 auVar249 [15];
  undefined1 auVar250 [15];
  undefined1 auVar251 [15];
  undefined1 auVar252 [15];
  undefined1 auVar253 [15];
  undefined1 auVar254 [15];
  undefined1 auVar255 [15];
  undefined1 auVar256 [15];
  undefined1 auVar257 [15];
  undefined1 auVar258 [15];
  undefined1 auVar259 [15];
  undefined1 auVar260 [15];
  undefined1 auVar261 [15];
  undefined1 auVar262 [15];
  undefined1 auVar263 [15];
  undefined1 auVar264 [15];
  undefined1 auVar265 [15];
  undefined1 auVar266 [15];
  undefined1 auVar267 [15];
  undefined1 auVar268 [15];
  undefined1 auVar269 [15];
  undefined1 auVar270 [15];
  ushort uVar271;
  undefined1 auVar272 [15];
  undefined1 auVar273 [13];
  short sVar274;
  short sVar275;
  short sVar276;
  short sVar277;
  short sVar278;
  short sVar279;
  short sVar280;
  short sVar281;
  short sVar282;
  short sVar283;
  undefined1 auVar284 [15];
  unkuint9 Var285;
  undefined1 auVar286 [11];
  undefined1 auVar287 [13];
  undefined1 auVar288 [15];
  unkuint9 Var289;
  undefined1 auVar290 [11];
  undefined1 auVar291 [15];
  unkuint9 Var292;
  undefined1 auVar293 [11];
  undefined1 auVar294 [13];
  undefined1 auVar295 [15];
  unkuint9 Var296;
  undefined1 auVar297 [11];
  undefined1 auVar298 [13];
  undefined1 auVar299 [15];
  undefined1 auVar300 [11];
  undefined1 auVar301 [13];
  undefined1 auVar302 [15];
  undefined1 auVar303 [11];
  undefined1 auVar304 [13];
  undefined1 auVar305 [15];
  undefined1 auVar306 [11];
  undefined1 auVar307 [13];
  undefined1 auVar308 [15];
  undefined1 auVar309 [11];
  undefined1 auVar310 [13];
  undefined1 auVar311 [15];
  undefined1 auVar312 [11];
  undefined1 auVar313 [13];
  undefined1 auVar314 [15];
  undefined1 auVar315 [11];
  undefined1 auVar316 [13];
  undefined1 auVar317 [15];
  undefined1 auVar318 [11];
  undefined1 auVar319 [13];
  undefined1 auVar320 [15];
  undefined1 auVar321 [11];
  undefined1 auVar322 [13];
  undefined1 auVar323 [15];
  undefined1 auVar324 [11];
  undefined1 auVar325 [13];
  undefined1 auVar326 [15];
  undefined1 auVar327 [11];
  undefined1 auVar328 [13];
  undefined1 auVar329 [15];
  undefined1 auVar330 [11];
  undefined1 auVar331 [13];
  undefined1 auVar332 [15];
  undefined1 auVar333 [11];
  undefined1 auVar334 [13];
  undefined1 auVar335 [15];
  undefined1 auVar336 [11];
  undefined1 auVar337 [13];
  undefined1 auVar338 [15];
  undefined1 auVar339 [11];
  undefined1 auVar340 [13];
  undefined1 auVar341 [15];
  undefined1 auVar342 [11];
  undefined1 auVar343 [13];
  undefined1 auVar344 [15];
  undefined1 auVar345 [11];
  undefined1 auVar346 [13];
  undefined1 auVar347 [15];
  undefined1 auVar348 [11];
  undefined1 auVar349 [13];
  undefined1 auVar350 [15];
  undefined1 auVar351 [15];
  undefined1 auVar352 [11];
  undefined1 auVar353 [13];
  undefined1 auVar354 [15];
  undefined1 auVar355 [11];
  undefined1 auVar356 [13];
  undefined1 auVar357 [15];
  undefined1 auVar358 [11];
  undefined1 auVar359 [13];
  undefined1 auVar360 [15];
  undefined1 auVar361 [11];
  undefined1 auVar362 [13];
  undefined1 auVar363 [15];
  undefined1 auVar364 [11];
  undefined1 auVar365 [13];
  undefined1 auVar366 [15];
  undefined1 auVar367 [11];
  undefined1 auVar368 [13];
  undefined1 auVar369 [15];
  undefined1 auVar370 [11];
  undefined1 auVar371 [13];
  undefined1 auVar372 [15];
  undefined1 auVar373 [11];
  undefined1 auVar374 [13];
  undefined1 auVar375 [15];
  unkuint9 Var376;
  undefined1 auVar377 [11];
  undefined1 auVar378 [13];
  undefined1 auVar379 [15];
  undefined1 auVar380 [11];
  undefined1 auVar381 [13];
  undefined1 auVar382 [15];
  undefined1 auVar383 [11];
  undefined1 auVar384 [13];
  undefined1 auVar385 [15];
  undefined1 auVar386 [11];
  undefined1 auVar387 [13];
  undefined1 auVar388 [15];
  undefined1 auVar389 [11];
  undefined1 auVar390 [13];
  undefined1 auVar391 [15];
  undefined1 auVar392 [11];
  undefined1 auVar393 [13];
  undefined1 auVar394 [15];
  undefined1 auVar395 [11];
  undefined1 auVar396 [13];
  undefined1 auVar397 [15];
  undefined1 auVar398 [11];
  undefined1 auVar399 [13];
  undefined1 auVar400 [15];
  undefined1 auVar401 [11];
  undefined1 auVar402 [13];
  undefined1 auVar403 [15];
  undefined1 auVar404 [11];
  undefined1 auVar405 [13];
  undefined1 auVar406 [15];
  undefined1 auVar407 [11];
  undefined1 auVar408 [13];
  undefined1 auVar409 [15];
  undefined1 auVar410 [11];
  undefined1 auVar411 [13];
  undefined1 auVar412 [15];
  undefined1 auVar413 [11];
  undefined1 auVar414 [13];
  undefined1 auVar415 [15];
  undefined1 auVar416 [11];
  undefined1 auVar417 [13];
  undefined1 auVar418 [15];
  undefined1 auVar419 [11];
  undefined1 auVar420 [13];
  undefined1 auVar421 [15];
  undefined1 auVar422 [11];
  undefined1 auVar423 [13];
  undefined1 auVar424 [15];
  undefined1 auVar425 [11];
  undefined1 auVar426 [13];
  undefined1 auVar427 [15];
  undefined1 auVar428 [11];
  undefined1 auVar429 [13];
  undefined1 auVar430 [15];
  undefined1 auVar431 [15];
  undefined1 auVar432 [15];
  undefined1 auVar433 [15];
  undefined1 auVar434 [15];
  undefined1 auVar435 [15];
  undefined1 auVar436 [15];
  undefined1 auVar437 [15];
  undefined3 uVar438;
  undefined3 uVar439;
  undefined1 auVar440 [15];
  undefined1 auVar441 [15];
  undefined1 auVar442 [15];
  undefined1 auVar443 [15];
  undefined1 auVar444 [15];
  undefined1 auVar445 [15];
  undefined1 auVar446 [15];
  undefined1 auVar447 [15];
  undefined1 auVar448 [15];
  undefined1 auVar449 [15];
  undefined1 auVar450 [15];
  undefined1 auVar451 [15];
  undefined1 auVar452 [15];
  undefined1 auVar453 [15];
  undefined1 auVar454 [15];
  undefined1 auVar455 [15];
  undefined1 auVar456 [15];
  undefined1 auVar457 [15];
  undefined1 auVar458 [15];
  undefined1 auVar459 [15];
  undefined1 auVar460 [15];
  undefined1 auVar461 [15];
  undefined1 auVar462 [15];
  undefined1 auVar463 [15];
  undefined1 auVar464 [15];
  undefined1 auVar465 [15];
  undefined1 auVar466 [15];
  undefined1 auVar467 [15];
  undefined1 auVar468 [15];
  undefined1 auVar469 [15];
  undefined1 auVar470 [15];
  undefined1 auVar471 [15];
  undefined1 auVar472 [15];
  undefined1 auVar473 [15];
  undefined1 auVar474 [15];
  undefined1 auVar475 [15];
  undefined1 auVar476 [15];
  undefined1 auVar477 [15];
  undefined1 auVar478 [15];
  undefined1 auVar479 [15];
  undefined1 auVar480 [15];
  undefined1 auVar481 [15];
  undefined1 auVar482 [15];
  undefined1 auVar483 [15];
  undefined1 auVar484 [15];
  undefined1 auVar485 [15];
  undefined1 auVar486 [15];
  undefined1 auVar487 [15];
  undefined1 auVar488 [15];
  undefined1 auVar489 [15];
  undefined1 auVar490 [15];
  undefined1 auVar491 [15];
  undefined1 auVar492 [15];
  undefined1 auVar493 [15];
  undefined1 auVar494 [15];
  undefined1 auVar495 [15];
  undefined1 auVar496 [15];
  undefined1 auVar497 [15];
  undefined1 auVar498 [15];
  undefined1 auVar499 [15];
  undefined1 auVar500 [15];
  undefined1 auVar501 [15];
  undefined1 auVar502 [15];
  undefined1 auVar503 [15];
  undefined1 auVar504 [15];
  undefined1 auVar505 [15];
  undefined1 auVar506 [15];
  undefined1 auVar507 [15];
  undefined1 auVar508 [15];
  undefined1 auVar509 [15];
  undefined1 auVar510 [15];
  undefined1 auVar511 [15];
  undefined1 auVar512 [15];
  undefined1 auVar513 [15];
  undefined1 auVar514 [15];
  undefined1 auVar515 [15];
  undefined1 auVar516 [15];
  undefined1 auVar517 [15];
  undefined1 auVar518 [15];
  undefined1 auVar519 [15];
  undefined1 auVar520 [15];
  undefined1 auVar521 [15];
  undefined1 auVar522 [15];
  undefined1 auVar523 [15];
  undefined1 auVar524 [15];
  undefined1 auVar525 [15];
  undefined1 auVar526 [15];
  undefined1 auVar527 [15];
  uint uVar528;
  undefined5 uVar529;
  undefined5 uVar530;
  undefined1 auVar531 [12];
  undefined1 auVar532 [12];
  undefined1 auVar533 [12];
  undefined1 auVar534 [12];
  undefined1 auVar535 [12];
  undefined1 auVar536 [12];
  undefined1 auVar537 [12];
  undefined1 auVar538 [12];
  undefined1 auVar539 [12];
  undefined1 auVar540 [14];
  undefined8 uVar541;
  undefined1 auVar542 [14];
  undefined8 uVar543;
  undefined1 auVar544 [14];
  undefined1 auVar545 [14];
  undefined1 auVar546 [14];
  undefined1 auVar547 [14];
  undefined1 auVar548 [14];
  undefined1 auVar549 [14];
  int iVar550;
  undefined8 *puVar551;
  uint uVar552;
  uint uVar553;
  byte bVar554;
  ushort uVar555;
  short sVar556;
  undefined1 uVar571;
  short sVar572;
  undefined1 uVar574;
  short sVar575;
  undefined1 uVar577;
  short sVar578;
  undefined1 uVar580;
  short sVar581;
  short sVar583;
  short sVar584;
  undefined1 auVar557 [16];
  undefined1 auVar558 [16];
  undefined1 uVar570;
  undefined1 uVar573;
  undefined1 uVar576;
  undefined1 uVar579;
  undefined1 uVar582;
  undefined1 auVar559 [16];
  undefined1 auVar560 [16];
  undefined1 auVar561 [16];
  undefined1 auVar562 [16];
  undefined1 auVar563 [16];
  undefined1 auVar564 [16];
  undefined1 auVar565 [16];
  undefined1 auVar566 [16];
  undefined1 auVar567 [16];
  undefined1 auVar568 [16];
  short sVar585;
  undefined1 auVar569 [16];
  byte bVar586;
  short sVar587;
  undefined1 uVar604;
  short sVar606;
  undefined1 uVar609;
  short sVar611;
  undefined1 uVar614;
  short sVar616;
  undefined1 uVar619;
  short sVar621;
  undefined1 uVar624;
  short sVar625;
  undefined1 uVar627;
  short sVar628;
  undefined1 uVar630;
  undefined1 auVar588 [16];
  undefined1 auVar589 [16];
  undefined1 uVar607;
  undefined1 uVar612;
  undefined1 uVar617;
  undefined1 uVar622;
  undefined1 auVar590 [16];
  undefined1 auVar591 [16];
  undefined1 auVar592 [16];
  undefined1 auVar593 [16];
  undefined1 uVar603;
  undefined1 uVar605;
  undefined1 uVar608;
  undefined1 uVar610;
  undefined1 uVar613;
  undefined1 uVar615;
  undefined1 uVar618;
  undefined1 uVar620;
  undefined1 uVar623;
  undefined1 uVar626;
  undefined1 uVar629;
  undefined1 uVar632;
  undefined1 auVar594 [16];
  undefined1 auVar595 [16];
  undefined1 auVar596 [16];
  undefined1 auVar597 [16];
  undefined1 auVar598 [16];
  undefined1 auVar599 [16];
  short sVar631;
  undefined1 auVar600 [16];
  undefined1 auVar601 [16];
  undefined1 auVar602 [16];
  undefined1 uVar633;
  undefined1 uVar683;
  undefined1 uVar684;
  undefined1 uVar685;
  undefined1 uVar686;
  undefined1 uVar687;
  undefined1 uVar688;
  undefined1 uVar689;
  undefined1 uVar690;
  undefined1 uVar691;
  undefined1 uVar692;
  undefined1 uVar693;
  undefined1 uVar694;
  undefined1 uVar695;
  undefined1 uVar696;
  undefined1 auVar634 [16];
  undefined1 auVar639 [16];
  undefined1 auVar644 [16];
  undefined1 auVar649 [16];
  undefined1 uVar697;
  undefined1 auVar654 [16];
  undefined1 auVar659 [16];
  undefined1 auVar664 [16];
  undefined1 auVar669 [16];
  undefined1 auVar670 [16];
  undefined1 auVar671 [16];
  undefined1 auVar676 [16];
  undefined1 auVar677 [16];
  undefined1 auVar678 [16];
  undefined1 auVar698 [14];
  short sVar702;
  undefined1 auVar706 [12];
  undefined1 auVar707 [12];
  undefined1 auVar708 [12];
  undefined1 auVar709 [12];
  undefined1 auVar710 [12];
  undefined1 auVar711 [12];
  undefined1 auVar712 [12];
  undefined1 auVar713 [12];
  undefined1 auVar714 [12];
  undefined1 auVar715 [12];
  undefined1 auVar716 [12];
  undefined1 auVar717 [12];
  undefined1 auVar718 [12];
  undefined1 auVar719 [12];
  undefined1 auVar720 [12];
  undefined1 auVar721 [12];
  undefined1 auVar722 [12];
  short sVar733;
  short sVar734;
  short sVar735;
  short sVar736;
  undefined1 auVar723 [16];
  short sVar737;
  int iVar738;
  int iVar739;
  int iVar740;
  int iVar741;
  undefined1 auVar635 [16];
  undefined1 auVar640 [16];
  undefined1 auVar645 [16];
  undefined1 auVar650 [16];
  undefined1 auVar655 [16];
  undefined1 auVar660 [16];
  undefined1 auVar665 [16];
  undefined1 auVar672 [16];
  undefined1 auVar679 [16];
  undefined1 auVar636 [16];
  undefined1 auVar641 [16];
  undefined1 auVar646 [16];
  undefined1 auVar651 [16];
  undefined1 auVar656 [16];
  undefined1 auVar661 [16];
  undefined1 auVar666 [16];
  undefined1 auVar673 [16];
  undefined1 auVar680 [16];
  undefined1 auVar637 [16];
  undefined1 auVar642 [16];
  undefined1 auVar647 [16];
  undefined1 auVar652 [16];
  undefined1 auVar657 [16];
  undefined1 auVar662 [16];
  undefined1 auVar667 [16];
  undefined1 auVar674 [16];
  undefined1 auVar681 [16];
  undefined1 auVar638 [16];
  undefined1 auVar643 [16];
  undefined1 auVar648 [16];
  undefined1 auVar653 [16];
  undefined1 auVar658 [16];
  undefined1 auVar663 [16];
  undefined1 auVar668 [16];
  undefined1 auVar675 [16];
  undefined1 auVar682 [16];
  short sVar699;
  short sVar700;
  short sVar701;
  undefined6 uVar703;
  undefined8 uVar704;
  undefined1 auVar705 [12];
  undefined1 auVar724 [16];
  undefined1 auVar725 [16];
  undefined1 auVar726 [16];
  undefined1 auVar727 [16];
  undefined1 auVar728 [16];
  undefined1 auVar729 [16];
  undefined1 auVar730 [16];
  undefined1 auVar731 [16];
  undefined1 auVar732 [16];
  
  auVar723 = (undefined1  [16])0x0;
  iVar738 = 0;
  iVar739 = 0;
  iVar740 = 0;
  iVar741 = 0;
  param_7 = param_7 >> 1;
  auVar698 = SUB1614((undefined1  [16])0x0,2);
  sVar699 = auVar698._8_2_;
  sVar700 = auVar698._10_2_;
  sVar701 = auVar698._12_2_;
  if (param_3 == 0) {
    if (param_4 == 0) {
      do {
        uVar1 = *param_1;
        uVar2 = *(ulonglong *)((longlong)param_1 + param_2);
        uVar3 = *param_5;
        uVar4 = *(ulonglong *)((longlong)param_5 + param_6);
        auVar10._8_6_ = 0;
        auVar10._0_8_ = uVar1;
        auVar10[0xe] = (char)(uVar1 >> 0x38);
        auVar58._8_4_ = 0;
        auVar58._0_8_ = uVar1;
        auVar58[0xc] = (char)(uVar1 >> 0x30);
        auVar58._13_2_ = auVar10._13_2_;
        auVar97._8_4_ = 0;
        auVar97._0_8_ = uVar1;
        auVar97._12_3_ = auVar58._12_3_;
        auVar145._8_2_ = 0;
        auVar145._0_8_ = uVar1;
        auVar145[10] = (char)(uVar1 >> 0x28);
        auVar145._11_4_ = auVar97._11_4_;
        auVar184._8_2_ = 0;
        auVar184._0_8_ = uVar1;
        auVar184._10_5_ = auVar145._10_5_;
        auVar232[8] = (char)(uVar1 >> 0x20);
        auVar232._0_8_ = uVar1;
        auVar232._9_6_ = auVar184._9_6_;
        auVar284._7_8_ = 0;
        auVar284._0_7_ = auVar232._8_7_;
        Var285 = CONCAT81(SUB158(auVar284 << 0x40,7),(char)(uVar1 >> 0x18));
        auVar430._9_6_ = 0;
        auVar430._0_9_ = Var285;
        auVar286._1_10_ = SUB1510(auVar430 << 0x30,5);
        auVar286[0] = (char)(uVar1 >> 0x10);
        auVar431._11_4_ = 0;
        auVar431._0_11_ = auVar286;
        auVar287._1_12_ = SUB1512(auVar431 << 0x20,3);
        auVar287[0] = (char)(uVar1 >> 8);
        auVar11._8_6_ = 0;
        auVar11._0_8_ = uVar2;
        auVar11[0xe] = (char)(uVar2 >> 0x38);
        auVar59._8_4_ = 0;
        auVar59._0_8_ = uVar2;
        auVar59[0xc] = (char)(uVar2 >> 0x30);
        auVar59._13_2_ = auVar11._13_2_;
        auVar98._8_4_ = 0;
        auVar98._0_8_ = uVar2;
        auVar98._12_3_ = auVar59._12_3_;
        auVar146._8_2_ = 0;
        auVar146._0_8_ = uVar2;
        auVar146[10] = (char)(uVar2 >> 0x28);
        auVar146._11_4_ = auVar98._11_4_;
        auVar185._8_2_ = 0;
        auVar185._0_8_ = uVar2;
        auVar185._10_5_ = auVar146._10_5_;
        auVar233[8] = (char)(uVar2 >> 0x20);
        auVar233._0_8_ = uVar2;
        auVar233._9_6_ = auVar185._9_6_;
        auVar288._7_8_ = 0;
        auVar288._0_7_ = auVar233._8_7_;
        Var289 = CONCAT81(SUB158(auVar288 << 0x40,7),(char)(uVar2 >> 0x18));
        auVar432._9_6_ = 0;
        auVar432._0_9_ = Var289;
        auVar290._1_10_ = SUB1510(auVar432 << 0x30,5);
        auVar290[0] = (char)(uVar2 >> 0x10);
        auVar433._11_4_ = 0;
        auVar433._0_11_ = auVar290;
        auVar272[2] = (char)(uVar2 >> 8);
        auVar272._0_2_ = (ushort)uVar2;
        auVar272._3_12_ = SUB1512(auVar433 << 0x20,3);
        auVar12._8_6_ = 0;
        auVar12._0_8_ = uVar4;
        auVar12[0xe] = (char)(uVar4 >> 0x38);
        auVar60._8_4_ = 0;
        auVar60._0_8_ = uVar4;
        auVar60[0xc] = (char)(uVar4 >> 0x30);
        auVar60._13_2_ = auVar12._13_2_;
        auVar99._8_4_ = 0;
        auVar99._0_8_ = uVar4;
        auVar99._12_3_ = auVar60._12_3_;
        auVar147._8_2_ = 0;
        auVar147._0_8_ = uVar4;
        auVar147[10] = (char)(uVar4 >> 0x28);
        auVar147._11_4_ = auVar99._11_4_;
        auVar186._8_2_ = 0;
        auVar186._0_8_ = uVar4;
        auVar186._10_5_ = auVar147._10_5_;
        auVar234[8] = (char)(uVar4 >> 0x20);
        auVar234._0_8_ = uVar4;
        auVar234._9_6_ = auVar186._9_6_;
        auVar291._7_8_ = 0;
        auVar291._0_7_ = auVar234._8_7_;
        Var292 = CONCAT81(SUB158(auVar291 << 0x40,7),(char)(uVar4 >> 0x18));
        auVar434._9_6_ = 0;
        auVar434._0_9_ = Var292;
        auVar293._1_10_ = SUB1510(auVar434 << 0x30,5);
        auVar293[0] = (char)(uVar4 >> 0x10);
        auVar435._11_4_ = 0;
        auVar435._0_11_ = auVar293;
        auVar294._1_12_ = SUB1512(auVar435 << 0x20,3);
        auVar294[0] = (char)(uVar4 >> 8);
        auVar13._8_6_ = 0;
        auVar13._0_8_ = uVar3;
        auVar13[0xe] = (char)(uVar3 >> 0x38);
        auVar61._8_4_ = 0;
        auVar61._0_8_ = uVar3;
        auVar61[0xc] = (char)(uVar3 >> 0x30);
        auVar61._13_2_ = auVar13._13_2_;
        auVar100._8_4_ = 0;
        auVar100._0_8_ = uVar3;
        auVar100._12_3_ = auVar61._12_3_;
        auVar148._8_2_ = 0;
        auVar148._0_8_ = uVar3;
        auVar148[10] = (char)(uVar3 >> 0x28);
        auVar148._11_4_ = auVar100._11_4_;
        auVar187._8_2_ = 0;
        auVar187._0_8_ = uVar3;
        auVar187._10_5_ = auVar148._10_5_;
        auVar235[8] = (char)(uVar3 >> 0x20);
        auVar235._0_8_ = uVar3;
        auVar235._9_6_ = auVar187._9_6_;
        auVar295._7_8_ = 0;
        auVar295._0_7_ = auVar235._8_7_;
        Var296 = CONCAT81(SUB158(auVar295 << 0x40,7),(char)(uVar3 >> 0x18));
        auVar436._9_6_ = 0;
        auVar436._0_9_ = Var296;
        auVar297._1_10_ = SUB1510(auVar436 << 0x30,5);
        auVar297[0] = (char)(uVar3 >> 0x10);
        auVar437._11_4_ = 0;
        auVar437._0_11_ = auVar297;
        auVar298._1_12_ = SUB1512(auVar437 << 0x20,3);
        auVar298[0] = (char)(uVar3 >> 8);
        auVar588._0_2_ = ((ushort)uVar2 & 0xff) - (ushort)(byte)uVar4;
        auVar588._2_2_ = auVar272._2_2_ - auVar294._0_2_;
        auVar588._4_2_ = auVar290._0_2_ - auVar293._0_2_;
        auVar588._6_2_ = (short)Var289 - (short)Var292;
        auVar588._8_2_ = auVar233._8_2_ - auVar234._8_2_;
        auVar588._10_2_ = auVar146._10_2_ - auVar147._10_2_;
        auVar588._12_2_ = auVar59._12_2_ - auVar60._12_2_;
        auVar588._14_2_ = (auVar11._13_2_ >> 8) - (auVar12._13_2_ >> 8);
        auVar557._0_2_ = (ushort)(byte)uVar1 - (ushort)(byte)uVar3;
        auVar557._2_2_ = auVar287._0_2_ - auVar298._0_2_;
        auVar557._4_2_ = auVar286._0_2_ - auVar297._0_2_;
        auVar557._6_2_ = (short)Var285 - (short)Var296;
        auVar557._8_2_ = auVar232._8_2_ - auVar235._8_2_;
        auVar557._10_2_ = auVar145._10_2_ - auVar148._10_2_;
        auVar557._12_2_ = auVar58._12_2_ - auVar61._12_2_;
        auVar557._14_2_ = (auVar10._13_2_ >> 8) - (auVar13._13_2_ >> 8);
        sVar737 = auVar723._14_2_;
        auVar589 = pmaddwd(auVar588,auVar588);
        sVar702 = auVar723._0_2_ + auVar588._0_2_ + auVar557._0_2_;
        sVar733 = auVar723._2_2_ + auVar588._2_2_ + auVar557._2_2_;
        sVar734 = auVar723._4_2_ + auVar588._4_2_ + auVar557._4_2_;
        uVar703 = CONCAT24(sVar734,CONCAT22(sVar733,sVar702));
        sVar735 = auVar723._6_2_ + auVar588._6_2_ + auVar557._6_2_;
        uVar704 = CONCAT26(sVar735,uVar703);
        sVar736 = auVar723._8_2_ + auVar588._8_2_ + auVar557._8_2_;
        auVar705._0_10_ = CONCAT28(sVar736,uVar704);
        auVar705._10_2_ = auVar723._10_2_ + auVar588._10_2_ + auVar557._10_2_;
        auVar723._12_2_ = auVar723._12_2_ + auVar588._12_2_ + auVar557._12_2_;
        auVar723._0_12_ = auVar705;
        auVar723._14_2_ = sVar737 + auVar588._14_2_ + auVar557._14_2_;
        auVar558 = pmaddwd(auVar557,auVar557);
        iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
        iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
        iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
        iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
        param_1 = (ulonglong *)((longlong)param_1 + param_2 * 2);
        param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
        iVar550 = param_7 + -1;
        bVar9 = 0 < param_7;
        param_7 = iVar550;
      } while (iVar550 != 0 && bVar9);
      auVar638._12_2_ = sVar735;
      auVar638._0_12_ = auVar705;
      auVar638._14_2_ = -(ushort)(sVar735 < 0);
      auVar637._12_4_ = auVar638._12_4_;
      auVar637._10_2_ = -(ushort)(sVar734 < 0);
      auVar637._0_10_ = auVar705._0_10_;
      auVar636._10_6_ = auVar637._10_6_;
      auVar636._8_2_ = sVar734;
      auVar636._0_8_ = uVar704;
      auVar635._8_8_ = auVar636._8_8_;
      auVar635._6_2_ = -(ushort)(sVar733 < 0);
      auVar635._0_6_ = uVar703;
      auVar634._6_10_ = auVar635._6_10_;
      auVar634._4_2_ = sVar733;
      auVar634._0_4_ = CONCAT22(sVar733,sVar702);
      iVar550 = CONCAT22(-(ushort)(sVar736 < 0),sVar736);
      uVar703 = CONCAT24(auVar705._10_2_,iVar550);
      auVar706._0_8_ = CONCAT26(-(ushort)(auVar705._10_2_ < sVar699),uVar703);
      auVar706._8_2_ = auVar723._12_2_;
      auVar706._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
      auVar724._12_2_ = auVar723._14_2_;
      auVar724._0_12_ = auVar706;
      auVar724._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
      *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
      return iVar550 + CONCAT22(-(ushort)(sVar702 < 0),sVar702) + auVar706._8_4_ + auVar636._8_4_ +
             (int)((ulonglong)auVar706._0_8_ >> 0x20) + auVar634._4_4_ +
             auVar724._12_4_ + auVar637._12_4_;
    }
    if (param_4 == 8) {
      do {
        uVar1 = *param_1;
        uVar704 = *(undefined8 *)((longlong)param_1 + param_2);
        uVar5 = *(undefined8 *)((longlong)param_1 + param_2 * 2);
        uVar2 = *param_5;
        bVar554 = pavgb((char)uVar1,(char)uVar704);
        uVar604 = (undefined1)((ulonglong)uVar704 >> 8);
        uVar570 = pavgb((char)(uVar1 >> 8),uVar604);
        uVar607 = (undefined1)((ulonglong)uVar704 >> 0x10);
        uVar571 = pavgb((char)(uVar1 >> 0x10),uVar607);
        uVar609 = (undefined1)((ulonglong)uVar704 >> 0x18);
        uVar573 = pavgb((char)(uVar1 >> 0x18),uVar609);
        uVar612 = (undefined1)((ulonglong)uVar704 >> 0x20);
        uVar574 = pavgb((char)(uVar1 >> 0x20),uVar612);
        uVar614 = (undefined1)((ulonglong)uVar704 >> 0x28);
        uVar576 = pavgb((char)(uVar1 >> 0x28),uVar614);
        uVar617 = (undefined1)((ulonglong)uVar704 >> 0x30);
        uVar577 = pavgb((char)(uVar1 >> 0x30),uVar617);
        uVar619 = (undefined1)((ulonglong)uVar704 >> 0x38);
        uVar579 = pavgb((char)(uVar1 >> 0x38),uVar619);
        uVar580 = pavgb(0,0);
        uVar582 = pavgb(0,0);
        uVar438 = CONCAT12(uVar582,CONCAT11(uVar580,uVar579));
        uVar582 = pavgb(0,0);
        uVar552 = CONCAT13(uVar582,uVar438);
        uVar582 = pavgb(0,0);
        uVar529 = CONCAT14(uVar582,uVar552);
        uVar582 = pavgb(0,0);
        auVar540[5] = uVar582;
        auVar540._0_5_ = uVar529;
        pavgb(0,0);
        pavgb(0,0);
        pavgb(0,0);
        uVar1 = *(ulonglong *)((longlong)param_5 + param_6);
        bVar586 = pavgb((char)uVar704,(char)uVar5);
        uVar582 = pavgb(uVar604,(char)((ulonglong)uVar5 >> 8));
        uVar604 = pavgb(uVar607,(char)((ulonglong)uVar5 >> 0x10));
        uVar607 = pavgb(uVar609,(char)((ulonglong)uVar5 >> 0x18));
        uVar609 = pavgb(uVar612,(char)((ulonglong)uVar5 >> 0x20));
        uVar612 = pavgb(uVar614,(char)((ulonglong)uVar5 >> 0x28));
        uVar614 = pavgb(uVar617,(char)((ulonglong)uVar5 >> 0x30));
        uVar617 = pavgb(uVar619,(char)((ulonglong)uVar5 >> 0x38));
        uVar619 = pavgb(0,0);
        uVar622 = pavgb(0,0);
        uVar439 = CONCAT12(uVar622,CONCAT11(uVar619,uVar617));
        uVar622 = pavgb(0,0);
        uVar553 = CONCAT13(uVar622,uVar439);
        uVar622 = pavgb(0,0);
        uVar530 = CONCAT14(uVar622,uVar553);
        uVar622 = pavgb(0,0);
        auVar542[5] = uVar622;
        auVar542._0_5_ = uVar530;
        pavgb(0,0);
        pavgb(0,0);
        pavgb(0,0);
        auVar540._6_8_ = 0;
        auVar14[0xe] = uVar579;
        auVar14._0_14_ = auVar540 << 0x38;
        uVar541 = CONCAT26(auVar14._13_2_,CONCAT15(uVar577,uVar529));
        auVar531._4_8_ = 0;
        auVar531._0_4_ = uVar552;
        auVar101._12_3_ = (int3)((ulonglong)uVar541 >> 0x28);
        auVar101._0_12_ = auVar531 << 0x38;
        uVar6 = CONCAT44(auVar101._11_4_,CONCAT13(uVar576,uVar438));
        auVar188._10_5_ = (int5)((ulonglong)uVar6 >> 0x18);
        auVar188._0_10_ = (unkuint10)CONCAT11(uVar580,uVar579) << 0x38;
        uVar704 = CONCAT62(auVar188._9_6_,CONCAT11(uVar574,uVar579));
        auVar299._7_8_ = 0;
        auVar299._0_7_ = (uint7)((ulonglong)uVar704 >> 8);
        Var285 = CONCAT81(SUB158(auVar299 << 0x40,7),uVar573);
        auVar440._9_6_ = 0;
        auVar440._0_9_ = Var285;
        auVar300._1_10_ = SUB1510(auVar440 << 0x30,5);
        auVar300[0] = uVar571;
        auVar441._11_4_ = 0;
        auVar441._0_11_ = auVar300;
        auVar301._1_12_ = SUB1512(auVar441 << 0x20,3);
        auVar301[0] = uVar570;
        auVar542._6_8_ = 0;
        auVar15[0xe] = uVar617;
        auVar15._0_14_ = auVar542 << 0x38;
        uVar543 = CONCAT26(auVar15._13_2_,CONCAT15(uVar614,uVar530));
        auVar532._4_8_ = 0;
        auVar532._0_4_ = uVar553;
        auVar102._12_3_ = (int3)((ulonglong)uVar543 >> 0x28);
        auVar102._0_12_ = auVar532 << 0x38;
        uVar7 = CONCAT44(auVar102._11_4_,CONCAT13(uVar612,uVar439));
        auVar189._10_5_ = (int5)((ulonglong)uVar7 >> 0x18);
        auVar189._0_10_ = (unkuint10)CONCAT11(uVar619,uVar617) << 0x38;
        uVar5 = CONCAT62(auVar189._9_6_,CONCAT11(uVar609,uVar617));
        auVar302._7_8_ = 0;
        auVar302._0_7_ = (uint7)((ulonglong)uVar5 >> 8);
        Var289 = CONCAT81(SUB158(auVar302 << 0x40,7),uVar607);
        auVar442._9_6_ = 0;
        auVar442._0_9_ = Var289;
        auVar303._1_10_ = SUB1510(auVar442 << 0x30,5);
        auVar303[0] = uVar604;
        auVar443._11_4_ = 0;
        auVar443._0_11_ = auVar303;
        auVar304._1_12_ = SUB1512(auVar443 << 0x20,3);
        auVar304[0] = uVar582;
        auVar16._8_6_ = 0;
        auVar16._0_8_ = uVar1;
        auVar16[0xe] = (char)(uVar1 >> 0x38);
        auVar62._8_4_ = 0;
        auVar62._0_8_ = uVar1;
        auVar62[0xc] = (char)(uVar1 >> 0x30);
        auVar62._13_2_ = auVar16._13_2_;
        auVar103._8_4_ = 0;
        auVar103._0_8_ = uVar1;
        auVar103._12_3_ = auVar62._12_3_;
        auVar149._8_2_ = 0;
        auVar149._0_8_ = uVar1;
        auVar149[10] = (char)(uVar1 >> 0x28);
        auVar149._11_4_ = auVar103._11_4_;
        auVar190._8_2_ = 0;
        auVar190._0_8_ = uVar1;
        auVar190._10_5_ = auVar149._10_5_;
        auVar236[8] = (char)(uVar1 >> 0x20);
        auVar236._0_8_ = uVar1;
        auVar236._9_6_ = auVar190._9_6_;
        auVar305._7_8_ = 0;
        auVar305._0_7_ = auVar236._8_7_;
        Var292 = CONCAT81(SUB158(auVar305 << 0x40,7),(char)(uVar1 >> 0x18));
        auVar444._9_6_ = 0;
        auVar444._0_9_ = Var292;
        auVar306._1_10_ = SUB1510(auVar444 << 0x30,5);
        auVar306[0] = (char)(uVar1 >> 0x10);
        auVar445._11_4_ = 0;
        auVar445._0_11_ = auVar306;
        auVar307._1_12_ = SUB1512(auVar445 << 0x20,3);
        auVar307[0] = (char)(uVar1 >> 8);
        auVar17._8_6_ = 0;
        auVar17._0_8_ = uVar2;
        auVar17[0xe] = (char)(uVar2 >> 0x38);
        auVar63._8_4_ = 0;
        auVar63._0_8_ = uVar2;
        auVar63[0xc] = (char)(uVar2 >> 0x30);
        auVar63._13_2_ = auVar17._13_2_;
        auVar104._8_4_ = 0;
        auVar104._0_8_ = uVar2;
        auVar104._12_3_ = auVar63._12_3_;
        auVar150._8_2_ = 0;
        auVar150._0_8_ = uVar2;
        auVar150[10] = (char)(uVar2 >> 0x28);
        auVar150._11_4_ = auVar104._11_4_;
        auVar191._8_2_ = 0;
        auVar191._0_8_ = uVar2;
        auVar191._10_5_ = auVar150._10_5_;
        auVar237[8] = (char)(uVar2 >> 0x20);
        auVar237._0_8_ = uVar2;
        auVar237._9_6_ = auVar191._9_6_;
        auVar308._7_8_ = 0;
        auVar308._0_7_ = auVar237._8_7_;
        Var296 = CONCAT81(SUB158(auVar308 << 0x40,7),(char)(uVar2 >> 0x18));
        auVar446._9_6_ = 0;
        auVar446._0_9_ = Var296;
        auVar309._1_10_ = SUB1510(auVar446 << 0x30,5);
        auVar309[0] = (char)(uVar2 >> 0x10);
        auVar447._11_4_ = 0;
        auVar447._0_11_ = auVar309;
        auVar310._1_12_ = SUB1512(auVar447 << 0x20,3);
        auVar310[0] = (char)(uVar2 >> 8);
        auVar590._0_2_ = (ushort)bVar586 - (ushort)(byte)uVar1;
        auVar590._2_2_ = auVar304._0_2_ - auVar307._0_2_;
        auVar590._4_2_ = auVar303._0_2_ - auVar306._0_2_;
        auVar590._6_2_ = (short)Var289 - (short)Var292;
        auVar590._8_2_ = (short)((ulonglong)uVar5 >> 8) - auVar236._8_2_;
        auVar590._10_2_ = (short)((ulonglong)uVar7 >> 0x18) - auVar149._10_2_;
        auVar590._12_2_ = (short)((ulonglong)uVar543 >> 0x28) - auVar62._12_2_;
        auVar590._14_2_ = (auVar15._13_2_ >> 8) - (auVar16._13_2_ >> 8);
        auVar559._0_2_ = (ushort)bVar554 - (ushort)(byte)uVar2;
        auVar559._2_2_ = auVar301._0_2_ - auVar310._0_2_;
        auVar559._4_2_ = auVar300._0_2_ - auVar309._0_2_;
        auVar559._6_2_ = (short)Var285 - (short)Var296;
        auVar559._8_2_ = (short)((ulonglong)uVar704 >> 8) - auVar237._8_2_;
        auVar559._10_2_ = (short)((ulonglong)uVar6 >> 0x18) - auVar150._10_2_;
        auVar559._12_2_ = (short)((ulonglong)uVar541 >> 0x28) - auVar63._12_2_;
        auVar559._14_2_ = (auVar14._13_2_ >> 8) - (auVar17._13_2_ >> 8);
        sVar737 = auVar723._14_2_;
        auVar589 = pmaddwd(auVar590,auVar590);
        sVar702 = auVar723._0_2_ + auVar590._0_2_ + auVar559._0_2_;
        sVar733 = auVar723._2_2_ + auVar590._2_2_ + auVar559._2_2_;
        sVar734 = auVar723._4_2_ + auVar590._4_2_ + auVar559._4_2_;
        uVar703 = CONCAT24(sVar734,CONCAT22(sVar733,sVar702));
        sVar735 = auVar723._6_2_ + auVar590._6_2_ + auVar559._6_2_;
        uVar704 = CONCAT26(sVar735,uVar703);
        sVar736 = auVar723._8_2_ + auVar590._8_2_ + auVar559._8_2_;
        auVar707._0_10_ = CONCAT28(sVar736,uVar704);
        auVar707._10_2_ = auVar723._10_2_ + auVar590._10_2_ + auVar559._10_2_;
        auVar723._12_2_ = auVar723._12_2_ + auVar590._12_2_ + auVar559._12_2_;
        auVar723._0_12_ = auVar707;
        auVar723._14_2_ = sVar737 + auVar590._14_2_ + auVar559._14_2_;
        auVar558 = pmaddwd(auVar559,auVar559);
        iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
        iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
        iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
        iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
        param_1 = (ulonglong *)((longlong)param_1 + param_2 * 2);
        param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
        iVar550 = param_7 + -1;
        bVar9 = 0 < param_7;
        param_7 = iVar550;
      } while (iVar550 != 0 && bVar9);
      auVar643._12_2_ = sVar735;
      auVar643._0_12_ = auVar707;
      auVar643._14_2_ = -(ushort)(sVar735 < 0);
      auVar642._12_4_ = auVar643._12_4_;
      auVar642._10_2_ = -(ushort)(sVar734 < 0);
      auVar642._0_10_ = auVar707._0_10_;
      auVar641._10_6_ = auVar642._10_6_;
      auVar641._8_2_ = sVar734;
      auVar641._0_8_ = uVar704;
      auVar640._8_8_ = auVar641._8_8_;
      auVar640._6_2_ = -(ushort)(sVar733 < 0);
      auVar640._0_6_ = uVar703;
      auVar639._6_10_ = auVar640._6_10_;
      auVar639._4_2_ = sVar733;
      auVar639._0_4_ = CONCAT22(sVar733,sVar702);
      iVar550 = CONCAT22(-(ushort)(sVar736 < 0),sVar736);
      uVar703 = CONCAT24(auVar707._10_2_,iVar550);
      auVar708._0_8_ = CONCAT26(-(ushort)(auVar707._10_2_ < sVar699),uVar703);
      auVar708._8_2_ = auVar723._12_2_;
      auVar708._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
      auVar725._12_2_ = auVar723._14_2_;
      auVar725._0_12_ = auVar708;
      auVar725._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
      *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
      return iVar550 + CONCAT22(-(ushort)(sVar702 < 0),sVar702) + auVar708._8_4_ + auVar641._8_4_ +
             (int)((ulonglong)auVar708._0_8_ >> 0x20) + auVar639._4_4_ +
             auVar725._12_4_ + auVar642._12_4_;
    }
    uVar552 = param_4 << 5;
    do {
      uVar1 = *param_1;
      uVar2 = *(ulonglong *)((longlong)param_1 + param_2);
      uVar3 = *(ulonglong *)((longlong)param_1 + param_2 * 2);
      uVar4 = *(ulonglong *)((longlong)param_5 + param_6);
      auVar18._8_6_ = 0;
      auVar18._0_8_ = uVar1;
      auVar18[0xe] = (char)(uVar1 >> 0x38);
      auVar64._8_4_ = 0;
      auVar64._0_8_ = uVar1;
      auVar64[0xc] = (char)(uVar1 >> 0x30);
      auVar64._13_2_ = auVar18._13_2_;
      auVar105._8_4_ = 0;
      auVar105._0_8_ = uVar1;
      auVar105._12_3_ = auVar64._12_3_;
      auVar151._8_2_ = 0;
      auVar151._0_8_ = uVar1;
      auVar151[10] = (char)(uVar1 >> 0x28);
      auVar151._11_4_ = auVar105._11_4_;
      auVar192._8_2_ = 0;
      auVar192._0_8_ = uVar1;
      auVar192._10_5_ = auVar151._10_5_;
      auVar238[8] = (char)(uVar1 >> 0x20);
      auVar238._0_8_ = uVar1;
      auVar238._9_6_ = auVar192._9_6_;
      auVar311._7_8_ = 0;
      auVar311._0_7_ = auVar238._8_7_;
      Var285 = CONCAT81(SUB158(auVar311 << 0x40,7),(char)(uVar1 >> 0x18));
      auVar448._9_6_ = 0;
      auVar448._0_9_ = Var285;
      auVar312._1_10_ = SUB1510(auVar448 << 0x30,5);
      auVar312[0] = (char)(uVar1 >> 0x10);
      auVar449._11_4_ = 0;
      auVar449._0_11_ = auVar312;
      auVar313._1_12_ = SUB1512(auVar449 << 0x20,3);
      auVar313[0] = (char)(uVar1 >> 8);
      auVar19._8_6_ = 0;
      auVar19._0_8_ = uVar2;
      auVar19[0xe] = (char)(uVar2 >> 0x38);
      auVar65._8_4_ = 0;
      auVar65._0_8_ = uVar2;
      auVar65[0xc] = (char)(uVar2 >> 0x30);
      auVar65._13_2_ = auVar19._13_2_;
      auVar106._8_4_ = 0;
      auVar106._0_8_ = uVar2;
      auVar106._12_3_ = auVar65._12_3_;
      auVar152._8_2_ = 0;
      auVar152._0_8_ = uVar2;
      auVar152[10] = (char)(uVar2 >> 0x28);
      auVar152._11_4_ = auVar106._11_4_;
      auVar193._8_2_ = 0;
      auVar193._0_8_ = uVar2;
      auVar193._10_5_ = auVar152._10_5_;
      auVar239[8] = (char)(uVar2 >> 0x20);
      auVar239._0_8_ = uVar2;
      auVar239._9_6_ = auVar193._9_6_;
      auVar314._7_8_ = 0;
      auVar314._0_7_ = auVar239._8_7_;
      Var289 = CONCAT81(SUB158(auVar314 << 0x40,7),(char)(uVar2 >> 0x18));
      auVar450._9_6_ = 0;
      auVar450._0_9_ = Var289;
      auVar315._1_10_ = SUB1510(auVar450 << 0x30,5);
      auVar315[0] = (char)(uVar2 >> 0x10);
      auVar451._11_4_ = 0;
      auVar451._0_11_ = auVar315;
      auVar316._1_12_ = SUB1512(auVar451 << 0x20,3);
      auVar316[0] = (char)(uVar2 >> 8);
      auVar20._8_6_ = 0;
      auVar20._0_8_ = uVar3;
      auVar20[0xe] = (char)(uVar3 >> 0x38);
      auVar66._8_4_ = 0;
      auVar66._0_8_ = uVar3;
      auVar66[0xc] = (char)(uVar3 >> 0x30);
      auVar66._13_2_ = auVar20._13_2_;
      auVar107._8_4_ = 0;
      auVar107._0_8_ = uVar3;
      auVar107._12_3_ = auVar66._12_3_;
      auVar153._8_2_ = 0;
      auVar153._0_8_ = uVar3;
      auVar153[10] = (char)(uVar3 >> 0x28);
      auVar153._11_4_ = auVar107._11_4_;
      auVar194._8_2_ = 0;
      auVar194._0_8_ = uVar3;
      auVar194._10_5_ = auVar153._10_5_;
      auVar240[8] = (char)(uVar3 >> 0x20);
      auVar240._0_8_ = uVar3;
      auVar240._9_6_ = auVar194._9_6_;
      auVar317._7_8_ = 0;
      auVar317._0_7_ = auVar240._8_7_;
      Var292 = CONCAT81(SUB158(auVar317 << 0x40,7),(char)(uVar3 >> 0x18));
      auVar452._9_6_ = 0;
      auVar452._0_9_ = Var292;
      auVar318._1_10_ = SUB1510(auVar452 << 0x30,5);
      auVar318[0] = (char)(uVar3 >> 0x10);
      auVar453._11_4_ = 0;
      auVar453._0_11_ = auVar318;
      auVar319._1_12_ = SUB1512(auVar453 << 0x20,3);
      auVar319[0] = (char)(uVar3 >> 8);
      sVar702 = (short)Var289;
      uVar555 = auVar19._13_2_ >> 8;
      auVar21._8_6_ = 0;
      auVar21._0_8_ = uVar4;
      auVar21[0xe] = (char)(uVar4 >> 0x38);
      auVar67._8_4_ = 0;
      auVar67._0_8_ = uVar4;
      auVar67[0xc] = (char)(uVar4 >> 0x30);
      auVar67._13_2_ = auVar21._13_2_;
      auVar108._8_4_ = 0;
      auVar108._0_8_ = uVar4;
      auVar108._12_3_ = auVar67._12_3_;
      auVar154._8_2_ = 0;
      auVar154._0_8_ = uVar4;
      auVar154[10] = (char)(uVar4 >> 0x28);
      auVar154._11_4_ = auVar108._11_4_;
      auVar195._8_2_ = 0;
      auVar195._0_8_ = uVar4;
      auVar195._10_5_ = auVar154._10_5_;
      auVar241[8] = (char)(uVar4 >> 0x20);
      auVar241._0_8_ = uVar4;
      auVar241._9_6_ = auVar195._9_6_;
      auVar320._7_8_ = 0;
      auVar320._0_7_ = auVar241._8_7_;
      Var289 = CONCAT81(SUB158(auVar320 << 0x40,7),(char)(uVar4 >> 0x18));
      auVar454._9_6_ = 0;
      auVar454._0_9_ = Var289;
      auVar321._1_10_ = SUB1510(auVar454 << 0x30,5);
      auVar321[0] = (char)(uVar4 >> 0x10);
      auVar455._11_4_ = 0;
      auVar455._0_11_ = auVar321;
      auVar322._1_12_ = SUB1512(auVar455 << 0x20,3);
      auVar322[0] = (char)(uVar4 >> 8);
      auVar560._0_2_ =
           (ushort)(byte)uVar1 * *(short *)(&DAT_180eb0990 + uVar552) + (short)DAT_180eb0980 +
           (ushort)(byte)uVar2 * *(short *)(&DAT_180eb09a0 + uVar552);
      auVar560._2_2_ =
           auVar313._0_2_ * *(short *)(&UNK_180eb0992 + uVar552) + DAT_180eb0980._2_2_ +
           auVar316._0_2_ * *(short *)(&UNK_180eb09a2 + uVar552);
      auVar560._4_2_ =
           auVar312._0_2_ * *(short *)(&UNK_180eb0994 + uVar552) + DAT_180eb0980._4_2_ +
           auVar315._0_2_ * *(short *)(&UNK_180eb09a4 + uVar552);
      auVar560._6_2_ =
           (short)Var285 * *(short *)(&UNK_180eb0996 + uVar552) + DAT_180eb0980._6_2_ +
           sVar702 * *(short *)(&UNK_180eb09a6 + uVar552);
      auVar560._8_2_ =
           auVar238._8_2_ * *(short *)(&UNK_180eb0998 + uVar552) + _UNK_180eb0988 +
           auVar239._8_2_ * *(short *)(&UNK_180eb09a8 + uVar552);
      auVar560._10_2_ =
           auVar151._10_2_ * *(short *)(&UNK_180eb099a + uVar552) + _UNK_180eb098a +
           auVar152._10_2_ * *(short *)(&UNK_180eb09aa + uVar552);
      auVar560._12_2_ =
           auVar64._12_2_ * *(short *)(&UNK_180eb099c + uVar552) + _UNK_180eb098c +
           auVar65._12_2_ * *(short *)(&UNK_180eb09ac + uVar552);
      auVar560._14_2_ =
           (auVar18._13_2_ >> 8) * *(short *)(&UNK_180eb099e + uVar552) + _UNK_180eb098e +
           uVar555 * *(short *)(&UNK_180eb09ae + uVar552);
      uVar1 = *param_5;
      auVar591._0_2_ =
           (ushort)(byte)uVar2 * *(short *)(&DAT_180eb0990 + uVar552) + (short)DAT_180eb0980 +
           (ushort)(byte)uVar3 * *(short *)(&DAT_180eb09a0 + uVar552);
      auVar591._2_2_ =
           auVar316._0_2_ * *(short *)(&UNK_180eb0992 + uVar552) + DAT_180eb0980._2_2_ +
           auVar319._0_2_ * *(short *)(&UNK_180eb09a2 + uVar552);
      auVar591._4_2_ =
           auVar315._0_2_ * *(short *)(&UNK_180eb0994 + uVar552) + DAT_180eb0980._4_2_ +
           auVar318._0_2_ * *(short *)(&UNK_180eb09a4 + uVar552);
      auVar591._6_2_ =
           sVar702 * *(short *)(&UNK_180eb0996 + uVar552) + DAT_180eb0980._6_2_ +
           (short)Var292 * *(short *)(&UNK_180eb09a6 + uVar552);
      auVar591._8_2_ =
           auVar239._8_2_ * *(short *)(&UNK_180eb0998 + uVar552) + _UNK_180eb0988 +
           auVar240._8_2_ * *(short *)(&UNK_180eb09a8 + uVar552);
      auVar591._10_2_ =
           auVar152._10_2_ * *(short *)(&UNK_180eb099a + uVar552) + _UNK_180eb098a +
           auVar153._10_2_ * *(short *)(&UNK_180eb09aa + uVar552);
      auVar591._12_2_ =
           auVar65._12_2_ * *(short *)(&UNK_180eb099c + uVar552) + _UNK_180eb098c +
           auVar66._12_2_ * *(short *)(&UNK_180eb09ac + uVar552);
      auVar591._14_2_ =
           uVar555 * *(short *)(&UNK_180eb099e + uVar552) + _UNK_180eb098e +
           (auVar20._13_2_ >> 8) * *(short *)(&UNK_180eb09ae + uVar552);
      auVar558 = psraw(auVar560,4);
      auVar589 = psraw(auVar591,4);
      auVar22._8_6_ = 0;
      auVar22._0_8_ = uVar1;
      auVar22[0xe] = (char)(uVar1 >> 0x38);
      auVar68._8_4_ = 0;
      auVar68._0_8_ = uVar1;
      auVar68[0xc] = (char)(uVar1 >> 0x30);
      auVar68._13_2_ = auVar22._13_2_;
      auVar109._8_4_ = 0;
      auVar109._0_8_ = uVar1;
      auVar109._12_3_ = auVar68._12_3_;
      auVar155._8_2_ = 0;
      auVar155._0_8_ = uVar1;
      auVar155[10] = (char)(uVar1 >> 0x28);
      auVar155._11_4_ = auVar109._11_4_;
      auVar196._8_2_ = 0;
      auVar196._0_8_ = uVar1;
      auVar196._10_5_ = auVar155._10_5_;
      auVar242[8] = (char)(uVar1 >> 0x20);
      auVar242._0_8_ = uVar1;
      auVar242._9_6_ = auVar196._9_6_;
      auVar323._7_8_ = 0;
      auVar323._0_7_ = auVar242._8_7_;
      Var285 = CONCAT81(SUB158(auVar323 << 0x40,7),(char)(uVar1 >> 0x18));
      auVar456._9_6_ = 0;
      auVar456._0_9_ = Var285;
      auVar324._1_10_ = SUB1510(auVar456 << 0x30,5);
      auVar324[0] = (char)(uVar1 >> 0x10);
      auVar457._11_4_ = 0;
      auVar457._0_11_ = auVar324;
      auVar325._1_12_ = SUB1512(auVar457 << 0x20,3);
      auVar325[0] = (char)(uVar1 >> 8);
      auVar592._0_2_ = auVar589._0_2_ - (ushort)(byte)uVar4;
      auVar592._2_2_ = auVar589._2_2_ - auVar322._0_2_;
      auVar592._4_2_ = auVar589._4_2_ - auVar321._0_2_;
      auVar592._6_2_ = auVar589._6_2_ - (short)Var289;
      auVar592._8_2_ = auVar589._8_2_ - auVar241._8_2_;
      auVar592._10_2_ = auVar589._10_2_ - auVar154._10_2_;
      auVar592._12_2_ = auVar589._12_2_ - auVar67._12_2_;
      auVar592._14_2_ = auVar589._14_2_ - (auVar21._13_2_ >> 8);
      auVar561._0_2_ = auVar558._0_2_ - (ushort)(byte)uVar1;
      auVar561._2_2_ = auVar558._2_2_ - auVar325._0_2_;
      auVar561._4_2_ = auVar558._4_2_ - auVar324._0_2_;
      auVar561._6_2_ = auVar558._6_2_ - (short)Var285;
      auVar561._8_2_ = auVar558._8_2_ - auVar242._8_2_;
      auVar561._10_2_ = auVar558._10_2_ - auVar155._10_2_;
      auVar561._12_2_ = auVar558._12_2_ - auVar68._12_2_;
      auVar561._14_2_ = auVar558._14_2_ - (auVar22._13_2_ >> 8);
      sVar737 = auVar723._14_2_;
      auVar589 = pmaddwd(auVar592,auVar592);
      sVar702 = auVar723._0_2_ + auVar592._0_2_ + auVar561._0_2_;
      sVar733 = auVar723._2_2_ + auVar592._2_2_ + auVar561._2_2_;
      sVar734 = auVar723._4_2_ + auVar592._4_2_ + auVar561._4_2_;
      uVar703 = CONCAT24(sVar734,CONCAT22(sVar733,sVar702));
      sVar735 = auVar723._6_2_ + auVar592._6_2_ + auVar561._6_2_;
      uVar704 = CONCAT26(sVar735,uVar703);
      sVar736 = auVar723._8_2_ + auVar592._8_2_ + auVar561._8_2_;
      auVar709._0_10_ = CONCAT28(sVar736,uVar704);
      auVar709._10_2_ = auVar723._10_2_ + auVar592._10_2_ + auVar561._10_2_;
      auVar723._12_2_ = auVar723._12_2_ + auVar592._12_2_ + auVar561._12_2_;
      auVar723._0_12_ = auVar709;
      auVar723._14_2_ = sVar737 + auVar592._14_2_ + auVar561._14_2_;
      auVar558 = pmaddwd(auVar561,auVar561);
      iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
      iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
      iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
      iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
      param_1 = (ulonglong *)((longlong)param_1 + param_2 * 2);
      param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
      iVar550 = param_7 + -1;
      bVar9 = 0 < param_7;
      param_7 = iVar550;
    } while (iVar550 != 0 && bVar9);
    auVar648._12_2_ = sVar735;
    auVar648._0_12_ = auVar709;
    auVar648._14_2_ = -(ushort)(sVar735 < 0);
    auVar647._12_4_ = auVar648._12_4_;
    auVar647._10_2_ = -(ushort)(sVar734 < 0);
    auVar647._0_10_ = auVar709._0_10_;
    auVar646._10_6_ = auVar647._10_6_;
    auVar646._8_2_ = sVar734;
    auVar646._0_8_ = uVar704;
    auVar645._8_8_ = auVar646._8_8_;
    auVar645._6_2_ = -(ushort)(sVar733 < 0);
    auVar645._0_6_ = uVar703;
    auVar644._6_10_ = auVar645._6_10_;
    auVar644._4_2_ = sVar733;
    auVar644._0_4_ = CONCAT22(sVar733,sVar702);
    iVar550 = CONCAT22(-(ushort)(sVar736 < 0),sVar736);
    uVar703 = CONCAT24(auVar709._10_2_,iVar550);
    auVar710._0_8_ = CONCAT26(-(ushort)(auVar709._10_2_ < sVar699),uVar703);
    auVar710._8_2_ = auVar723._12_2_;
    auVar710._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
    auVar726._12_2_ = auVar723._14_2_;
    auVar726._0_12_ = auVar710;
    auVar726._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
    *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
    return iVar550 + CONCAT22(-(ushort)(sVar702 < 0),sVar702) + auVar710._8_4_ + auVar646._8_4_ +
           (int)((ulonglong)auVar710._0_8_ >> 0x20) + auVar644._4_4_ +
           auVar726._12_4_ + auVar647._12_4_;
  }
  if (param_3 != 8) {
    if (param_4 == 0) {
      uVar552 = param_3 << 5;
      do {
        uVar1 = *param_1;
        uVar2 = *(ulonglong *)((longlong)param_1 + 1);
        uVar3 = *(ulonglong *)((longlong)param_1 + param_2);
        uVar4 = *(ulonglong *)((longlong)param_1 + param_2 + 1);
        uVar8 = *(ulonglong *)((longlong)param_5 + param_6);
        auVar36._8_6_ = 0;
        auVar36._0_8_ = uVar1;
        auVar36[0xe] = (char)(uVar1 >> 0x38);
        auVar75._8_4_ = 0;
        auVar75._0_8_ = uVar1;
        auVar75[0xc] = (char)(uVar1 >> 0x30);
        auVar75._13_2_ = auVar36._13_2_;
        auVar123._8_4_ = 0;
        auVar123._0_8_ = uVar1;
        auVar123._12_3_ = auVar75._12_3_;
        auVar162._8_2_ = 0;
        auVar162._0_8_ = uVar1;
        auVar162[10] = (char)(uVar1 >> 0x28);
        auVar162._11_4_ = auVar123._11_4_;
        auVar210._8_2_ = 0;
        auVar210._0_8_ = uVar1;
        auVar210._10_5_ = auVar162._10_5_;
        auVar249[8] = (char)(uVar1 >> 0x20);
        auVar249._0_8_ = uVar1;
        auVar249._9_6_ = auVar210._9_6_;
        auVar363._7_8_ = 0;
        auVar363._0_7_ = auVar249._8_7_;
        Var285 = CONCAT81(SUB158(auVar363 << 0x40,7),(char)(uVar1 >> 0x18));
        auVar484._9_6_ = 0;
        auVar484._0_9_ = Var285;
        auVar364._1_10_ = SUB1510(auVar484 << 0x30,5);
        auVar364[0] = (char)(uVar1 >> 0x10);
        auVar485._11_4_ = 0;
        auVar485._0_11_ = auVar364;
        auVar365._1_12_ = SUB1512(auVar485 << 0x20,3);
        auVar365[0] = (char)(uVar1 >> 8);
        auVar37._8_6_ = 0;
        auVar37._0_8_ = uVar2;
        auVar37[0xe] = (char)(uVar2 >> 0x38);
        auVar76._8_4_ = 0;
        auVar76._0_8_ = uVar2;
        auVar76[0xc] = (char)(uVar2 >> 0x30);
        auVar76._13_2_ = auVar37._13_2_;
        auVar124._8_4_ = 0;
        auVar124._0_8_ = uVar2;
        auVar124._12_3_ = auVar76._12_3_;
        auVar163._8_2_ = 0;
        auVar163._0_8_ = uVar2;
        auVar163[10] = (char)(uVar2 >> 0x28);
        auVar163._11_4_ = auVar124._11_4_;
        auVar211._8_2_ = 0;
        auVar211._0_8_ = uVar2;
        auVar211._10_5_ = auVar163._10_5_;
        auVar250[8] = (char)(uVar2 >> 0x20);
        auVar250._0_8_ = uVar2;
        auVar250._9_6_ = auVar211._9_6_;
        auVar366._7_8_ = 0;
        auVar366._0_7_ = auVar250._8_7_;
        Var289 = CONCAT81(SUB158(auVar366 << 0x40,7),(char)(uVar2 >> 0x18));
        auVar486._9_6_ = 0;
        auVar486._0_9_ = Var289;
        auVar367._1_10_ = SUB1510(auVar486 << 0x30,5);
        auVar367[0] = (char)(uVar2 >> 0x10);
        auVar487._11_4_ = 0;
        auVar487._0_11_ = auVar367;
        auVar368._1_12_ = SUB1512(auVar487 << 0x20,3);
        auVar368[0] = (char)(uVar2 >> 8);
        auVar38._8_6_ = 0;
        auVar38._0_8_ = uVar3;
        auVar38[0xe] = (char)(uVar3 >> 0x38);
        auVar77._8_4_ = 0;
        auVar77._0_8_ = uVar3;
        auVar77[0xc] = (char)(uVar3 >> 0x30);
        auVar77._13_2_ = auVar38._13_2_;
        auVar125._8_4_ = 0;
        auVar125._0_8_ = uVar3;
        auVar125._12_3_ = auVar77._12_3_;
        auVar164._8_2_ = 0;
        auVar164._0_8_ = uVar3;
        auVar164[10] = (char)(uVar3 >> 0x28);
        auVar164._11_4_ = auVar125._11_4_;
        auVar212._8_2_ = 0;
        auVar212._0_8_ = uVar3;
        auVar212._10_5_ = auVar164._10_5_;
        auVar251[8] = (char)(uVar3 >> 0x20);
        auVar251._0_8_ = uVar3;
        auVar251._9_6_ = auVar212._9_6_;
        auVar369._7_8_ = 0;
        auVar369._0_7_ = auVar251._8_7_;
        Var292 = CONCAT81(SUB158(auVar369 << 0x40,7),(char)(uVar3 >> 0x18));
        auVar488._9_6_ = 0;
        auVar488._0_9_ = Var292;
        auVar370._1_10_ = SUB1510(auVar488 << 0x30,5);
        auVar370[0] = (char)(uVar3 >> 0x10);
        auVar489._11_4_ = 0;
        auVar489._0_11_ = auVar370;
        auVar371._1_12_ = SUB1512(auVar489 << 0x20,3);
        auVar371[0] = (char)(uVar3 >> 8);
        auVar39._8_6_ = 0;
        auVar39._0_8_ = uVar4;
        auVar39[0xe] = (char)(uVar4 >> 0x38);
        auVar78._8_4_ = 0;
        auVar78._0_8_ = uVar4;
        auVar78[0xc] = (char)(uVar4 >> 0x30);
        auVar78._13_2_ = auVar39._13_2_;
        auVar126._8_4_ = 0;
        auVar126._0_8_ = uVar4;
        auVar126._12_3_ = auVar78._12_3_;
        auVar165._8_2_ = 0;
        auVar165._0_8_ = uVar4;
        auVar165[10] = (char)(uVar4 >> 0x28);
        auVar165._11_4_ = auVar126._11_4_;
        auVar213._8_2_ = 0;
        auVar213._0_8_ = uVar4;
        auVar213._10_5_ = auVar165._10_5_;
        auVar252[8] = (char)(uVar4 >> 0x20);
        auVar252._0_8_ = uVar4;
        auVar252._9_6_ = auVar213._9_6_;
        auVar372._7_8_ = 0;
        auVar372._0_7_ = auVar252._8_7_;
        Var296 = CONCAT81(SUB158(auVar372 << 0x40,7),(char)(uVar4 >> 0x18));
        auVar490._9_6_ = 0;
        auVar490._0_9_ = Var296;
        auVar373._1_10_ = SUB1510(auVar490 << 0x30,5);
        auVar373[0] = (char)(uVar4 >> 0x10);
        auVar491._11_4_ = 0;
        auVar491._0_11_ = auVar373;
        auVar374._1_12_ = SUB1512(auVar491 << 0x20,3);
        auVar374[0] = (char)(uVar4 >> 8);
        auVar40._8_6_ = 0;
        auVar40._0_8_ = uVar8;
        auVar40[0xe] = (char)(uVar8 >> 0x38);
        auVar79._8_4_ = 0;
        auVar79._0_8_ = uVar8;
        auVar79[0xc] = (char)(uVar8 >> 0x30);
        auVar79._13_2_ = auVar40._13_2_;
        auVar127._8_4_ = 0;
        auVar127._0_8_ = uVar8;
        auVar127._12_3_ = auVar79._12_3_;
        auVar166._8_2_ = 0;
        auVar166._0_8_ = uVar8;
        auVar166[10] = (char)(uVar8 >> 0x28);
        auVar166._11_4_ = auVar127._11_4_;
        auVar214._8_2_ = 0;
        auVar214._0_8_ = uVar8;
        auVar214._10_5_ = auVar166._10_5_;
        auVar253[8] = (char)(uVar8 >> 0x20);
        auVar253._0_8_ = uVar8;
        auVar253._9_6_ = auVar214._9_6_;
        auVar375._7_8_ = 0;
        auVar375._0_7_ = auVar253._8_7_;
        Var376 = CONCAT81(SUB158(auVar375 << 0x40,7),(char)(uVar8 >> 0x18));
        auVar492._9_6_ = 0;
        auVar492._0_9_ = Var376;
        auVar377._1_10_ = SUB1510(auVar492 << 0x30,5);
        auVar377[0] = (char)(uVar8 >> 0x10);
        auVar493._11_4_ = 0;
        auVar493._0_11_ = auVar377;
        auVar378._1_12_ = SUB1512(auVar493 << 0x20,3);
        auVar378[0] = (char)(uVar8 >> 8);
        auVar566._0_2_ =
             (ushort)(byte)uVar1 * *(short *)(&DAT_180eb0990 + uVar552) + (short)DAT_180eb0980 +
             (ushort)(byte)uVar2 * *(short *)(&DAT_180eb09a0 + uVar552);
        auVar566._2_2_ =
             auVar365._0_2_ * *(short *)(&UNK_180eb0992 + uVar552) + DAT_180eb0980._2_2_ +
             auVar368._0_2_ * *(short *)(&UNK_180eb09a2 + uVar552);
        auVar566._4_2_ =
             auVar364._0_2_ * *(short *)(&UNK_180eb0994 + uVar552) + DAT_180eb0980._4_2_ +
             auVar367._0_2_ * *(short *)(&UNK_180eb09a4 + uVar552);
        auVar566._6_2_ =
             (short)Var285 * *(short *)(&UNK_180eb0996 + uVar552) + DAT_180eb0980._6_2_ +
             (short)Var289 * *(short *)(&UNK_180eb09a6 + uVar552);
        auVar566._8_2_ =
             auVar249._8_2_ * *(short *)(&UNK_180eb0998 + uVar552) + _UNK_180eb0988 +
             auVar250._8_2_ * *(short *)(&UNK_180eb09a8 + uVar552);
        auVar566._10_2_ =
             auVar162._10_2_ * *(short *)(&UNK_180eb099a + uVar552) + _UNK_180eb098a +
             auVar163._10_2_ * *(short *)(&UNK_180eb09aa + uVar552);
        auVar566._12_2_ =
             auVar75._12_2_ * *(short *)(&UNK_180eb099c + uVar552) + _UNK_180eb098c +
             auVar76._12_2_ * *(short *)(&UNK_180eb09ac + uVar552);
        auVar566._14_2_ =
             (auVar36._13_2_ >> 8) * *(short *)(&UNK_180eb099e + uVar552) + _UNK_180eb098e +
             (auVar37._13_2_ >> 8) * *(short *)(&UNK_180eb09ae + uVar552);
        uVar1 = *param_5;
        auVar597._0_2_ =
             (ushort)(byte)uVar3 * *(short *)(&DAT_180eb0990 + uVar552) + (short)DAT_180eb0980 +
             (ushort)(byte)uVar4 * *(short *)(&DAT_180eb09a0 + uVar552);
        auVar597._2_2_ =
             auVar371._0_2_ * *(short *)(&UNK_180eb0992 + uVar552) + DAT_180eb0980._2_2_ +
             auVar374._0_2_ * *(short *)(&UNK_180eb09a2 + uVar552);
        auVar597._4_2_ =
             auVar370._0_2_ * *(short *)(&UNK_180eb0994 + uVar552) + DAT_180eb0980._4_2_ +
             auVar373._0_2_ * *(short *)(&UNK_180eb09a4 + uVar552);
        auVar597._6_2_ =
             (short)Var292 * *(short *)(&UNK_180eb0996 + uVar552) + DAT_180eb0980._6_2_ +
             (short)Var296 * *(short *)(&UNK_180eb09a6 + uVar552);
        auVar597._8_2_ =
             auVar251._8_2_ * *(short *)(&UNK_180eb0998 + uVar552) + _UNK_180eb0988 +
             auVar252._8_2_ * *(short *)(&UNK_180eb09a8 + uVar552);
        auVar597._10_2_ =
             auVar164._10_2_ * *(short *)(&UNK_180eb099a + uVar552) + _UNK_180eb098a +
             auVar165._10_2_ * *(short *)(&UNK_180eb09aa + uVar552);
        auVar597._12_2_ =
             auVar77._12_2_ * *(short *)(&UNK_180eb099c + uVar552) + _UNK_180eb098c +
             auVar78._12_2_ * *(short *)(&UNK_180eb09ac + uVar552);
        auVar597._14_2_ =
             (auVar38._13_2_ >> 8) * *(short *)(&UNK_180eb099e + uVar552) + _UNK_180eb098e +
             (auVar39._13_2_ >> 8) * *(short *)(&UNK_180eb09ae + uVar552);
        auVar558 = psraw(auVar566,4);
        auVar589 = psraw(auVar597,4);
        auVar41._8_6_ = 0;
        auVar41._0_8_ = uVar1;
        auVar41[0xe] = (char)(uVar1 >> 0x38);
        auVar80._8_4_ = 0;
        auVar80._0_8_ = uVar1;
        auVar80[0xc] = (char)(uVar1 >> 0x30);
        auVar80._13_2_ = auVar41._13_2_;
        auVar128._8_4_ = 0;
        auVar128._0_8_ = uVar1;
        auVar128._12_3_ = auVar80._12_3_;
        auVar167._8_2_ = 0;
        auVar167._0_8_ = uVar1;
        auVar167[10] = (char)(uVar1 >> 0x28);
        auVar167._11_4_ = auVar128._11_4_;
        auVar215._8_2_ = 0;
        auVar215._0_8_ = uVar1;
        auVar215._10_5_ = auVar167._10_5_;
        auVar254[8] = (char)(uVar1 >> 0x20);
        auVar254._0_8_ = uVar1;
        auVar254._9_6_ = auVar215._9_6_;
        auVar379._7_8_ = 0;
        auVar379._0_7_ = auVar254._8_7_;
        Var285 = CONCAT81(SUB158(auVar379 << 0x40,7),(char)(uVar1 >> 0x18));
        auVar494._9_6_ = 0;
        auVar494._0_9_ = Var285;
        auVar380._1_10_ = SUB1510(auVar494 << 0x30,5);
        auVar380[0] = (char)(uVar1 >> 0x10);
        auVar495._11_4_ = 0;
        auVar495._0_11_ = auVar380;
        auVar381._1_12_ = SUB1512(auVar495 << 0x20,3);
        auVar381[0] = (char)(uVar1 >> 8);
        auVar598._0_2_ = auVar589._0_2_ - (ushort)(byte)uVar8;
        auVar598._2_2_ = auVar589._2_2_ - auVar378._0_2_;
        auVar598._4_2_ = auVar589._4_2_ - auVar377._0_2_;
        auVar598._6_2_ = auVar589._6_2_ - (short)Var376;
        auVar598._8_2_ = auVar589._8_2_ - auVar253._8_2_;
        auVar598._10_2_ = auVar589._10_2_ - auVar166._10_2_;
        auVar598._12_2_ = auVar589._12_2_ - auVar79._12_2_;
        auVar598._14_2_ = auVar589._14_2_ - (auVar40._13_2_ >> 8);
        auVar567._0_2_ = auVar558._0_2_ - (ushort)(byte)uVar1;
        auVar567._2_2_ = auVar558._2_2_ - auVar381._0_2_;
        auVar567._4_2_ = auVar558._4_2_ - auVar380._0_2_;
        auVar567._6_2_ = auVar558._6_2_ - (short)Var285;
        auVar567._8_2_ = auVar558._8_2_ - auVar254._8_2_;
        auVar567._10_2_ = auVar558._10_2_ - auVar167._10_2_;
        auVar567._12_2_ = auVar558._12_2_ - auVar80._12_2_;
        auVar567._14_2_ = auVar558._14_2_ - (auVar41._13_2_ >> 8);
        sVar737 = auVar723._14_2_;
        auVar589 = pmaddwd(auVar598,auVar598);
        sVar702 = auVar723._0_2_ + auVar598._0_2_ + auVar567._0_2_;
        sVar733 = auVar723._2_2_ + auVar598._2_2_ + auVar567._2_2_;
        sVar734 = auVar723._4_2_ + auVar598._4_2_ + auVar567._4_2_;
        uVar703 = CONCAT24(sVar734,CONCAT22(sVar733,sVar702));
        sVar735 = auVar723._6_2_ + auVar598._6_2_ + auVar567._6_2_;
        uVar704 = CONCAT26(sVar735,uVar703);
        sVar736 = auVar723._8_2_ + auVar598._8_2_ + auVar567._8_2_;
        auVar717._0_10_ = CONCAT28(sVar736,uVar704);
        auVar717._10_2_ = auVar723._10_2_ + auVar598._10_2_ + auVar567._10_2_;
        auVar723._12_2_ = auVar723._12_2_ + auVar598._12_2_ + auVar567._12_2_;
        auVar723._0_12_ = auVar717;
        auVar723._14_2_ = sVar737 + auVar598._14_2_ + auVar567._14_2_;
        auVar558 = pmaddwd(auVar567,auVar567);
        iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
        iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
        iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
        iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
        param_1 = (ulonglong *)((longlong)param_1 + param_2 * 2);
        param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
        iVar550 = param_7 + -1;
        bVar9 = 0 < param_7;
        param_7 = iVar550;
      } while (iVar550 != 0 && bVar9);
      auVar668._12_2_ = sVar735;
      auVar668._0_12_ = auVar717;
      auVar668._14_2_ = -(ushort)(sVar735 < 0);
      auVar667._12_4_ = auVar668._12_4_;
      auVar667._10_2_ = -(ushort)(sVar734 < 0);
      auVar667._0_10_ = auVar717._0_10_;
      auVar666._10_6_ = auVar667._10_6_;
      auVar666._8_2_ = sVar734;
      auVar666._0_8_ = uVar704;
      auVar665._8_8_ = auVar666._8_8_;
      auVar665._6_2_ = -(ushort)(sVar733 < 0);
      auVar665._0_6_ = uVar703;
      auVar664._6_10_ = auVar665._6_10_;
      auVar664._4_2_ = sVar733;
      auVar664._0_4_ = CONCAT22(sVar733,sVar702);
      iVar550 = CONCAT22(-(ushort)(sVar736 < 0),sVar736);
      uVar703 = CONCAT24(auVar717._10_2_,iVar550);
      auVar718._0_8_ = CONCAT26(-(ushort)(auVar717._10_2_ < sVar699),uVar703);
      auVar718._8_2_ = auVar723._12_2_;
      auVar718._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
      auVar730._12_2_ = auVar723._14_2_;
      auVar730._0_12_ = auVar718;
      auVar730._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
      *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
      return iVar550 + CONCAT22(-(ushort)(sVar702 < 0),sVar702) + auVar718._8_4_ + auVar666._8_4_ +
             (int)((ulonglong)auVar718._0_8_ >> 0x20) + auVar664._4_4_ +
             auVar730._12_4_ + auVar667._12_4_;
    }
    if (param_4 == 8) {
      uVar552 = param_3 << 5;
      sVar702 = *(short *)(&DAT_180eb0990 + uVar552);
      sVar733 = *(short *)(&UNK_180eb0992 + uVar552);
      sVar734 = *(short *)(&UNK_180eb0994 + uVar552);
      sVar735 = *(short *)(&UNK_180eb0996 + uVar552);
      sVar736 = *(short *)(&UNK_180eb0998 + uVar552);
      sVar737 = *(short *)(&UNK_180eb099a + uVar552);
      sVar274 = *(short *)(&UNK_180eb099c + uVar552);
      sVar275 = *(short *)(&UNK_180eb099e + uVar552);
      sVar276 = *(short *)(&DAT_180eb09a0 + uVar552);
      sVar277 = *(short *)(&UNK_180eb09a2 + uVar552);
      sVar278 = *(short *)(&UNK_180eb09a4 + uVar552);
      sVar279 = *(short *)(&UNK_180eb09a6 + uVar552);
      sVar280 = *(short *)(&UNK_180eb09a8 + uVar552);
      sVar281 = *(short *)(&UNK_180eb09aa + uVar552);
      sVar282 = *(short *)(&UNK_180eb09ac + uVar552);
      sVar283 = *(short *)(&UNK_180eb09ae + uVar552);
      uVar1 = *param_1;
      uVar2 = *(ulonglong *)((longlong)param_1 + 1);
      auVar42._8_6_ = 0;
      auVar42._0_8_ = uVar1;
      auVar42[0xe] = (char)(uVar1 >> 0x38);
      auVar81._8_4_ = 0;
      auVar81._0_8_ = uVar1;
      auVar81[0xc] = (char)(uVar1 >> 0x30);
      auVar81._13_2_ = auVar42._13_2_;
      auVar129._8_4_ = 0;
      auVar129._0_8_ = uVar1;
      auVar129._12_3_ = auVar81._12_3_;
      auVar168._8_2_ = 0;
      auVar168._0_8_ = uVar1;
      auVar168[10] = (char)(uVar1 >> 0x28);
      auVar168._11_4_ = auVar129._11_4_;
      auVar216._8_2_ = 0;
      auVar216._0_8_ = uVar1;
      auVar216._10_5_ = auVar168._10_5_;
      auVar255[8] = (char)(uVar1 >> 0x20);
      auVar255._0_8_ = uVar1;
      auVar255._9_6_ = auVar216._9_6_;
      auVar382._7_8_ = 0;
      auVar382._0_7_ = auVar255._8_7_;
      Var285 = CONCAT81(SUB158(auVar382 << 0x40,7),(char)(uVar1 >> 0x18));
      auVar496._9_6_ = 0;
      auVar496._0_9_ = Var285;
      auVar383._1_10_ = SUB1510(auVar496 << 0x30,5);
      auVar383[0] = (char)(uVar1 >> 0x10);
      auVar497._11_4_ = 0;
      auVar497._0_11_ = auVar383;
      auVar384._1_12_ = SUB1512(auVar497 << 0x20,3);
      auVar384[0] = (char)(uVar1 >> 8);
      auVar43._8_6_ = 0;
      auVar43._0_8_ = uVar2;
      auVar43[0xe] = (char)(uVar2 >> 0x38);
      auVar82._8_4_ = 0;
      auVar82._0_8_ = uVar2;
      auVar82[0xc] = (char)(uVar2 >> 0x30);
      auVar82._13_2_ = auVar43._13_2_;
      auVar130._8_4_ = 0;
      auVar130._0_8_ = uVar2;
      auVar130._12_3_ = auVar82._12_3_;
      auVar169._8_2_ = 0;
      auVar169._0_8_ = uVar2;
      auVar169[10] = (char)(uVar2 >> 0x28);
      auVar169._11_4_ = auVar130._11_4_;
      auVar217._8_2_ = 0;
      auVar217._0_8_ = uVar2;
      auVar217._10_5_ = auVar169._10_5_;
      auVar256[8] = (char)(uVar2 >> 0x20);
      auVar256._0_8_ = uVar2;
      auVar256._9_6_ = auVar217._9_6_;
      auVar385._7_8_ = 0;
      auVar385._0_7_ = auVar256._8_7_;
      Var289 = CONCAT81(SUB158(auVar385 << 0x40,7),(char)(uVar2 >> 0x18));
      auVar498._9_6_ = 0;
      auVar498._0_9_ = Var289;
      auVar386._1_10_ = SUB1510(auVar498 << 0x30,5);
      auVar386[0] = (char)(uVar2 >> 0x10);
      auVar499._11_4_ = 0;
      auVar499._0_11_ = auVar386;
      auVar387._1_12_ = SUB1512(auVar499 << 0x20,3);
      auVar387[0] = (char)(uVar2 >> 8);
      auVar568._0_2_ =
           (ushort)(byte)uVar1 * sVar702 + (short)DAT_180eb0980 + (ushort)(byte)uVar2 * sVar276;
      auVar568._2_2_ = auVar384._0_2_ * sVar733 + DAT_180eb0980._2_2_ + auVar387._0_2_ * sVar277;
      auVar568._4_2_ = auVar383._0_2_ * sVar734 + DAT_180eb0980._4_2_ + auVar386._0_2_ * sVar278;
      auVar568._6_2_ = (short)Var285 * sVar735 + DAT_180eb0980._6_2_ + (short)Var289 * sVar279;
      auVar568._8_2_ = auVar255._8_2_ * sVar736 + _UNK_180eb0988 + auVar256._8_2_ * sVar280;
      auVar568._10_2_ = auVar168._10_2_ * sVar737 + _UNK_180eb098a + auVar169._10_2_ * sVar281;
      auVar568._12_2_ = auVar81._12_2_ * sVar274 + _UNK_180eb098c + auVar82._12_2_ * sVar282;
      auVar568._14_2_ =
           (auVar42._13_2_ >> 8) * sVar275 + _UNK_180eb098e + (auVar43._13_2_ >> 8) * sVar283;
      param_1 = (ulonglong *)((longlong)param_1 + param_2);
      auVar558 = psraw(auVar568,4);
      do {
        uVar1 = *param_1;
        uVar2 = *(ulonglong *)((longlong)param_1 + 1);
        uVar3 = *(ulonglong *)((longlong)param_1 + param_2);
        uVar4 = *(ulonglong *)((longlong)param_1 + param_2 + 1);
        auVar44._8_6_ = 0;
        auVar44._0_8_ = uVar1;
        auVar44[0xe] = (char)(uVar1 >> 0x38);
        auVar83._8_4_ = 0;
        auVar83._0_8_ = uVar1;
        auVar83[0xc] = (char)(uVar1 >> 0x30);
        auVar83._13_2_ = auVar44._13_2_;
        auVar131._8_4_ = 0;
        auVar131._0_8_ = uVar1;
        auVar131._12_3_ = auVar83._12_3_;
        auVar170._8_2_ = 0;
        auVar170._0_8_ = uVar1;
        auVar170[10] = (char)(uVar1 >> 0x28);
        auVar170._11_4_ = auVar131._11_4_;
        auVar218._8_2_ = 0;
        auVar218._0_8_ = uVar1;
        auVar218._10_5_ = auVar170._10_5_;
        auVar257[8] = (char)(uVar1 >> 0x20);
        auVar257._0_8_ = uVar1;
        auVar257._9_6_ = auVar218._9_6_;
        auVar388._7_8_ = 0;
        auVar388._0_7_ = auVar257._8_7_;
        Var285 = CONCAT81(SUB158(auVar388 << 0x40,7),(char)(uVar1 >> 0x18));
        auVar500._9_6_ = 0;
        auVar500._0_9_ = Var285;
        auVar389._1_10_ = SUB1510(auVar500 << 0x30,5);
        auVar389[0] = (char)(uVar1 >> 0x10);
        auVar501._11_4_ = 0;
        auVar501._0_11_ = auVar389;
        auVar390._1_12_ = SUB1512(auVar501 << 0x20,3);
        auVar390[0] = (char)(uVar1 >> 8);
        auVar45._8_6_ = 0;
        auVar45._0_8_ = uVar2;
        auVar45[0xe] = (char)(uVar2 >> 0x38);
        auVar84._8_4_ = 0;
        auVar84._0_8_ = uVar2;
        auVar84[0xc] = (char)(uVar2 >> 0x30);
        auVar84._13_2_ = auVar45._13_2_;
        auVar132._8_4_ = 0;
        auVar132._0_8_ = uVar2;
        auVar132._12_3_ = auVar84._12_3_;
        auVar171._8_2_ = 0;
        auVar171._0_8_ = uVar2;
        auVar171[10] = (char)(uVar2 >> 0x28);
        auVar171._11_4_ = auVar132._11_4_;
        auVar219._8_2_ = 0;
        auVar219._0_8_ = uVar2;
        auVar219._10_5_ = auVar171._10_5_;
        auVar258[8] = (char)(uVar2 >> 0x20);
        auVar258._0_8_ = uVar2;
        auVar258._9_6_ = auVar219._9_6_;
        auVar391._7_8_ = 0;
        auVar391._0_7_ = auVar258._8_7_;
        Var289 = CONCAT81(SUB158(auVar391 << 0x40,7),(char)(uVar2 >> 0x18));
        auVar502._9_6_ = 0;
        auVar502._0_9_ = Var289;
        auVar392._1_10_ = SUB1510(auVar502 << 0x30,5);
        auVar392[0] = (char)(uVar2 >> 0x10);
        auVar503._11_4_ = 0;
        auVar503._0_11_ = auVar392;
        auVar393._1_12_ = SUB1512(auVar503 << 0x20,3);
        auVar393[0] = (char)(uVar2 >> 8);
        auVar46._8_6_ = 0;
        auVar46._0_8_ = uVar3;
        auVar46[0xe] = (char)(uVar3 >> 0x38);
        auVar85._8_4_ = 0;
        auVar85._0_8_ = uVar3;
        auVar85[0xc] = (char)(uVar3 >> 0x30);
        auVar85._13_2_ = auVar46._13_2_;
        auVar133._8_4_ = 0;
        auVar133._0_8_ = uVar3;
        auVar133._12_3_ = auVar85._12_3_;
        auVar172._8_2_ = 0;
        auVar172._0_8_ = uVar3;
        auVar172[10] = (char)(uVar3 >> 0x28);
        auVar172._11_4_ = auVar133._11_4_;
        auVar220._8_2_ = 0;
        auVar220._0_8_ = uVar3;
        auVar220._10_5_ = auVar172._10_5_;
        auVar259[8] = (char)(uVar3 >> 0x20);
        auVar259._0_8_ = uVar3;
        auVar259._9_6_ = auVar220._9_6_;
        auVar394._7_8_ = 0;
        auVar394._0_7_ = auVar259._8_7_;
        Var292 = CONCAT81(SUB158(auVar394 << 0x40,7),(char)(uVar3 >> 0x18));
        auVar504._9_6_ = 0;
        auVar504._0_9_ = Var292;
        auVar395._1_10_ = SUB1510(auVar504 << 0x30,5);
        auVar395[0] = (char)(uVar3 >> 0x10);
        auVar505._11_4_ = 0;
        auVar505._0_11_ = auVar395;
        auVar396._1_12_ = SUB1512(auVar505 << 0x20,3);
        auVar396[0] = (char)(uVar3 >> 8);
        auVar47._8_6_ = 0;
        auVar47._0_8_ = uVar4;
        auVar47[0xe] = (char)(uVar4 >> 0x38);
        auVar86._8_4_ = 0;
        auVar86._0_8_ = uVar4;
        auVar86[0xc] = (char)(uVar4 >> 0x30);
        auVar86._13_2_ = auVar47._13_2_;
        auVar134._8_4_ = 0;
        auVar134._0_8_ = uVar4;
        auVar134._12_3_ = auVar86._12_3_;
        auVar173._8_2_ = 0;
        auVar173._0_8_ = uVar4;
        auVar173[10] = (char)(uVar4 >> 0x28);
        auVar173._11_4_ = auVar134._11_4_;
        auVar221._8_2_ = 0;
        auVar221._0_8_ = uVar4;
        auVar221._10_5_ = auVar173._10_5_;
        auVar260[8] = (char)(uVar4 >> 0x20);
        auVar260._0_8_ = uVar4;
        auVar260._9_6_ = auVar221._9_6_;
        auVar397._7_8_ = 0;
        auVar397._0_7_ = auVar260._8_7_;
        Var296 = CONCAT81(SUB158(auVar397 << 0x40,7),(char)(uVar4 >> 0x18));
        auVar506._9_6_ = 0;
        auVar506._0_9_ = Var296;
        auVar398._1_10_ = SUB1510(auVar506 << 0x30,5);
        auVar398[0] = (char)(uVar4 >> 0x10);
        auVar507._11_4_ = 0;
        auVar507._0_11_ = auVar398;
        auVar399._1_12_ = SUB1512(auVar507 << 0x20,3);
        auVar399[0] = (char)(uVar4 >> 8);
        auVar599._0_2_ =
             (ushort)(byte)uVar1 * sVar702 + (short)DAT_180eb0980 + (ushort)(byte)uVar2 * sVar276;
        auVar599._2_2_ = auVar390._0_2_ * sVar733 + DAT_180eb0980._2_2_ + auVar393._0_2_ * sVar277;
        auVar599._4_2_ = auVar389._0_2_ * sVar734 + DAT_180eb0980._4_2_ + auVar392._0_2_ * sVar278;
        auVar599._6_2_ = (short)Var285 * sVar735 + DAT_180eb0980._6_2_ + (short)Var289 * sVar279;
        auVar599._8_2_ = auVar257._8_2_ * sVar736 + _UNK_180eb0988 + auVar258._8_2_ * sVar280;
        auVar599._10_2_ = auVar170._10_2_ * sVar737 + _UNK_180eb098a + auVar171._10_2_ * sVar281;
        auVar599._12_2_ = auVar83._12_2_ * sVar274 + _UNK_180eb098c + auVar84._12_2_ * sVar282;
        auVar599._14_2_ =
             (auVar44._13_2_ >> 8) * sVar275 + _UNK_180eb098e + (auVar45._13_2_ >> 8) * sVar283;
        uVar1 = *param_5;
        auVar669._0_2_ =
             (ushort)(byte)uVar3 * sVar702 + (short)DAT_180eb0980 + (ushort)(byte)uVar4 * sVar276;
        auVar669._2_2_ = auVar396._0_2_ * sVar733 + DAT_180eb0980._2_2_ + auVar399._0_2_ * sVar277;
        auVar669._4_2_ = auVar395._0_2_ * sVar734 + DAT_180eb0980._4_2_ + auVar398._0_2_ * sVar278;
        auVar669._6_2_ = (short)Var292 * sVar735 + DAT_180eb0980._6_2_ + (short)Var296 * sVar279;
        auVar669._8_2_ = auVar259._8_2_ * sVar736 + _UNK_180eb0988 + auVar260._8_2_ * sVar280;
        auVar669._10_2_ = auVar172._10_2_ * sVar737 + _UNK_180eb098a + auVar173._10_2_ * sVar281;
        auVar669._12_2_ = auVar85._12_2_ * sVar274 + _UNK_180eb098c + auVar86._12_2_ * sVar282;
        auVar669._14_2_ =
             (auVar46._13_2_ >> 8) * sVar275 + _UNK_180eb098e + (auVar47._13_2_ >> 8) * sVar283;
        uVar2 = *(ulonglong *)((longlong)param_5 + param_6);
        auVar589 = psraw(auVar599,4);
        auVar670 = psraw(auVar669,4);
        sVar556 = pavgw(auVar558._0_2_,auVar589._0_2_);
        sVar572 = pavgw(auVar558._2_2_,auVar589._2_2_);
        sVar575 = pavgw(auVar558._4_2_,auVar589._4_2_);
        sVar578 = pavgw(auVar558._6_2_,auVar589._6_2_);
        sVar581 = pavgw(auVar558._8_2_,auVar589._8_2_);
        sVar583 = pavgw(auVar558._10_2_,auVar589._10_2_);
        sVar584 = pavgw(auVar558._12_2_,auVar589._12_2_);
        sVar585 = pavgw(auVar558._14_2_,auVar589._14_2_);
        sVar587 = pavgw(auVar589._0_2_,auVar670._0_2_);
        sVar606 = pavgw(auVar589._2_2_,auVar670._2_2_);
        sVar611 = pavgw(auVar589._4_2_,auVar670._4_2_);
        sVar616 = pavgw(auVar589._6_2_,auVar670._6_2_);
        sVar621 = pavgw(auVar589._8_2_,auVar670._8_2_);
        sVar625 = pavgw(auVar589._10_2_,auVar670._10_2_);
        sVar628 = pavgw(auVar589._12_2_,auVar670._12_2_);
        sVar631 = pavgw(auVar589._14_2_,auVar670._14_2_);
        auVar48._8_6_ = 0;
        auVar48._0_8_ = uVar2;
        auVar48[0xe] = (char)(uVar2 >> 0x38);
        auVar87._8_4_ = 0;
        auVar87._0_8_ = uVar2;
        auVar87[0xc] = (char)(uVar2 >> 0x30);
        auVar87._13_2_ = auVar48._13_2_;
        auVar135._8_4_ = 0;
        auVar135._0_8_ = uVar2;
        auVar135._12_3_ = auVar87._12_3_;
        auVar174._8_2_ = 0;
        auVar174._0_8_ = uVar2;
        auVar174[10] = (char)(uVar2 >> 0x28);
        auVar174._11_4_ = auVar135._11_4_;
        auVar222._8_2_ = 0;
        auVar222._0_8_ = uVar2;
        auVar222._10_5_ = auVar174._10_5_;
        auVar261[8] = (char)(uVar2 >> 0x20);
        auVar261._0_8_ = uVar2;
        auVar261._9_6_ = auVar222._9_6_;
        auVar400._7_8_ = 0;
        auVar400._0_7_ = auVar261._8_7_;
        Var285 = CONCAT81(SUB158(auVar400 << 0x40,7),(char)(uVar2 >> 0x18));
        auVar508._9_6_ = 0;
        auVar508._0_9_ = Var285;
        auVar401._1_10_ = SUB1510(auVar508 << 0x30,5);
        auVar401[0] = (char)(uVar2 >> 0x10);
        auVar509._11_4_ = 0;
        auVar509._0_11_ = auVar401;
        auVar402._1_12_ = SUB1512(auVar509 << 0x20,3);
        auVar402[0] = (char)(uVar2 >> 8);
        auVar49._8_6_ = 0;
        auVar49._0_8_ = uVar1;
        auVar49[0xe] = (char)(uVar1 >> 0x38);
        auVar88._8_4_ = 0;
        auVar88._0_8_ = uVar1;
        auVar88[0xc] = (char)(uVar1 >> 0x30);
        auVar88._13_2_ = auVar49._13_2_;
        auVar136._8_4_ = 0;
        auVar136._0_8_ = uVar1;
        auVar136._12_3_ = auVar88._12_3_;
        auVar175._8_2_ = 0;
        auVar175._0_8_ = uVar1;
        auVar175[10] = (char)(uVar1 >> 0x28);
        auVar175._11_4_ = auVar136._11_4_;
        auVar223._8_2_ = 0;
        auVar223._0_8_ = uVar1;
        auVar223._10_5_ = auVar175._10_5_;
        auVar262[8] = (char)(uVar1 >> 0x20);
        auVar262._0_8_ = uVar1;
        auVar262._9_6_ = auVar223._9_6_;
        auVar403._7_8_ = 0;
        auVar403._0_7_ = auVar262._8_7_;
        Var289 = CONCAT81(SUB158(auVar403 << 0x40,7),(char)(uVar1 >> 0x18));
        auVar510._9_6_ = 0;
        auVar510._0_9_ = Var289;
        auVar404._1_10_ = SUB1510(auVar510 << 0x30,5);
        auVar404[0] = (char)(uVar1 >> 0x10);
        auVar511._11_4_ = 0;
        auVar511._0_11_ = auVar404;
        auVar405._1_12_ = SUB1512(auVar511 << 0x20,3);
        auVar405[0] = (char)(uVar1 >> 8);
        auVar600._0_2_ = sVar587 - (ushort)(byte)uVar2;
        auVar600._2_2_ = sVar606 - auVar402._0_2_;
        auVar600._4_2_ = sVar611 - auVar401._0_2_;
        auVar600._6_2_ = sVar616 - (short)Var285;
        auVar600._8_2_ = sVar621 - auVar261._8_2_;
        auVar600._10_2_ = sVar625 - auVar174._10_2_;
        auVar600._12_2_ = sVar628 - auVar87._12_2_;
        auVar600._14_2_ = sVar631 - (auVar48._13_2_ >> 8);
        auVar569._0_2_ = sVar556 - (ushort)(byte)uVar1;
        auVar569._2_2_ = sVar572 - auVar405._0_2_;
        auVar569._4_2_ = sVar575 - auVar404._0_2_;
        auVar569._6_2_ = sVar578 - (short)Var289;
        auVar569._8_2_ = sVar581 - auVar262._8_2_;
        auVar569._10_2_ = sVar583 - auVar175._10_2_;
        auVar569._12_2_ = sVar584 - auVar88._12_2_;
        auVar569._14_2_ = sVar585 - (auVar49._13_2_ >> 8);
        sVar583 = auVar723._14_2_;
        auVar589 = pmaddwd(auVar600,auVar600);
        sVar556 = auVar723._0_2_ + auVar600._0_2_ + auVar569._0_2_;
        sVar572 = auVar723._2_2_ + auVar600._2_2_ + auVar569._2_2_;
        sVar575 = auVar723._4_2_ + auVar600._4_2_ + auVar569._4_2_;
        uVar703 = CONCAT24(sVar575,CONCAT22(sVar572,sVar556));
        sVar578 = auVar723._6_2_ + auVar600._6_2_ + auVar569._6_2_;
        uVar704 = CONCAT26(sVar578,uVar703);
        sVar581 = auVar723._8_2_ + auVar600._8_2_ + auVar569._8_2_;
        auVar719._0_10_ = CONCAT28(sVar581,uVar704);
        auVar719._10_2_ = auVar723._10_2_ + auVar600._10_2_ + auVar569._10_2_;
        auVar723._12_2_ = auVar723._12_2_ + auVar600._12_2_ + auVar569._12_2_;
        auVar723._0_12_ = auVar719;
        auVar723._14_2_ = sVar583 + auVar600._14_2_ + auVar569._14_2_;
        auVar558 = pmaddwd(auVar569,auVar569);
        iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
        iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
        iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
        iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
        param_1 = (ulonglong *)((longlong)param_1 + param_2 * 2);
        param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
        iVar550 = param_7 + -1;
        bVar9 = 0 < param_7;
        auVar558 = auVar670;
        param_7 = iVar550;
      } while (iVar550 != 0 && bVar9);
      auVar675._12_2_ = sVar578;
      auVar675._0_12_ = auVar719;
      auVar675._14_2_ = -(ushort)(sVar578 < 0);
      auVar674._12_4_ = auVar675._12_4_;
      auVar674._10_2_ = -(ushort)(sVar575 < 0);
      auVar674._0_10_ = auVar719._0_10_;
      auVar673._10_6_ = auVar674._10_6_;
      auVar673._8_2_ = sVar575;
      auVar673._0_8_ = uVar704;
      auVar672._8_8_ = auVar673._8_8_;
      auVar672._6_2_ = -(ushort)(sVar572 < 0);
      auVar672._0_6_ = uVar703;
      auVar671._6_10_ = auVar672._6_10_;
      auVar671._4_2_ = sVar572;
      auVar671._0_4_ = CONCAT22(sVar572,sVar556);
      iVar550 = CONCAT22(-(ushort)(sVar581 < 0),sVar581);
      uVar703 = CONCAT24(auVar719._10_2_,iVar550);
      auVar720._0_8_ = CONCAT26(-(ushort)(auVar719._10_2_ < sVar699),uVar703);
      auVar720._8_2_ = auVar723._12_2_;
      auVar720._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
      auVar731._12_2_ = auVar723._14_2_;
      auVar731._0_12_ = auVar720;
      auVar731._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
      *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
      return iVar550 + CONCAT22(-(ushort)(sVar556 < 0),sVar556) + auVar720._8_4_ + auVar673._8_4_ +
             (int)((ulonglong)auVar720._0_8_ >> 0x20) + auVar671._4_4_ +
             auVar731._12_4_ + auVar674._12_4_;
    }
    uVar552 = param_3 << 5;
    uVar553 = param_4 << 5;
    sVar702 = *(short *)(&DAT_180eb0990 + uVar552);
    sVar733 = *(short *)(&UNK_180eb0992 + uVar552);
    sVar734 = *(short *)(&UNK_180eb0994 + uVar552);
    sVar735 = *(short *)(&UNK_180eb0996 + uVar552);
    sVar736 = *(short *)(&UNK_180eb0998 + uVar552);
    sVar737 = *(short *)(&UNK_180eb099a + uVar552);
    sVar274 = *(short *)(&UNK_180eb099c + uVar552);
    sVar275 = *(short *)(&UNK_180eb099e + uVar552);
    sVar276 = *(short *)(&DAT_180eb09a0 + uVar552);
    sVar277 = *(short *)(&UNK_180eb09a2 + uVar552);
    sVar278 = *(short *)(&UNK_180eb09a4 + uVar552);
    sVar279 = *(short *)(&UNK_180eb09a6 + uVar552);
    sVar280 = *(short *)(&UNK_180eb09a8 + uVar552);
    sVar281 = *(short *)(&UNK_180eb09aa + uVar552);
    sVar282 = *(short *)(&UNK_180eb09ac + uVar552);
    sVar283 = *(short *)(&UNK_180eb09ae + uVar552);
    uVar1 = *param_1;
    uVar2 = *(ulonglong *)((longlong)param_1 + 1);
    auVar50._8_6_ = 0;
    auVar50._0_8_ = uVar1;
    auVar50[0xe] = (char)(uVar1 >> 0x38);
    auVar89._8_4_ = 0;
    auVar89._0_8_ = uVar1;
    auVar89[0xc] = (char)(uVar1 >> 0x30);
    auVar89._13_2_ = auVar50._13_2_;
    auVar137._8_4_ = 0;
    auVar137._0_8_ = uVar1;
    auVar137._12_3_ = auVar89._12_3_;
    auVar176._8_2_ = 0;
    auVar176._0_8_ = uVar1;
    auVar176[10] = (char)(uVar1 >> 0x28);
    auVar176._11_4_ = auVar137._11_4_;
    auVar224._8_2_ = 0;
    auVar224._0_8_ = uVar1;
    auVar224._10_5_ = auVar176._10_5_;
    auVar263[8] = (char)(uVar1 >> 0x20);
    auVar263._0_8_ = uVar1;
    auVar263._9_6_ = auVar224._9_6_;
    auVar406._7_8_ = 0;
    auVar406._0_7_ = auVar263._8_7_;
    Var285 = CONCAT81(SUB158(auVar406 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar512._9_6_ = 0;
    auVar512._0_9_ = Var285;
    auVar407._1_10_ = SUB1510(auVar512 << 0x30,5);
    auVar407[0] = (char)(uVar1 >> 0x10);
    auVar513._11_4_ = 0;
    auVar513._0_11_ = auVar407;
    auVar408._1_12_ = SUB1512(auVar513 << 0x20,3);
    auVar408[0] = (char)(uVar1 >> 8);
    auVar51._8_6_ = 0;
    auVar51._0_8_ = uVar2;
    auVar51[0xe] = (char)(uVar2 >> 0x38);
    auVar90._8_4_ = 0;
    auVar90._0_8_ = uVar2;
    auVar90[0xc] = (char)(uVar2 >> 0x30);
    auVar90._13_2_ = auVar51._13_2_;
    auVar138._8_4_ = 0;
    auVar138._0_8_ = uVar2;
    auVar138._12_3_ = auVar90._12_3_;
    auVar177._8_2_ = 0;
    auVar177._0_8_ = uVar2;
    auVar177[10] = (char)(uVar2 >> 0x28);
    auVar177._11_4_ = auVar138._11_4_;
    auVar225._8_2_ = 0;
    auVar225._0_8_ = uVar2;
    auVar225._10_5_ = auVar177._10_5_;
    auVar264[8] = (char)(uVar2 >> 0x20);
    auVar264._0_8_ = uVar2;
    auVar264._9_6_ = auVar225._9_6_;
    auVar409._7_8_ = 0;
    auVar409._0_7_ = auVar264._8_7_;
    Var289 = CONCAT81(SUB158(auVar409 << 0x40,7),(char)(uVar2 >> 0x18));
    auVar514._9_6_ = 0;
    auVar514._0_9_ = Var289;
    auVar410._1_10_ = SUB1510(auVar514 << 0x30,5);
    auVar410[0] = (char)(uVar2 >> 0x10);
    auVar515._11_4_ = 0;
    auVar515._0_11_ = auVar410;
    auVar411._1_12_ = SUB1512(auVar515 << 0x20,3);
    auVar411[0] = (char)(uVar2 >> 8);
    auVar558._0_2_ =
         (ushort)(byte)uVar1 * sVar702 + (short)DAT_180eb0980 + (ushort)(byte)uVar2 * sVar276;
    auVar558._2_2_ = auVar408._0_2_ * sVar733 + DAT_180eb0980._2_2_ + auVar411._0_2_ * sVar277;
    auVar558._4_2_ = auVar407._0_2_ * sVar734 + DAT_180eb0980._4_2_ + auVar410._0_2_ * sVar278;
    auVar558._6_2_ = (short)Var285 * sVar735 + DAT_180eb0980._6_2_ + (short)Var289 * sVar279;
    auVar558._8_2_ = auVar263._8_2_ * sVar736 + _UNK_180eb0988 + auVar264._8_2_ * sVar280;
    auVar558._10_2_ = auVar176._10_2_ * sVar737 + _UNK_180eb098a + auVar177._10_2_ * sVar281;
    auVar558._12_2_ = auVar89._12_2_ * sVar274 + _UNK_180eb098c + auVar90._12_2_ * sVar282;
    auVar558._14_2_ =
         (auVar50._13_2_ >> 8) * sVar275 + _UNK_180eb098e + (auVar51._13_2_ >> 8) * sVar283;
    auVar558 = psraw(auVar558,4);
    do {
      param_1 = (ulonglong *)((longlong)param_1 + param_2);
      uVar1 = *param_1;
      uVar2 = *(ulonglong *)((longlong)param_1 + 1);
      param_1 = (ulonglong *)((longlong)param_1 + param_2);
      uVar3 = *param_1;
      uVar4 = *(ulonglong *)((longlong)param_1 + 1);
      auVar52._8_6_ = 0;
      auVar52._0_8_ = uVar1;
      auVar52[0xe] = (char)(uVar1 >> 0x38);
      auVar91._8_4_ = 0;
      auVar91._0_8_ = uVar1;
      auVar91[0xc] = (char)(uVar1 >> 0x30);
      auVar91._13_2_ = auVar52._13_2_;
      auVar139._8_4_ = 0;
      auVar139._0_8_ = uVar1;
      auVar139._12_3_ = auVar91._12_3_;
      auVar178._8_2_ = 0;
      auVar178._0_8_ = uVar1;
      auVar178[10] = (char)(uVar1 >> 0x28);
      auVar178._11_4_ = auVar139._11_4_;
      auVar226._8_2_ = 0;
      auVar226._0_8_ = uVar1;
      auVar226._10_5_ = auVar178._10_5_;
      auVar265[8] = (char)(uVar1 >> 0x20);
      auVar265._0_8_ = uVar1;
      auVar265._9_6_ = auVar226._9_6_;
      auVar412._7_8_ = 0;
      auVar412._0_7_ = auVar265._8_7_;
      Var285 = CONCAT81(SUB158(auVar412 << 0x40,7),(char)(uVar1 >> 0x18));
      auVar516._9_6_ = 0;
      auVar516._0_9_ = Var285;
      auVar413._1_10_ = SUB1510(auVar516 << 0x30,5);
      auVar413[0] = (char)(uVar1 >> 0x10);
      auVar517._11_4_ = 0;
      auVar517._0_11_ = auVar413;
      auVar414._1_12_ = SUB1512(auVar517 << 0x20,3);
      auVar414[0] = (char)(uVar1 >> 8);
      auVar53._8_6_ = 0;
      auVar53._0_8_ = uVar2;
      auVar53[0xe] = (char)(uVar2 >> 0x38);
      auVar92._8_4_ = 0;
      auVar92._0_8_ = uVar2;
      auVar92[0xc] = (char)(uVar2 >> 0x30);
      auVar92._13_2_ = auVar53._13_2_;
      auVar140._8_4_ = 0;
      auVar140._0_8_ = uVar2;
      auVar140._12_3_ = auVar92._12_3_;
      auVar179._8_2_ = 0;
      auVar179._0_8_ = uVar2;
      auVar179[10] = (char)(uVar2 >> 0x28);
      auVar179._11_4_ = auVar140._11_4_;
      auVar227._8_2_ = 0;
      auVar227._0_8_ = uVar2;
      auVar227._10_5_ = auVar179._10_5_;
      auVar266[8] = (char)(uVar2 >> 0x20);
      auVar266._0_8_ = uVar2;
      auVar266._9_6_ = auVar227._9_6_;
      auVar415._7_8_ = 0;
      auVar415._0_7_ = auVar266._8_7_;
      Var289 = CONCAT81(SUB158(auVar415 << 0x40,7),(char)(uVar2 >> 0x18));
      auVar518._9_6_ = 0;
      auVar518._0_9_ = Var289;
      auVar416._1_10_ = SUB1510(auVar518 << 0x30,5);
      auVar416[0] = (char)(uVar2 >> 0x10);
      auVar519._11_4_ = 0;
      auVar519._0_11_ = auVar416;
      auVar417._1_12_ = SUB1512(auVar519 << 0x20,3);
      auVar417[0] = (char)(uVar2 >> 8);
      auVar54._8_6_ = 0;
      auVar54._0_8_ = uVar3;
      auVar54[0xe] = (char)(uVar3 >> 0x38);
      auVar93._8_4_ = 0;
      auVar93._0_8_ = uVar3;
      auVar93[0xc] = (char)(uVar3 >> 0x30);
      auVar93._13_2_ = auVar54._13_2_;
      auVar141._8_4_ = 0;
      auVar141._0_8_ = uVar3;
      auVar141._12_3_ = auVar93._12_3_;
      auVar180._8_2_ = 0;
      auVar180._0_8_ = uVar3;
      auVar180[10] = (char)(uVar3 >> 0x28);
      auVar180._11_4_ = auVar141._11_4_;
      auVar228._8_2_ = 0;
      auVar228._0_8_ = uVar3;
      auVar228._10_5_ = auVar180._10_5_;
      auVar267[8] = (char)(uVar3 >> 0x20);
      auVar267._0_8_ = uVar3;
      auVar267._9_6_ = auVar228._9_6_;
      auVar418._7_8_ = 0;
      auVar418._0_7_ = auVar267._8_7_;
      Var292 = CONCAT81(SUB158(auVar418 << 0x40,7),(char)(uVar3 >> 0x18));
      auVar520._9_6_ = 0;
      auVar520._0_9_ = Var292;
      auVar419._1_10_ = SUB1510(auVar520 << 0x30,5);
      auVar419[0] = (char)(uVar3 >> 0x10);
      auVar521._11_4_ = 0;
      auVar521._0_11_ = auVar419;
      auVar420._1_12_ = SUB1512(auVar521 << 0x20,3);
      auVar420[0] = (char)(uVar3 >> 8);
      auVar55._8_6_ = 0;
      auVar55._0_8_ = uVar4;
      auVar55[0xe] = (char)(uVar4 >> 0x38);
      auVar94._8_4_ = 0;
      auVar94._0_8_ = uVar4;
      auVar94[0xc] = (char)(uVar4 >> 0x30);
      auVar94._13_2_ = auVar55._13_2_;
      auVar142._8_4_ = 0;
      auVar142._0_8_ = uVar4;
      auVar142._12_3_ = auVar94._12_3_;
      auVar181._8_2_ = 0;
      auVar181._0_8_ = uVar4;
      auVar181[10] = (char)(uVar4 >> 0x28);
      auVar181._11_4_ = auVar142._11_4_;
      auVar229._8_2_ = 0;
      auVar229._0_8_ = uVar4;
      auVar229._10_5_ = auVar181._10_5_;
      auVar268[8] = (char)(uVar4 >> 0x20);
      auVar268._0_8_ = uVar4;
      auVar268._9_6_ = auVar229._9_6_;
      auVar421._7_8_ = 0;
      auVar421._0_7_ = auVar268._8_7_;
      Var296 = CONCAT81(SUB158(auVar421 << 0x40,7),(char)(uVar4 >> 0x18));
      auVar522._9_6_ = 0;
      auVar522._0_9_ = Var296;
      auVar422._1_10_ = SUB1510(auVar522 << 0x30,5);
      auVar422[0] = (char)(uVar4 >> 0x10);
      auVar523._11_4_ = 0;
      auVar523._0_11_ = auVar422;
      auVar423._1_12_ = SUB1512(auVar523 << 0x20,3);
      auVar423[0] = (char)(uVar4 >> 8);
      auVar677._0_2_ =
           (ushort)(byte)uVar1 * sVar702 + (short)DAT_180eb0980 + (ushort)(byte)uVar2 * sVar276;
      auVar677._2_2_ = auVar414._0_2_ * sVar733 + DAT_180eb0980._2_2_ + auVar417._0_2_ * sVar277;
      auVar677._4_2_ = auVar413._0_2_ * sVar734 + DAT_180eb0980._4_2_ + auVar416._0_2_ * sVar278;
      auVar677._6_2_ = (short)Var285 * sVar735 + DAT_180eb0980._6_2_ + (short)Var289 * sVar279;
      auVar677._8_2_ = auVar265._8_2_ * sVar736 + _UNK_180eb0988 + auVar266._8_2_ * sVar280;
      auVar677._10_2_ = auVar178._10_2_ * sVar737 + _UNK_180eb098a + auVar179._10_2_ * sVar281;
      auVar677._12_2_ = auVar91._12_2_ * sVar274 + _UNK_180eb098c + auVar92._12_2_ * sVar282;
      auVar677._14_2_ =
           (auVar52._13_2_ >> 8) * sVar275 + _UNK_180eb098e + (auVar53._13_2_ >> 8) * sVar283;
      auVar676._0_2_ =
           (ushort)(byte)uVar3 * sVar702 + (short)DAT_180eb0980 + (ushort)(byte)uVar4 * sVar276;
      auVar676._2_2_ = auVar420._0_2_ * sVar733 + DAT_180eb0980._2_2_ + auVar423._0_2_ * sVar277;
      auVar676._4_2_ = auVar419._0_2_ * sVar734 + DAT_180eb0980._4_2_ + auVar422._0_2_ * sVar278;
      auVar676._6_2_ = (short)Var292 * sVar735 + DAT_180eb0980._6_2_ + (short)Var296 * sVar279;
      auVar676._8_2_ = auVar267._8_2_ * sVar736 + _UNK_180eb0988 + auVar268._8_2_ * sVar280;
      auVar676._10_2_ = auVar180._10_2_ * sVar737 + _UNK_180eb098a + auVar181._10_2_ * sVar281;
      auVar676._12_2_ = auVar93._12_2_ * sVar274 + _UNK_180eb098c + auVar94._12_2_ * sVar282;
      auVar676._14_2_ =
           (auVar54._13_2_ >> 8) * sVar275 + _UNK_180eb098e + (auVar55._13_2_ >> 8) * sVar283;
      auVar670 = psraw(auVar677,4);
      auVar677 = psraw(auVar676,4);
      auVar589._0_2_ =
           auVar558._0_2_ * *(short *)(&DAT_180eb0990 + uVar553) + (short)DAT_180eb0980 +
           auVar670._0_2_ * *(short *)(&DAT_180eb09a0 + uVar553);
      auVar589._2_2_ =
           auVar558._2_2_ * *(short *)(&UNK_180eb0992 + uVar553) + DAT_180eb0980._2_2_ +
           auVar670._2_2_ * *(short *)(&UNK_180eb09a2 + uVar553);
      auVar589._4_2_ =
           auVar558._4_2_ * *(short *)(&UNK_180eb0994 + uVar553) + DAT_180eb0980._4_2_ +
           auVar670._4_2_ * *(short *)(&UNK_180eb09a4 + uVar553);
      auVar589._6_2_ =
           auVar558._6_2_ * *(short *)(&UNK_180eb0996 + uVar553) + DAT_180eb0980._6_2_ +
           auVar670._6_2_ * *(short *)(&UNK_180eb09a6 + uVar553);
      auVar589._8_2_ =
           auVar558._8_2_ * *(short *)(&UNK_180eb0998 + uVar553) + _UNK_180eb0988 +
           auVar670._8_2_ * *(short *)(&UNK_180eb09a8 + uVar553);
      auVar589._10_2_ =
           auVar558._10_2_ * *(short *)(&UNK_180eb099a + uVar553) + _UNK_180eb098a +
           auVar670._10_2_ * *(short *)(&UNK_180eb09aa + uVar553);
      auVar589._12_2_ =
           auVar558._12_2_ * *(short *)(&UNK_180eb099c + uVar553) + _UNK_180eb098c +
           auVar670._12_2_ * *(short *)(&UNK_180eb09ac + uVar553);
      auVar589._14_2_ =
           auVar558._14_2_ * *(short *)(&UNK_180eb099e + uVar553) + _UNK_180eb098e +
           auVar670._14_2_ * *(short *)(&UNK_180eb09ae + uVar553);
      uVar1 = *(ulonglong *)((longlong)param_5 + param_6);
      auVar601._0_2_ =
           auVar670._0_2_ * *(short *)(&DAT_180eb0990 + uVar553) + (short)DAT_180eb0980 +
           auVar677._0_2_ * *(short *)(&DAT_180eb09a0 + uVar553);
      auVar601._2_2_ =
           auVar670._2_2_ * *(short *)(&UNK_180eb0992 + uVar553) + DAT_180eb0980._2_2_ +
           auVar677._2_2_ * *(short *)(&UNK_180eb09a2 + uVar553);
      auVar601._4_2_ =
           auVar670._4_2_ * *(short *)(&UNK_180eb0994 + uVar553) + DAT_180eb0980._4_2_ +
           auVar677._4_2_ * *(short *)(&UNK_180eb09a4 + uVar553);
      auVar601._6_2_ =
           auVar670._6_2_ * *(short *)(&UNK_180eb0996 + uVar553) + DAT_180eb0980._6_2_ +
           auVar677._6_2_ * *(short *)(&UNK_180eb09a6 + uVar553);
      auVar601._8_2_ =
           auVar670._8_2_ * *(short *)(&UNK_180eb0998 + uVar553) + _UNK_180eb0988 +
           auVar677._8_2_ * *(short *)(&UNK_180eb09a8 + uVar553);
      auVar601._10_2_ =
           auVar670._10_2_ * *(short *)(&UNK_180eb099a + uVar553) + _UNK_180eb098a +
           auVar677._10_2_ * *(short *)(&UNK_180eb09aa + uVar553);
      auVar601._12_2_ =
           auVar670._12_2_ * *(short *)(&UNK_180eb099c + uVar553) + _UNK_180eb098c +
           auVar677._12_2_ * *(short *)(&UNK_180eb09ac + uVar553);
      auVar601._14_2_ =
           auVar670._14_2_ * *(short *)(&UNK_180eb099e + uVar553) + _UNK_180eb098e +
           auVar677._14_2_ * *(short *)(&UNK_180eb09ae + uVar553);
      uVar2 = *param_5;
      auVar558 = psraw(auVar589,4);
      auVar589 = psraw(auVar601,4);
      auVar56._8_6_ = 0;
      auVar56._0_8_ = uVar1;
      auVar56[0xe] = (char)(uVar1 >> 0x38);
      auVar95._8_4_ = 0;
      auVar95._0_8_ = uVar1;
      auVar95[0xc] = (char)(uVar1 >> 0x30);
      auVar95._13_2_ = auVar56._13_2_;
      auVar143._8_4_ = 0;
      auVar143._0_8_ = uVar1;
      auVar143._12_3_ = auVar95._12_3_;
      auVar182._8_2_ = 0;
      auVar182._0_8_ = uVar1;
      auVar182[10] = (char)(uVar1 >> 0x28);
      auVar182._11_4_ = auVar143._11_4_;
      auVar230._8_2_ = 0;
      auVar230._0_8_ = uVar1;
      auVar230._10_5_ = auVar182._10_5_;
      auVar269[8] = (char)(uVar1 >> 0x20);
      auVar269._0_8_ = uVar1;
      auVar269._9_6_ = auVar230._9_6_;
      auVar424._7_8_ = 0;
      auVar424._0_7_ = auVar269._8_7_;
      Var285 = CONCAT81(SUB158(auVar424 << 0x40,7),(char)(uVar1 >> 0x18));
      auVar524._9_6_ = 0;
      auVar524._0_9_ = Var285;
      auVar425._1_10_ = SUB1510(auVar524 << 0x30,5);
      auVar425[0] = (char)(uVar1 >> 0x10);
      auVar525._11_4_ = 0;
      auVar525._0_11_ = auVar425;
      auVar426._1_12_ = SUB1512(auVar525 << 0x20,3);
      auVar426[0] = (char)(uVar1 >> 8);
      auVar57._8_6_ = 0;
      auVar57._0_8_ = uVar2;
      auVar57[0xe] = (char)(uVar2 >> 0x38);
      auVar96._8_4_ = 0;
      auVar96._0_8_ = uVar2;
      auVar96[0xc] = (char)(uVar2 >> 0x30);
      auVar96._13_2_ = auVar57._13_2_;
      auVar144._8_4_ = 0;
      auVar144._0_8_ = uVar2;
      auVar144._12_3_ = auVar96._12_3_;
      auVar183._8_2_ = 0;
      auVar183._0_8_ = uVar2;
      auVar183[10] = (char)(uVar2 >> 0x28);
      auVar183._11_4_ = auVar144._11_4_;
      auVar231._8_2_ = 0;
      auVar231._0_8_ = uVar2;
      auVar231._10_5_ = auVar183._10_5_;
      auVar270[8] = (char)(uVar2 >> 0x20);
      auVar270._0_8_ = uVar2;
      auVar270._9_6_ = auVar231._9_6_;
      auVar427._7_8_ = 0;
      auVar427._0_7_ = auVar270._8_7_;
      Var289 = CONCAT81(SUB158(auVar427 << 0x40,7),(char)(uVar2 >> 0x18));
      auVar526._9_6_ = 0;
      auVar526._0_9_ = Var289;
      auVar428._1_10_ = SUB1510(auVar526 << 0x30,5);
      auVar428[0] = (char)(uVar2 >> 0x10);
      auVar527._11_4_ = 0;
      auVar527._0_11_ = auVar428;
      auVar429._1_12_ = SUB1512(auVar527 << 0x20,3);
      auVar429[0] = (char)(uVar2 >> 8);
      auVar602._0_2_ = auVar589._0_2_ - (ushort)(byte)uVar1;
      auVar602._2_2_ = auVar589._2_2_ - auVar426._0_2_;
      auVar602._4_2_ = auVar589._4_2_ - auVar425._0_2_;
      auVar602._6_2_ = auVar589._6_2_ - (short)Var285;
      auVar602._8_2_ = auVar589._8_2_ - auVar269._8_2_;
      auVar602._10_2_ = auVar589._10_2_ - auVar182._10_2_;
      auVar602._12_2_ = auVar589._12_2_ - auVar95._12_2_;
      auVar602._14_2_ = auVar589._14_2_ - (auVar56._13_2_ >> 8);
      auVar670._0_2_ = auVar558._0_2_ - (ushort)(byte)uVar2;
      auVar670._2_2_ = auVar558._2_2_ - auVar429._0_2_;
      auVar670._4_2_ = auVar558._4_2_ - auVar428._0_2_;
      auVar670._6_2_ = auVar558._6_2_ - (short)Var289;
      auVar670._8_2_ = auVar558._8_2_ - auVar270._8_2_;
      auVar670._10_2_ = auVar558._10_2_ - auVar183._10_2_;
      auVar670._12_2_ = auVar558._12_2_ - auVar96._12_2_;
      auVar670._14_2_ = auVar558._14_2_ - (auVar57._13_2_ >> 8);
      sVar583 = auVar723._14_2_;
      auVar589 = pmaddwd(auVar602,auVar602);
      sVar556 = auVar723._0_2_ + auVar602._0_2_ + auVar670._0_2_;
      sVar572 = auVar723._2_2_ + auVar602._2_2_ + auVar670._2_2_;
      sVar575 = auVar723._4_2_ + auVar602._4_2_ + auVar670._4_2_;
      uVar703 = CONCAT24(sVar575,CONCAT22(sVar572,sVar556));
      sVar578 = auVar723._6_2_ + auVar602._6_2_ + auVar670._6_2_;
      uVar704 = CONCAT26(sVar578,uVar703);
      sVar581 = auVar723._8_2_ + auVar602._8_2_ + auVar670._8_2_;
      auVar721._0_10_ = CONCAT28(sVar581,uVar704);
      auVar721._10_2_ = auVar723._10_2_ + auVar602._10_2_ + auVar670._10_2_;
      auVar723._12_2_ = auVar723._12_2_ + auVar602._12_2_ + auVar670._12_2_;
      auVar723._0_12_ = auVar721;
      auVar723._14_2_ = sVar583 + auVar602._14_2_ + auVar670._14_2_;
      auVar558 = pmaddwd(auVar670,auVar670);
      iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
      iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
      iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
      iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
      param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
      iVar550 = param_7 + -1;
      bVar9 = 0 < param_7;
      auVar558 = auVar677;
      param_7 = iVar550;
    } while (iVar550 != 0 && bVar9);
    auVar682._12_2_ = sVar578;
    auVar682._0_12_ = auVar721;
    auVar682._14_2_ = -(ushort)(sVar578 < 0);
    auVar681._12_4_ = auVar682._12_4_;
    auVar681._10_2_ = -(ushort)(sVar575 < 0);
    auVar681._0_10_ = auVar721._0_10_;
    auVar680._10_6_ = auVar681._10_6_;
    auVar680._8_2_ = sVar575;
    auVar680._0_8_ = uVar704;
    auVar679._8_8_ = auVar680._8_8_;
    auVar679._6_2_ = -(ushort)(sVar572 < 0);
    auVar679._0_6_ = uVar703;
    auVar678._6_10_ = auVar679._6_10_;
    auVar678._4_2_ = sVar572;
    auVar678._0_4_ = CONCAT22(sVar572,sVar556);
    iVar550 = CONCAT22(-(ushort)(sVar581 < 0),sVar581);
    uVar703 = CONCAT24(auVar721._10_2_,iVar550);
    auVar722._0_8_ = CONCAT26(-(ushort)(auVar721._10_2_ < sVar699),uVar703);
    auVar722._8_2_ = auVar723._12_2_;
    auVar722._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
    auVar732._12_2_ = auVar723._14_2_;
    auVar732._0_12_ = auVar722;
    auVar732._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
    *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
    return iVar550 + CONCAT22(-(ushort)(sVar556 < 0),sVar556) + auVar722._8_4_ + auVar680._8_4_ +
           (int)((ulonglong)auVar722._0_8_ >> 0x20) + auVar678._4_4_ +
           auVar732._12_4_ + auVar681._12_4_;
  }
  if (param_4 == 0) {
    do {
      uVar1 = *param_1;
      uVar704 = *(undefined8 *)((longlong)param_1 + 1);
      uVar5 = *(undefined8 *)((longlong)param_1 + param_2);
      uVar2 = *param_5;
      bVar554 = pavgb((char)uVar1,(char)uVar704);
      uVar570 = pavgb((char)(uVar1 >> 8),(char)((ulonglong)uVar704 >> 8));
      uVar571 = pavgb((char)(uVar1 >> 0x10),(char)((ulonglong)uVar704 >> 0x10));
      uVar573 = pavgb((char)(uVar1 >> 0x18),(char)((ulonglong)uVar704 >> 0x18));
      uVar574 = pavgb((char)(uVar1 >> 0x20),(char)((ulonglong)uVar704 >> 0x20));
      uVar576 = pavgb((char)(uVar1 >> 0x28),(char)((ulonglong)uVar704 >> 0x28));
      uVar577 = pavgb((char)(uVar1 >> 0x30),(char)((ulonglong)uVar704 >> 0x30));
      uVar579 = pavgb((char)(uVar1 >> 0x38),(char)((ulonglong)uVar704 >> 0x38));
      uVar580 = pavgb(0,0);
      uVar582 = pavgb(0,0);
      uVar438 = CONCAT12(uVar582,CONCAT11(uVar580,uVar579));
      uVar582 = pavgb(0,0);
      uVar552 = CONCAT13(uVar582,uVar438);
      uVar582 = pavgb(0,0);
      uVar529 = CONCAT14(uVar582,uVar552);
      uVar582 = pavgb(0,0);
      auVar544[5] = uVar582;
      auVar544._0_5_ = uVar529;
      pavgb(0,0);
      pavgb(0,0);
      pavgb(0,0);
      uVar704 = *(undefined8 *)((longlong)param_1 + param_2 + 1);
      uVar1 = *(ulonglong *)((longlong)param_5 + param_6);
      bVar586 = pavgb((char)uVar5,(char)uVar704);
      uVar582 = pavgb((char)((ulonglong)uVar5 >> 8),(char)((ulonglong)uVar704 >> 8));
      uVar604 = pavgb((char)((ulonglong)uVar5 >> 0x10),(char)((ulonglong)uVar704 >> 0x10));
      uVar607 = pavgb((char)((ulonglong)uVar5 >> 0x18),(char)((ulonglong)uVar704 >> 0x18));
      uVar609 = pavgb((char)((ulonglong)uVar5 >> 0x20),(char)((ulonglong)uVar704 >> 0x20));
      uVar612 = pavgb((char)((ulonglong)uVar5 >> 0x28),(char)((ulonglong)uVar704 >> 0x28));
      uVar614 = pavgb((char)((ulonglong)uVar5 >> 0x30),(char)((ulonglong)uVar704 >> 0x30));
      uVar617 = pavgb((char)((ulonglong)uVar5 >> 0x38),(char)((ulonglong)uVar704 >> 0x38));
      uVar619 = pavgb(0,0);
      uVar622 = pavgb(0,0);
      uVar439 = CONCAT12(uVar622,CONCAT11(uVar619,uVar617));
      uVar622 = pavgb(0,0);
      uVar553 = CONCAT13(uVar622,uVar439);
      uVar622 = pavgb(0,0);
      uVar530 = CONCAT14(uVar622,uVar553);
      uVar622 = pavgb(0,0);
      auVar545[5] = uVar622;
      auVar545._0_5_ = uVar530;
      pavgb(0,0);
      pavgb(0,0);
      pavgb(0,0);
      auVar544._6_8_ = 0;
      auVar23[0xe] = uVar579;
      auVar23._0_14_ = auVar544 << 0x38;
      uVar541 = CONCAT26(auVar23._13_2_,CONCAT15(uVar577,uVar529));
      auVar533._4_8_ = 0;
      auVar533._0_4_ = uVar552;
      auVar110._12_3_ = (int3)((ulonglong)uVar541 >> 0x28);
      auVar110._0_12_ = auVar533 << 0x38;
      uVar6 = CONCAT44(auVar110._11_4_,CONCAT13(uVar576,uVar438));
      auVar197._10_5_ = (int5)((ulonglong)uVar6 >> 0x18);
      auVar197._0_10_ = (unkuint10)CONCAT11(uVar580,uVar579) << 0x38;
      uVar704 = CONCAT62(auVar197._9_6_,CONCAT11(uVar574,uVar579));
      auVar326._7_8_ = 0;
      auVar326._0_7_ = (uint7)((ulonglong)uVar704 >> 8);
      Var285 = CONCAT81(SUB158(auVar326 << 0x40,7),uVar573);
      auVar458._9_6_ = 0;
      auVar458._0_9_ = Var285;
      auVar327._1_10_ = SUB1510(auVar458 << 0x30,5);
      auVar327[0] = uVar571;
      auVar459._11_4_ = 0;
      auVar459._0_11_ = auVar327;
      auVar328._1_12_ = SUB1512(auVar459 << 0x20,3);
      auVar328[0] = uVar570;
      auVar545._6_8_ = 0;
      auVar24[0xe] = uVar617;
      auVar24._0_14_ = auVar545 << 0x38;
      uVar543 = CONCAT26(auVar24._13_2_,CONCAT15(uVar614,uVar530));
      auVar534._4_8_ = 0;
      auVar534._0_4_ = uVar553;
      auVar111._12_3_ = (int3)((ulonglong)uVar543 >> 0x28);
      auVar111._0_12_ = auVar534 << 0x38;
      uVar7 = CONCAT44(auVar111._11_4_,CONCAT13(uVar612,uVar439));
      auVar198._10_5_ = (int5)((ulonglong)uVar7 >> 0x18);
      auVar198._0_10_ = (unkuint10)CONCAT11(uVar619,uVar617) << 0x38;
      uVar5 = CONCAT62(auVar198._9_6_,CONCAT11(uVar609,uVar617));
      auVar329._7_8_ = 0;
      auVar329._0_7_ = (uint7)((ulonglong)uVar5 >> 8);
      Var289 = CONCAT81(SUB158(auVar329 << 0x40,7),uVar607);
      auVar460._9_6_ = 0;
      auVar460._0_9_ = Var289;
      auVar330._1_10_ = SUB1510(auVar460 << 0x30,5);
      auVar330[0] = uVar604;
      auVar461._11_4_ = 0;
      auVar461._0_11_ = auVar330;
      auVar331._1_12_ = SUB1512(auVar461 << 0x20,3);
      auVar331[0] = uVar582;
      auVar25._8_6_ = 0;
      auVar25._0_8_ = uVar1;
      auVar25[0xe] = (char)(uVar1 >> 0x38);
      auVar69._8_4_ = 0;
      auVar69._0_8_ = uVar1;
      auVar69[0xc] = (char)(uVar1 >> 0x30);
      auVar69._13_2_ = auVar25._13_2_;
      auVar112._8_4_ = 0;
      auVar112._0_8_ = uVar1;
      auVar112._12_3_ = auVar69._12_3_;
      auVar156._8_2_ = 0;
      auVar156._0_8_ = uVar1;
      auVar156[10] = (char)(uVar1 >> 0x28);
      auVar156._11_4_ = auVar112._11_4_;
      auVar199._8_2_ = 0;
      auVar199._0_8_ = uVar1;
      auVar199._10_5_ = auVar156._10_5_;
      auVar243[8] = (char)(uVar1 >> 0x20);
      auVar243._0_8_ = uVar1;
      auVar243._9_6_ = auVar199._9_6_;
      auVar332._7_8_ = 0;
      auVar332._0_7_ = auVar243._8_7_;
      Var292 = CONCAT81(SUB158(auVar332 << 0x40,7),(char)(uVar1 >> 0x18));
      auVar462._9_6_ = 0;
      auVar462._0_9_ = Var292;
      auVar333._1_10_ = SUB1510(auVar462 << 0x30,5);
      auVar333[0] = (char)(uVar1 >> 0x10);
      auVar463._11_4_ = 0;
      auVar463._0_11_ = auVar333;
      auVar334._1_12_ = SUB1512(auVar463 << 0x20,3);
      auVar334[0] = (char)(uVar1 >> 8);
      auVar26._8_6_ = 0;
      auVar26._0_8_ = uVar2;
      auVar26[0xe] = (char)(uVar2 >> 0x38);
      auVar70._8_4_ = 0;
      auVar70._0_8_ = uVar2;
      auVar70[0xc] = (char)(uVar2 >> 0x30);
      auVar70._13_2_ = auVar26._13_2_;
      auVar113._8_4_ = 0;
      auVar113._0_8_ = uVar2;
      auVar113._12_3_ = auVar70._12_3_;
      auVar157._8_2_ = 0;
      auVar157._0_8_ = uVar2;
      auVar157[10] = (char)(uVar2 >> 0x28);
      auVar157._11_4_ = auVar113._11_4_;
      auVar200._8_2_ = 0;
      auVar200._0_8_ = uVar2;
      auVar200._10_5_ = auVar157._10_5_;
      auVar244[8] = (char)(uVar2 >> 0x20);
      auVar244._0_8_ = uVar2;
      auVar244._9_6_ = auVar200._9_6_;
      auVar335._7_8_ = 0;
      auVar335._0_7_ = auVar244._8_7_;
      Var296 = CONCAT81(SUB158(auVar335 << 0x40,7),(char)(uVar2 >> 0x18));
      auVar464._9_6_ = 0;
      auVar464._0_9_ = Var296;
      auVar336._1_10_ = SUB1510(auVar464 << 0x30,5);
      auVar336[0] = (char)(uVar2 >> 0x10);
      auVar465._11_4_ = 0;
      auVar465._0_11_ = auVar336;
      auVar337._1_12_ = SUB1512(auVar465 << 0x20,3);
      auVar337[0] = (char)(uVar2 >> 8);
      auVar593._0_2_ = (ushort)bVar586 - (ushort)(byte)uVar1;
      auVar593._2_2_ = auVar331._0_2_ - auVar334._0_2_;
      auVar593._4_2_ = auVar330._0_2_ - auVar333._0_2_;
      auVar593._6_2_ = (short)Var289 - (short)Var292;
      auVar593._8_2_ = (short)((ulonglong)uVar5 >> 8) - auVar243._8_2_;
      auVar593._10_2_ = (short)((ulonglong)uVar7 >> 0x18) - auVar156._10_2_;
      auVar593._12_2_ = (short)((ulonglong)uVar543 >> 0x28) - auVar69._12_2_;
      auVar593._14_2_ = (auVar24._13_2_ >> 8) - (auVar25._13_2_ >> 8);
      auVar562._0_2_ = (ushort)bVar554 - (ushort)(byte)uVar2;
      auVar562._2_2_ = auVar328._0_2_ - auVar337._0_2_;
      auVar562._4_2_ = auVar327._0_2_ - auVar336._0_2_;
      auVar562._6_2_ = (short)Var285 - (short)Var296;
      auVar562._8_2_ = (short)((ulonglong)uVar704 >> 8) - auVar244._8_2_;
      auVar562._10_2_ = (short)((ulonglong)uVar6 >> 0x18) - auVar157._10_2_;
      auVar562._12_2_ = (short)((ulonglong)uVar541 >> 0x28) - auVar70._12_2_;
      auVar562._14_2_ = (auVar23._13_2_ >> 8) - (auVar26._13_2_ >> 8);
      sVar737 = auVar723._14_2_;
      auVar589 = pmaddwd(auVar593,auVar593);
      sVar702 = auVar723._0_2_ + auVar593._0_2_ + auVar562._0_2_;
      sVar733 = auVar723._2_2_ + auVar593._2_2_ + auVar562._2_2_;
      sVar734 = auVar723._4_2_ + auVar593._4_2_ + auVar562._4_2_;
      uVar703 = CONCAT24(sVar734,CONCAT22(sVar733,sVar702));
      sVar735 = auVar723._6_2_ + auVar593._6_2_ + auVar562._6_2_;
      uVar704 = CONCAT26(sVar735,uVar703);
      sVar736 = auVar723._8_2_ + auVar593._8_2_ + auVar562._8_2_;
      auVar711._0_10_ = CONCAT28(sVar736,uVar704);
      auVar711._10_2_ = auVar723._10_2_ + auVar593._10_2_ + auVar562._10_2_;
      auVar723._12_2_ = auVar723._12_2_ + auVar593._12_2_ + auVar562._12_2_;
      auVar723._0_12_ = auVar711;
      auVar723._14_2_ = sVar737 + auVar593._14_2_ + auVar562._14_2_;
      auVar558 = pmaddwd(auVar562,auVar562);
      iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
      iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
      iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
      iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
      param_1 = (ulonglong *)((longlong)param_1 + param_2 * 2);
      param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
      iVar550 = param_7 + -1;
      bVar9 = 0 < param_7;
      param_7 = iVar550;
    } while (iVar550 != 0 && bVar9);
    auVar653._12_2_ = sVar735;
    auVar653._0_12_ = auVar711;
    auVar653._14_2_ = -(ushort)(sVar735 < 0);
    auVar652._12_4_ = auVar653._12_4_;
    auVar652._10_2_ = -(ushort)(sVar734 < 0);
    auVar652._0_10_ = auVar711._0_10_;
    auVar651._10_6_ = auVar652._10_6_;
    auVar651._8_2_ = sVar734;
    auVar651._0_8_ = uVar704;
    auVar650._8_8_ = auVar651._8_8_;
    auVar650._6_2_ = -(ushort)(sVar733 < 0);
    auVar650._0_6_ = uVar703;
    auVar649._6_10_ = auVar650._6_10_;
    auVar649._4_2_ = sVar733;
    auVar649._0_4_ = CONCAT22(sVar733,sVar702);
    iVar550 = CONCAT22(-(ushort)(sVar736 < 0),sVar736);
    uVar703 = CONCAT24(auVar711._10_2_,iVar550);
    auVar712._0_8_ = CONCAT26(-(ushort)(auVar711._10_2_ < sVar699),uVar703);
    auVar712._8_2_ = auVar723._12_2_;
    auVar712._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
    auVar727._12_2_ = auVar723._14_2_;
    auVar727._0_12_ = auVar712;
    auVar727._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
    *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
    return iVar550 + CONCAT22(-(ushort)(sVar702 < 0),sVar702) + auVar712._8_4_ + auVar651._8_4_ +
           (int)((ulonglong)auVar712._0_8_ >> 0x20) + auVar649._4_4_ +
           auVar727._12_4_ + auVar652._12_4_;
  }
  if (param_4 == 8) {
    uVar1 = *param_1;
    uVar704 = *(undefined8 *)((longlong)param_1 + 1);
    puVar551 = (undefined8 *)((longlong)param_1 + param_2);
    uVar570 = pavgb((char)uVar1,(char)uVar704);
    uVar571 = pavgb((char)(uVar1 >> 8),(char)((ulonglong)uVar704 >> 8));
    uVar573 = pavgb((char)(uVar1 >> 0x10),(char)((ulonglong)uVar704 >> 0x10));
    uVar574 = pavgb((char)(uVar1 >> 0x18),(char)((ulonglong)uVar704 >> 0x18));
    uVar576 = pavgb((char)(uVar1 >> 0x20),(char)((ulonglong)uVar704 >> 0x20));
    uVar577 = pavgb((char)(uVar1 >> 0x28),(char)((ulonglong)uVar704 >> 0x28));
    uVar579 = pavgb((char)(uVar1 >> 0x30),(char)((ulonglong)uVar704 >> 0x30));
    uVar580 = pavgb((char)(uVar1 >> 0x38),(char)((ulonglong)uVar704 >> 0x38));
    uVar582 = pavgb(0,0);
    uVar604 = pavgb(0,0);
    uVar607 = pavgb(0,0);
    uVar609 = pavgb(0,0);
    uVar612 = pavgb(0,0);
    uVar614 = pavgb(0,0);
    uVar617 = pavgb(0,0);
    uVar619 = pavgb(0,0);
    do {
      uVar704 = *puVar551;
      uVar5 = *(undefined8 *)((longlong)puVar551 + 1);
      uVar6 = *(undefined8 *)((longlong)puVar551 + param_2);
      uVar7 = *(undefined8 *)((longlong)puVar551 + param_2 + 1);
      uVar622 = pavgb((char)uVar704,(char)uVar5);
      uVar603 = pavgb((char)((ulonglong)uVar704 >> 8),(char)((ulonglong)uVar5 >> 8));
      uVar605 = pavgb((char)((ulonglong)uVar704 >> 0x10),(char)((ulonglong)uVar5 >> 0x10));
      uVar608 = pavgb((char)((ulonglong)uVar704 >> 0x18),(char)((ulonglong)uVar5 >> 0x18));
      uVar610 = pavgb((char)((ulonglong)uVar704 >> 0x20),(char)((ulonglong)uVar5 >> 0x20));
      uVar613 = pavgb((char)((ulonglong)uVar704 >> 0x28),(char)((ulonglong)uVar5 >> 0x28));
      uVar615 = pavgb((char)((ulonglong)uVar704 >> 0x30),(char)((ulonglong)uVar5 >> 0x30));
      uVar618 = pavgb((char)((ulonglong)uVar704 >> 0x38),(char)((ulonglong)uVar5 >> 0x38));
      uVar620 = pavgb(0,0);
      uVar623 = pavgb(0,0);
      uVar624 = pavgb(0,0);
      uVar626 = pavgb(0,0);
      uVar627 = pavgb(0,0);
      uVar629 = pavgb(0,0);
      uVar630 = pavgb(0,0);
      uVar632 = pavgb(0,0);
      uVar633 = pavgb((char)uVar6,(char)uVar7);
      uVar683 = pavgb((char)((ulonglong)uVar6 >> 8),(char)((ulonglong)uVar7 >> 8));
      uVar684 = pavgb((char)((ulonglong)uVar6 >> 0x10),(char)((ulonglong)uVar7 >> 0x10));
      uVar685 = pavgb((char)((ulonglong)uVar6 >> 0x18),(char)((ulonglong)uVar7 >> 0x18));
      uVar686 = pavgb((char)((ulonglong)uVar6 >> 0x20),(char)((ulonglong)uVar7 >> 0x20));
      uVar687 = pavgb((char)((ulonglong)uVar6 >> 0x28),(char)((ulonglong)uVar7 >> 0x28));
      uVar688 = pavgb((char)((ulonglong)uVar6 >> 0x30),(char)((ulonglong)uVar7 >> 0x30));
      uVar689 = pavgb((char)((ulonglong)uVar6 >> 0x38),(char)((ulonglong)uVar7 >> 0x38));
      uVar690 = pavgb(0,0);
      uVar691 = pavgb(0,0);
      uVar692 = pavgb(0,0);
      uVar693 = pavgb(0,0);
      uVar694 = pavgb(0,0);
      uVar695 = pavgb(0,0);
      uVar696 = pavgb(0,0);
      uVar697 = pavgb(0,0);
      bVar554 = pavgb(uVar570,uVar622);
      uVar570 = pavgb(uVar571,uVar603);
      uVar571 = pavgb(uVar573,uVar605);
      uVar573 = pavgb(uVar574,uVar608);
      uVar574 = pavgb(uVar576,uVar610);
      uVar576 = pavgb(uVar577,uVar613);
      uVar577 = pavgb(uVar579,uVar615);
      uVar579 = pavgb(uVar580,uVar618);
      uVar580 = pavgb(uVar582,uVar620);
      uVar582 = pavgb(uVar604,uVar623);
      uVar438 = CONCAT12(uVar582,CONCAT11(uVar580,uVar579));
      uVar582 = pavgb(uVar607,uVar624);
      uVar552 = CONCAT13(uVar582,uVar438);
      uVar582 = pavgb(uVar609,uVar626);
      uVar529 = CONCAT14(uVar582,uVar552);
      uVar582 = pavgb(uVar612,uVar627);
      auVar546[5] = uVar582;
      auVar546._0_5_ = uVar529;
      pavgb(uVar614,uVar629);
      pavgb(uVar617,uVar630);
      pavgb(uVar619,uVar632);
      bVar586 = pavgb(uVar622,uVar633);
      uVar582 = pavgb(uVar603,uVar683);
      uVar604 = pavgb(uVar605,uVar684);
      uVar607 = pavgb(uVar608,uVar685);
      uVar609 = pavgb(uVar610,uVar686);
      uVar612 = pavgb(uVar613,uVar687);
      uVar614 = pavgb(uVar615,uVar688);
      uVar617 = pavgb(uVar618,uVar689);
      uVar619 = pavgb(uVar620,uVar690);
      uVar622 = pavgb(uVar623,uVar691);
      uVar439 = CONCAT12(uVar622,CONCAT11(uVar619,uVar617));
      uVar622 = pavgb(uVar624,uVar692);
      uVar553 = CONCAT13(uVar622,uVar439);
      uVar622 = pavgb(uVar626,uVar693);
      uVar530 = CONCAT14(uVar622,uVar553);
      uVar622 = pavgb(uVar627,uVar694);
      auVar547[5] = uVar622;
      auVar547._0_5_ = uVar530;
      pavgb(uVar629,uVar695);
      pavgb(uVar630,uVar696);
      pavgb(uVar632,uVar697);
      uVar1 = *param_5;
      uVar2 = *(ulonglong *)((longlong)param_5 + param_6);
      auVar546._6_8_ = 0;
      auVar27[0xe] = uVar579;
      auVar27._0_14_ = auVar546 << 0x38;
      uVar541 = CONCAT26(auVar27._13_2_,CONCAT15(uVar577,uVar529));
      auVar535._4_8_ = 0;
      auVar535._0_4_ = uVar552;
      auVar114._12_3_ = (int3)((ulonglong)uVar541 >> 0x28);
      auVar114._0_12_ = auVar535 << 0x38;
      uVar6 = CONCAT44(auVar114._11_4_,CONCAT13(uVar576,uVar438));
      auVar201._10_5_ = (int5)((ulonglong)uVar6 >> 0x18);
      auVar201._0_10_ = (unkuint10)CONCAT11(uVar580,uVar579) << 0x38;
      uVar704 = CONCAT62(auVar201._9_6_,CONCAT11(uVar574,uVar579));
      auVar338._7_8_ = 0;
      auVar338._0_7_ = (uint7)((ulonglong)uVar704 >> 8);
      Var285 = CONCAT81(SUB158(auVar338 << 0x40,7),uVar573);
      auVar466._9_6_ = 0;
      auVar466._0_9_ = Var285;
      auVar339._1_10_ = SUB1510(auVar466 << 0x30,5);
      auVar339[0] = uVar571;
      auVar467._11_4_ = 0;
      auVar467._0_11_ = auVar339;
      auVar340._1_12_ = SUB1512(auVar467 << 0x20,3);
      auVar340[0] = uVar570;
      auVar547._6_8_ = 0;
      auVar28[0xe] = uVar617;
      auVar28._0_14_ = auVar547 << 0x38;
      uVar543 = CONCAT26(auVar28._13_2_,CONCAT15(uVar614,uVar530));
      auVar536._4_8_ = 0;
      auVar536._0_4_ = uVar553;
      auVar115._12_3_ = (int3)((ulonglong)uVar543 >> 0x28);
      auVar115._0_12_ = auVar536 << 0x38;
      uVar7 = CONCAT44(auVar115._11_4_,CONCAT13(uVar612,uVar439));
      auVar202._10_5_ = (int5)((ulonglong)uVar7 >> 0x18);
      auVar202._0_10_ = (unkuint10)CONCAT11(uVar619,uVar617) << 0x38;
      uVar5 = CONCAT62(auVar202._9_6_,CONCAT11(uVar609,uVar617));
      auVar341._7_8_ = 0;
      auVar341._0_7_ = (uint7)((ulonglong)uVar5 >> 8);
      Var289 = CONCAT81(SUB158(auVar341 << 0x40,7),uVar607);
      auVar468._9_6_ = 0;
      auVar468._0_9_ = Var289;
      auVar342._1_10_ = SUB1510(auVar468 << 0x30,5);
      auVar342[0] = uVar604;
      auVar469._11_4_ = 0;
      auVar469._0_11_ = auVar342;
      auVar343._1_12_ = SUB1512(auVar469 << 0x20,3);
      auVar343[0] = uVar582;
      auVar29._8_6_ = 0;
      auVar29._0_8_ = uVar2;
      auVar29[0xe] = (char)(uVar2 >> 0x38);
      auVar71._8_4_ = 0;
      auVar71._0_8_ = uVar2;
      auVar71[0xc] = (char)(uVar2 >> 0x30);
      auVar71._13_2_ = auVar29._13_2_;
      auVar116._8_4_ = 0;
      auVar116._0_8_ = uVar2;
      auVar116._12_3_ = auVar71._12_3_;
      auVar158._8_2_ = 0;
      auVar158._0_8_ = uVar2;
      auVar158[10] = (char)(uVar2 >> 0x28);
      auVar158._11_4_ = auVar116._11_4_;
      auVar203._8_2_ = 0;
      auVar203._0_8_ = uVar2;
      auVar203._10_5_ = auVar158._10_5_;
      auVar245[8] = (char)(uVar2 >> 0x20);
      auVar245._0_8_ = uVar2;
      auVar245._9_6_ = auVar203._9_6_;
      auVar344._7_8_ = 0;
      auVar344._0_7_ = auVar245._8_7_;
      Var292 = CONCAT81(SUB158(auVar344 << 0x40,7),(char)(uVar2 >> 0x18));
      auVar470._9_6_ = 0;
      auVar470._0_9_ = Var292;
      auVar345._1_10_ = SUB1510(auVar470 << 0x30,5);
      auVar345[0] = (char)(uVar2 >> 0x10);
      auVar471._11_4_ = 0;
      auVar471._0_11_ = auVar345;
      auVar346._1_12_ = SUB1512(auVar471 << 0x20,3);
      auVar346[0] = (char)(uVar2 >> 8);
      auVar30._8_6_ = 0;
      auVar30._0_8_ = uVar1;
      auVar30[0xe] = (char)(uVar1 >> 0x38);
      auVar72._8_4_ = 0;
      auVar72._0_8_ = uVar1;
      auVar72[0xc] = (char)(uVar1 >> 0x30);
      auVar72._13_2_ = auVar30._13_2_;
      auVar117._8_4_ = 0;
      auVar117._0_8_ = uVar1;
      auVar117._12_3_ = auVar72._12_3_;
      auVar159._8_2_ = 0;
      auVar159._0_8_ = uVar1;
      auVar159[10] = (char)(uVar1 >> 0x28);
      auVar159._11_4_ = auVar117._11_4_;
      auVar204._8_2_ = 0;
      auVar204._0_8_ = uVar1;
      auVar204._10_5_ = auVar159._10_5_;
      auVar246[8] = (char)(uVar1 >> 0x20);
      auVar246._0_8_ = uVar1;
      auVar246._9_6_ = auVar204._9_6_;
      auVar347._7_8_ = 0;
      auVar347._0_7_ = auVar246._8_7_;
      Var296 = CONCAT81(SUB158(auVar347 << 0x40,7),(char)(uVar1 >> 0x18));
      auVar472._9_6_ = 0;
      auVar472._0_9_ = Var296;
      auVar348._1_10_ = SUB1510(auVar472 << 0x30,5);
      auVar348[0] = (char)(uVar1 >> 0x10);
      auVar473._11_4_ = 0;
      auVar473._0_11_ = auVar348;
      auVar349._1_12_ = SUB1512(auVar473 << 0x20,3);
      auVar349[0] = (char)(uVar1 >> 8);
      auVar594._0_2_ = (ushort)bVar586 - (ushort)(byte)uVar2;
      auVar594._2_2_ = auVar343._0_2_ - auVar346._0_2_;
      auVar594._4_2_ = auVar342._0_2_ - auVar345._0_2_;
      auVar594._6_2_ = (short)Var289 - (short)Var292;
      auVar594._8_2_ = (short)((ulonglong)uVar5 >> 8) - auVar245._8_2_;
      auVar594._10_2_ = (short)((ulonglong)uVar7 >> 0x18) - auVar158._10_2_;
      auVar594._12_2_ = (short)((ulonglong)uVar543 >> 0x28) - auVar71._12_2_;
      auVar594._14_2_ = (auVar28._13_2_ >> 8) - (auVar29._13_2_ >> 8);
      auVar563._0_2_ = (ushort)bVar554 - (ushort)(byte)uVar1;
      auVar563._2_2_ = auVar340._0_2_ - auVar349._0_2_;
      auVar563._4_2_ = auVar339._0_2_ - auVar348._0_2_;
      auVar563._6_2_ = (short)Var285 - (short)Var296;
      auVar563._8_2_ = (short)((ulonglong)uVar704 >> 8) - auVar246._8_2_;
      auVar563._10_2_ = (short)((ulonglong)uVar6 >> 0x18) - auVar159._10_2_;
      auVar563._12_2_ = (short)((ulonglong)uVar541 >> 0x28) - auVar72._12_2_;
      auVar563._14_2_ = (auVar27._13_2_ >> 8) - (auVar30._13_2_ >> 8);
      sVar737 = auVar723._14_2_;
      auVar589 = pmaddwd(auVar594,auVar594);
      sVar702 = auVar723._0_2_ + auVar594._0_2_ + auVar563._0_2_;
      sVar733 = auVar723._2_2_ + auVar594._2_2_ + auVar563._2_2_;
      sVar734 = auVar723._4_2_ + auVar594._4_2_ + auVar563._4_2_;
      uVar703 = CONCAT24(sVar734,CONCAT22(sVar733,sVar702));
      sVar735 = auVar723._6_2_ + auVar594._6_2_ + auVar563._6_2_;
      uVar704 = CONCAT26(sVar735,uVar703);
      sVar736 = auVar723._8_2_ + auVar594._8_2_ + auVar563._8_2_;
      auVar713._0_10_ = CONCAT28(sVar736,uVar704);
      auVar713._10_2_ = auVar723._10_2_ + auVar594._10_2_ + auVar563._10_2_;
      auVar723._12_2_ = auVar723._12_2_ + auVar594._12_2_ + auVar563._12_2_;
      auVar723._0_12_ = auVar713;
      auVar723._14_2_ = sVar737 + auVar594._14_2_ + auVar563._14_2_;
      auVar558 = pmaddwd(auVar563,auVar563);
      iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
      iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
      iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
      iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
      puVar551 = (undefined8 *)((longlong)puVar551 + param_2 * 2);
      param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
      iVar550 = param_7 + -1;
      bVar9 = 0 < param_7;
      param_7 = iVar550;
      uVar570 = uVar633;
      uVar571 = uVar683;
      uVar573 = uVar684;
      uVar574 = uVar685;
      uVar576 = uVar686;
      uVar577 = uVar687;
      uVar579 = uVar688;
      uVar580 = uVar689;
      uVar582 = uVar690;
      uVar604 = uVar691;
      uVar607 = uVar692;
      uVar609 = uVar693;
      uVar612 = uVar694;
      uVar614 = uVar695;
      uVar617 = uVar696;
      uVar619 = uVar697;
    } while (iVar550 != 0 && bVar9);
    auVar658._12_2_ = sVar735;
    auVar658._0_12_ = auVar713;
    auVar658._14_2_ = -(ushort)(sVar735 < 0);
    auVar657._12_4_ = auVar658._12_4_;
    auVar657._10_2_ = -(ushort)(sVar734 < 0);
    auVar657._0_10_ = auVar713._0_10_;
    auVar656._10_6_ = auVar657._10_6_;
    auVar656._8_2_ = sVar734;
    auVar656._0_8_ = uVar704;
    auVar655._8_8_ = auVar656._8_8_;
    auVar655._6_2_ = -(ushort)(sVar733 < 0);
    auVar655._0_6_ = uVar703;
    auVar654._6_10_ = auVar655._6_10_;
    auVar654._4_2_ = sVar733;
    auVar654._0_4_ = CONCAT22(sVar733,sVar702);
    iVar550 = CONCAT22(-(ushort)(sVar736 < 0),sVar736);
    uVar703 = CONCAT24(auVar713._10_2_,iVar550);
    auVar714._0_8_ = CONCAT26(-(ushort)(auVar713._10_2_ < sVar699),uVar703);
    auVar714._8_2_ = auVar723._12_2_;
    auVar714._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
    auVar728._12_2_ = auVar723._14_2_;
    auVar728._0_12_ = auVar714;
    auVar728._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
    *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
    return iVar550 + CONCAT22(-(ushort)(sVar702 < 0),sVar702) + auVar714._8_4_ + auVar656._8_4_ +
           (int)((ulonglong)auVar714._0_8_ >> 0x20) + auVar654._4_4_ +
           auVar728._12_4_ + auVar657._12_4_;
  }
  uVar553 = param_4 << 5;
  uVar1 = *param_1;
  uVar704 = *(undefined8 *)((longlong)param_1 + 1);
  puVar551 = (undefined8 *)((longlong)param_1 + param_2);
  bVar554 = pavgb((char)uVar1,(char)uVar704);
  uVar570 = pavgb((char)(uVar1 >> 8),(char)((ulonglong)uVar704 >> 8));
  uVar571 = pavgb((char)(uVar1 >> 0x10),(char)((ulonglong)uVar704 >> 0x10));
  uVar573 = pavgb((char)(uVar1 >> 0x18),(char)((ulonglong)uVar704 >> 0x18));
  uVar574 = pavgb((char)(uVar1 >> 0x20),(char)((ulonglong)uVar704 >> 0x20));
  uVar576 = pavgb((char)(uVar1 >> 0x28),(char)((ulonglong)uVar704 >> 0x28));
  uVar577 = pavgb((char)(uVar1 >> 0x30),(char)((ulonglong)uVar704 >> 0x30));
  uVar579 = pavgb((char)(uVar1 >> 0x38),(char)((ulonglong)uVar704 >> 0x38));
  uVar580 = pavgb(0,0);
  uVar582 = pavgb(0,0);
  uVar438 = CONCAT12(uVar582,CONCAT11(uVar580,uVar579));
  uVar582 = pavgb(0,0);
  uVar552 = CONCAT13(uVar582,uVar438);
  uVar582 = pavgb(0,0);
  uVar529 = CONCAT14(uVar582,uVar552);
  uVar582 = pavgb(0,0);
  auVar698[5] = uVar582;
  auVar698._0_5_ = uVar529;
  pavgb(0,0);
  pavgb(0,0);
  pavgb(0,0);
  auVar698._6_8_ = 0;
  auVar31[0xe] = uVar579;
  auVar31._0_14_ = auVar698 << 0x38;
  auVar537._4_8_ = 0;
  auVar537._0_4_ = uVar552;
  auVar118._12_3_ = (int3)(CONCAT26(auVar31._13_2_,CONCAT15(uVar577,uVar529)) >> 0x28);
  auVar118._0_12_ = auVar537 << 0x38;
  auVar205._10_5_ = (int5)(CONCAT44(auVar118._11_4_,CONCAT13(uVar576,uVar438)) >> 0x18);
  auVar205._0_10_ = (unkuint10)CONCAT11(uVar580,uVar579) << 0x38;
  auVar350._7_8_ = 0;
  auVar350._0_7_ = (uint7)(CONCAT62(auVar205._9_6_,CONCAT11(uVar574,uVar579)) >> 8);
  auVar474._1_8_ = SUB158(auVar350 << 0x40,7);
  auVar474[0] = uVar573;
  auVar474._9_6_ = 0;
  auVar475._1_10_ = SUB1510(auVar474 << 0x30,5);
  auVar475[0] = uVar571;
  auVar475._11_4_ = 0;
  auVar273._1_12_ = SUB1512(auVar475 << 0x20,3);
  auVar273[0] = uVar570;
  uVar555 = (ushort)bVar554;
  do {
    uVar704 = *puVar551;
    uVar5 = *(undefined8 *)((longlong)puVar551 + 1);
    uVar6 = *(undefined8 *)((longlong)puVar551 + param_2);
    uVar7 = *(undefined8 *)((longlong)puVar551 + param_2 + 1);
    bVar554 = pavgb((char)uVar704,(char)uVar5);
    uVar570 = pavgb((char)((ulonglong)uVar704 >> 8),(char)((ulonglong)uVar5 >> 8));
    uVar571 = pavgb((char)((ulonglong)uVar704 >> 0x10),(char)((ulonglong)uVar5 >> 0x10));
    uVar573 = pavgb((char)((ulonglong)uVar704 >> 0x18),(char)((ulonglong)uVar5 >> 0x18));
    uVar574 = pavgb((char)((ulonglong)uVar704 >> 0x20),(char)((ulonglong)uVar5 >> 0x20));
    uVar576 = pavgb((char)((ulonglong)uVar704 >> 0x28),(char)((ulonglong)uVar5 >> 0x28));
    uVar577 = pavgb((char)((ulonglong)uVar704 >> 0x30),(char)((ulonglong)uVar5 >> 0x30));
    uVar579 = pavgb((char)((ulonglong)uVar704 >> 0x38),(char)((ulonglong)uVar5 >> 0x38));
    uVar580 = pavgb(0,0);
    uVar582 = pavgb(0,0);
    uVar438 = CONCAT12(uVar582,CONCAT11(uVar580,uVar579));
    uVar582 = pavgb(0,0);
    uVar552 = CONCAT13(uVar582,uVar438);
    uVar582 = pavgb(0,0);
    uVar529 = CONCAT14(uVar582,uVar552);
    uVar582 = pavgb(0,0);
    auVar548[5] = uVar582;
    auVar548._0_5_ = uVar529;
    pavgb(0,0);
    pavgb(0,0);
    pavgb(0,0);
    bVar586 = pavgb((char)uVar6,(char)uVar7);
    uVar582 = pavgb((char)((ulonglong)uVar6 >> 8),(char)((ulonglong)uVar7 >> 8));
    uVar604 = pavgb((char)((ulonglong)uVar6 >> 0x10),(char)((ulonglong)uVar7 >> 0x10));
    uVar607 = pavgb((char)((ulonglong)uVar6 >> 0x18),(char)((ulonglong)uVar7 >> 0x18));
    uVar609 = pavgb((char)((ulonglong)uVar6 >> 0x20),(char)((ulonglong)uVar7 >> 0x20));
    uVar612 = pavgb((char)((ulonglong)uVar6 >> 0x28),(char)((ulonglong)uVar7 >> 0x28));
    uVar614 = pavgb((char)((ulonglong)uVar6 >> 0x30),(char)((ulonglong)uVar7 >> 0x30));
    uVar617 = pavgb((char)((ulonglong)uVar6 >> 0x38),(char)((ulonglong)uVar7 >> 0x38));
    uVar619 = pavgb(0,0);
    uVar622 = pavgb(0,0);
    uVar439 = CONCAT12(uVar622,CONCAT11(uVar619,uVar617));
    uVar622 = pavgb(0,0);
    uVar528 = CONCAT13(uVar622,uVar439);
    uVar622 = pavgb(0,0);
    uVar530 = CONCAT14(uVar622,uVar528);
    uVar622 = pavgb(0,0);
    auVar549[5] = uVar622;
    auVar549._0_5_ = uVar530;
    pavgb(0,0);
    pavgb(0,0);
    pavgb(0,0);
    uVar1 = *(ulonglong *)((longlong)param_5 + param_6);
    auVar548._6_8_ = 0;
    auVar32[0xe] = uVar579;
    auVar32._0_14_ = auVar548 << 0x38;
    uVar541 = CONCAT26(auVar32._13_2_,CONCAT15(uVar577,uVar529));
    auVar538._4_8_ = 0;
    auVar538._0_4_ = uVar552;
    auVar119._12_3_ = (int3)((ulonglong)uVar541 >> 0x28);
    auVar119._0_12_ = auVar538 << 0x38;
    uVar6 = CONCAT44(auVar119._11_4_,CONCAT13(uVar576,uVar438));
    auVar206._10_5_ = (int5)((ulonglong)uVar6 >> 0x18);
    auVar206._0_10_ = (unkuint10)CONCAT11(uVar580,uVar579) << 0x38;
    uVar704 = CONCAT62(auVar206._9_6_,CONCAT11(uVar574,uVar579));
    auVar351._7_8_ = 0;
    auVar351._0_7_ = (uint7)((ulonglong)uVar704 >> 8);
    Var285 = CONCAT81(SUB158(auVar351 << 0x40,7),uVar573);
    auVar476._9_6_ = 0;
    auVar476._0_9_ = Var285;
    auVar352._1_10_ = SUB1510(auVar476 << 0x30,5);
    auVar352[0] = uVar571;
    auVar477._11_4_ = 0;
    auVar477._0_11_ = auVar352;
    auVar353._1_12_ = SUB1512(auVar477 << 0x20,3);
    auVar353[0] = uVar570;
    auVar549._6_8_ = 0;
    auVar33[0xe] = uVar617;
    auVar33._0_14_ = auVar549 << 0x38;
    uVar543 = CONCAT26(auVar33._13_2_,CONCAT15(uVar614,uVar530));
    auVar539._4_8_ = 0;
    auVar539._0_4_ = uVar528;
    auVar120._12_3_ = (int3)((ulonglong)uVar543 >> 0x28);
    auVar120._0_12_ = auVar539 << 0x38;
    uVar7 = CONCAT44(auVar120._11_4_,CONCAT13(uVar612,uVar439));
    auVar207._10_5_ = (int5)((ulonglong)uVar7 >> 0x18);
    auVar207._0_10_ = (unkuint10)CONCAT11(uVar619,uVar617) << 0x38;
    uVar5 = CONCAT62(auVar207._9_6_,CONCAT11(uVar609,uVar617));
    auVar354._7_8_ = 0;
    auVar354._0_7_ = (uint7)((ulonglong)uVar5 >> 8);
    Var289 = CONCAT81(SUB158(auVar354 << 0x40,7),uVar607);
    auVar478._9_6_ = 0;
    auVar478._0_9_ = Var289;
    auVar355._1_10_ = SUB1510(auVar478 << 0x30,5);
    auVar355[0] = uVar604;
    auVar479._11_4_ = 0;
    auVar479._0_11_ = auVar355;
    auVar356._1_12_ = SUB1512(auVar479 << 0x20,3);
    auVar356[0] = uVar582;
    sVar702 = (short)Var285;
    sVar733 = (short)((ulonglong)uVar704 >> 8);
    sVar734 = (short)((ulonglong)uVar6 >> 0x18);
    sVar735 = (short)((ulonglong)uVar541 >> 0x28);
    uVar271 = auVar32._13_2_ >> 8;
    auVar34._8_6_ = 0;
    auVar34._0_8_ = uVar1;
    auVar34[0xe] = (char)(uVar1 >> 0x38);
    auVar73._8_4_ = 0;
    auVar73._0_8_ = uVar1;
    auVar73[0xc] = (char)(uVar1 >> 0x30);
    auVar73._13_2_ = auVar34._13_2_;
    auVar121._8_4_ = 0;
    auVar121._0_8_ = uVar1;
    auVar121._12_3_ = auVar73._12_3_;
    auVar160._8_2_ = 0;
    auVar160._0_8_ = uVar1;
    auVar160[10] = (char)(uVar1 >> 0x28);
    auVar160._11_4_ = auVar121._11_4_;
    auVar208._8_2_ = 0;
    auVar208._0_8_ = uVar1;
    auVar208._10_5_ = auVar160._10_5_;
    auVar247[8] = (char)(uVar1 >> 0x20);
    auVar247._0_8_ = uVar1;
    auVar247._9_6_ = auVar208._9_6_;
    auVar357._7_8_ = 0;
    auVar357._0_7_ = auVar247._8_7_;
    Var285 = CONCAT81(SUB158(auVar357 << 0x40,7),(char)(uVar1 >> 0x18));
    auVar480._9_6_ = 0;
    auVar480._0_9_ = Var285;
    auVar358._1_10_ = SUB1510(auVar480 << 0x30,5);
    auVar358[0] = (char)(uVar1 >> 0x10);
    auVar481._11_4_ = 0;
    auVar481._0_11_ = auVar358;
    auVar359._1_12_ = SUB1512(auVar481 << 0x20,3);
    auVar359[0] = (char)(uVar1 >> 8);
    auVar564._0_2_ =
         uVar555 * *(short *)(&DAT_180eb0990 + uVar553) + (short)DAT_180eb0980 +
         (ushort)bVar554 * *(short *)(&DAT_180eb09a0 + uVar553);
    auVar564._2_2_ =
         auVar273._0_2_ * *(short *)(&UNK_180eb0992 + uVar553) + DAT_180eb0980._2_2_ +
         auVar353._0_2_ * *(short *)(&UNK_180eb09a2 + uVar553);
    auVar564._4_2_ =
         auVar273._2_2_ * *(short *)(&UNK_180eb0994 + uVar553) + DAT_180eb0980._4_2_ +
         auVar352._0_2_ * *(short *)(&UNK_180eb09a4 + uVar553);
    auVar564._6_2_ =
         auVar273._4_2_ * *(short *)(&UNK_180eb0996 + uVar553) + DAT_180eb0980._6_2_ +
         sVar702 * *(short *)(&UNK_180eb09a6 + uVar553);
    auVar564._8_2_ =
         auVar273._6_2_ * *(short *)(&UNK_180eb0998 + uVar553) + _UNK_180eb0988 +
         sVar733 * *(short *)(&UNK_180eb09a8 + uVar553);
    auVar564._10_2_ =
         auVar273._8_2_ * *(short *)(&UNK_180eb099a + uVar553) + _UNK_180eb098a +
         sVar734 * *(short *)(&UNK_180eb09aa + uVar553);
    auVar564._12_2_ =
         auVar273._10_2_ * *(short *)(&UNK_180eb099c + uVar553) + _UNK_180eb098c +
         sVar735 * *(short *)(&UNK_180eb09ac + uVar553);
    auVar564._14_2_ =
         (ushort)auVar273[0xc] * *(short *)(&UNK_180eb099e + uVar553) + _UNK_180eb098e +
         uVar271 * *(short *)(&UNK_180eb09ae + uVar553);
    auVar595._0_2_ =
         (ushort)bVar554 * *(short *)(&DAT_180eb0990 + uVar553) + (short)DAT_180eb0980 +
         (ushort)bVar586 * *(short *)(&DAT_180eb09a0 + uVar553);
    auVar595._2_2_ =
         auVar353._0_2_ * *(short *)(&UNK_180eb0992 + uVar553) + DAT_180eb0980._2_2_ +
         auVar356._0_2_ * *(short *)(&UNK_180eb09a2 + uVar553);
    auVar595._4_2_ =
         auVar352._0_2_ * *(short *)(&UNK_180eb0994 + uVar553) + DAT_180eb0980._4_2_ +
         auVar355._0_2_ * *(short *)(&UNK_180eb09a4 + uVar553);
    auVar595._6_2_ =
         sVar702 * *(short *)(&UNK_180eb0996 + uVar553) + DAT_180eb0980._6_2_ +
         (short)Var289 * *(short *)(&UNK_180eb09a6 + uVar553);
    auVar595._8_2_ =
         sVar733 * *(short *)(&UNK_180eb0998 + uVar553) + _UNK_180eb0988 +
         (short)((ulonglong)uVar5 >> 8) * *(short *)(&UNK_180eb09a8 + uVar553);
    auVar595._10_2_ =
         sVar734 * *(short *)(&UNK_180eb099a + uVar553) + _UNK_180eb098a +
         (short)((ulonglong)uVar7 >> 0x18) * *(short *)(&UNK_180eb09aa + uVar553);
    auVar595._12_2_ =
         sVar735 * *(short *)(&UNK_180eb099c + uVar553) + _UNK_180eb098c +
         (short)((ulonglong)uVar543 >> 0x28) * *(short *)(&UNK_180eb09ac + uVar553);
    auVar595._14_2_ =
         uVar271 * *(short *)(&UNK_180eb099e + uVar553) + _UNK_180eb098e +
         (auVar33._13_2_ >> 8) * *(short *)(&UNK_180eb09ae + uVar553);
    uVar2 = *param_5;
    auVar558 = psraw(auVar564,4);
    auVar589 = psraw(auVar595,4);
    auVar35._8_6_ = 0;
    auVar35._0_8_ = uVar2;
    auVar35[0xe] = (char)(uVar2 >> 0x38);
    auVar74._8_4_ = 0;
    auVar74._0_8_ = uVar2;
    auVar74[0xc] = (char)(uVar2 >> 0x30);
    auVar74._13_2_ = auVar35._13_2_;
    auVar122._8_4_ = 0;
    auVar122._0_8_ = uVar2;
    auVar122._12_3_ = auVar74._12_3_;
    auVar161._8_2_ = 0;
    auVar161._0_8_ = uVar2;
    auVar161[10] = (char)(uVar2 >> 0x28);
    auVar161._11_4_ = auVar122._11_4_;
    auVar209._8_2_ = 0;
    auVar209._0_8_ = uVar2;
    auVar209._10_5_ = auVar161._10_5_;
    auVar248[8] = (char)(uVar2 >> 0x20);
    auVar248._0_8_ = uVar2;
    auVar248._9_6_ = auVar209._9_6_;
    auVar360._7_8_ = 0;
    auVar360._0_7_ = auVar248._8_7_;
    Var289 = CONCAT81(SUB158(auVar360 << 0x40,7),(char)(uVar2 >> 0x18));
    auVar482._9_6_ = 0;
    auVar482._0_9_ = Var289;
    auVar361._1_10_ = SUB1510(auVar482 << 0x30,5);
    auVar361[0] = (char)(uVar2 >> 0x10);
    auVar483._11_4_ = 0;
    auVar483._0_11_ = auVar361;
    auVar362._1_12_ = SUB1512(auVar483 << 0x20,3);
    auVar362[0] = (char)(uVar2 >> 8);
    auVar596._0_2_ = auVar589._0_2_ - (ushort)(byte)uVar1;
    auVar596._2_2_ = auVar589._2_2_ - auVar359._0_2_;
    auVar596._4_2_ = auVar589._4_2_ - auVar358._0_2_;
    auVar596._6_2_ = auVar589._6_2_ - (short)Var285;
    auVar596._8_2_ = auVar589._8_2_ - auVar247._8_2_;
    auVar596._10_2_ = auVar589._10_2_ - auVar160._10_2_;
    auVar596._12_2_ = auVar589._12_2_ - auVar73._12_2_;
    auVar596._14_2_ = auVar589._14_2_ - (auVar34._13_2_ >> 8);
    auVar565._0_2_ = auVar558._0_2_ - (ushort)(byte)uVar2;
    auVar565._2_2_ = auVar558._2_2_ - auVar362._0_2_;
    auVar565._4_2_ = auVar558._4_2_ - auVar361._0_2_;
    auVar565._6_2_ = auVar558._6_2_ - (short)Var289;
    auVar565._8_2_ = auVar558._8_2_ - auVar248._8_2_;
    auVar565._10_2_ = auVar558._10_2_ - auVar161._10_2_;
    auVar565._12_2_ = auVar558._12_2_ - auVar74._12_2_;
    auVar565._14_2_ = auVar558._14_2_ - (auVar35._13_2_ >> 8);
    sVar737 = auVar723._14_2_;
    auVar589 = pmaddwd(auVar596,auVar596);
    sVar702 = auVar723._0_2_ + auVar596._0_2_ + auVar565._0_2_;
    sVar733 = auVar723._2_2_ + auVar596._2_2_ + auVar565._2_2_;
    sVar734 = auVar723._4_2_ + auVar596._4_2_ + auVar565._4_2_;
    uVar703 = CONCAT24(sVar734,CONCAT22(sVar733,sVar702));
    sVar735 = auVar723._6_2_ + auVar596._6_2_ + auVar565._6_2_;
    uVar704 = CONCAT26(sVar735,uVar703);
    sVar736 = auVar723._8_2_ + auVar596._8_2_ + auVar565._8_2_;
    auVar715._0_10_ = CONCAT28(sVar736,uVar704);
    auVar715._10_2_ = auVar723._10_2_ + auVar596._10_2_ + auVar565._10_2_;
    auVar723._12_2_ = auVar723._12_2_ + auVar596._12_2_ + auVar565._12_2_;
    auVar723._0_12_ = auVar715;
    auVar723._14_2_ = sVar737 + auVar596._14_2_ + auVar565._14_2_;
    auVar558 = pmaddwd(auVar565,auVar565);
    iVar738 = iVar738 + auVar589._0_4_ + auVar558._0_4_;
    iVar739 = iVar739 + auVar589._4_4_ + auVar558._4_4_;
    iVar740 = iVar740 + auVar589._8_4_ + auVar558._8_4_;
    iVar741 = iVar741 + auVar589._12_4_ + auVar558._12_4_;
    puVar551 = (undefined8 *)((longlong)puVar551 + param_2 * 2);
    param_5 = (ulonglong *)((longlong)param_5 + param_6 * 2);
    iVar550 = param_7 + -1;
    bVar9 = 0 < param_7;
    param_7 = iVar550;
    uVar555 = (ushort)bVar586;
    auVar273 = auVar356;
  } while (iVar550 != 0 && bVar9);
  auVar663._12_2_ = sVar735;
  auVar663._0_12_ = auVar715;
  auVar663._14_2_ = -(ushort)(sVar735 < 0);
  auVar662._12_4_ = auVar663._12_4_;
  auVar662._10_2_ = -(ushort)(sVar734 < 0);
  auVar662._0_10_ = auVar715._0_10_;
  auVar661._10_6_ = auVar662._10_6_;
  auVar661._8_2_ = sVar734;
  auVar661._0_8_ = uVar704;
  auVar660._8_8_ = auVar661._8_8_;
  auVar660._6_2_ = -(ushort)(sVar733 < 0);
  auVar660._0_6_ = uVar703;
  auVar659._6_10_ = auVar660._6_10_;
  auVar659._4_2_ = sVar733;
  auVar659._0_4_ = CONCAT22(sVar733,sVar702);
  iVar550 = CONCAT22(-(ushort)(sVar736 < 0),sVar736);
  uVar703 = CONCAT24(auVar715._10_2_,iVar550);
  auVar716._0_8_ = CONCAT26(-(ushort)(auVar715._10_2_ < sVar699),uVar703);
  auVar716._8_2_ = auVar723._12_2_;
  auVar716._10_2_ = -(ushort)(auVar723._12_2_ < sVar700);
  auVar729._12_2_ = auVar723._14_2_;
  auVar729._0_12_ = auVar716;
  auVar729._14_2_ = -(ushort)(auVar723._14_2_ < sVar701);
  *param_8 = iVar738 + iVar740 + iVar739 + iVar741;
  return iVar550 + CONCAT22(-(ushort)(sVar702 < 0),sVar702) + auVar716._8_4_ + auVar661._8_4_ +
         (int)((ulonglong)auVar716._0_8_ >> 0x20) + auVar659._4_4_ +
         auVar729._12_4_ + auVar662._12_4_;
}



