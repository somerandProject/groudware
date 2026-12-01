// rea decompile_all
// name: FUN_003d3b3c
// address: 0x3d3b3c
// body: available
// range: 0x3d3b3c-0x3d3ecb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_003d3b3c(byte *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,int param_6,
                   int param_7,int param_8,uint param_9,byte param_10,undefined8 *param_11,
                   int *param_12,byte param_13)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  undefined2 uVar20;
  undefined3 uVar21;
  undefined4 uVar22;
  undefined5 uVar23;
  undefined6 uVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  undefined2 uVar33;
  undefined3 uVar34;
  undefined4 uVar35;
  undefined5 uVar36;
  undefined6 uVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  undefined2 uVar46;
  undefined3 uVar47;
  undefined4 uVar48;
  undefined5 uVar49;
  undefined6 uVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  undefined2 uVar59;
  undefined3 uVar60;
  undefined4 uVar61;
  undefined5 uVar62;
  undefined6 uVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  byte bVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  byte bVar81;
  byte bVar82;
  byte bVar83;
  byte bVar84;
  byte bVar85;
  byte bVar86;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  byte bVar90;
  byte bVar91;
  byte bVar92;
  byte bVar93;
  byte bVar94;
  byte bVar95;
  byte bVar96;
  byte bVar97;
  byte bVar98;
  byte bVar99;
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar108;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar119;
  byte bVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  byte bVar125;
  byte bVar126;
  byte bVar127;
  int iVar128;
  int iVar129;
  int iVar130;
  int iVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  int iVar143;
  
  iVar128 = 0;
  iVar129 = 0;
  iVar130 = 0;
  iVar131 = 0;
  iVar132 = 0;
  iVar133 = 0;
  iVar134 = 0;
  iVar135 = 0;
  iVar136 = 0;
  iVar137 = 0;
  iVar138 = 0;
  iVar139 = 0;
  iVar140 = 0;
  iVar141 = 0;
  iVar142 = 0;
  iVar143 = 0;
  uVar1 = param_9 & 0xfffffff0;
  if (uVar1 != 0) {
    uVar3 = 0x10;
    uVar4 = *(undefined8 *)(param_1 + 8);
    bVar12 = *param_1;
    bVar13 = param_1[1];
    bVar14 = param_1[2];
    bVar15 = param_1[3];
    bVar16 = param_1[4];
    bVar17 = param_1[5];
    bVar18 = param_1[6];
    bVar19 = param_1[7];
    param_1 = param_1 + param_5;
    uVar6 = *(undefined8 *)(param_2 + 8);
    bVar25 = *param_2;
    bVar26 = param_2[1];
    bVar27 = param_2[2];
    bVar28 = param_2[3];
    bVar29 = param_2[4];
    bVar30 = param_2[5];
    bVar31 = param_2[6];
    bVar32 = param_2[7];
    param_2 = param_2 + param_6;
    uVar8 = *(undefined8 *)(param_3 + 8);
    bVar38 = *param_3;
    bVar39 = param_3[1];
    bVar40 = param_3[2];
    bVar41 = param_3[3];
    bVar42 = param_3[4];
    bVar43 = param_3[5];
    bVar44 = param_3[6];
    bVar45 = param_3[7];
    param_3 = param_3 + param_7;
    uVar10 = *(undefined8 *)(param_4 + 8);
    bVar51 = *param_4;
    bVar52 = param_4[1];
    bVar53 = param_4[2];
    bVar54 = param_4[3];
    bVar55 = param_4[4];
    bVar56 = param_4[5];
    bVar57 = param_4[6];
    bVar58 = param_4[7];
    param_4 = param_4 + param_8;
    Hint_Prefetch(param_1 + 0x40,0,0,1);
    Hint_Prefetch(param_2 + 0x40,0,0,1);
    Hint_Prefetch(param_3 + 0x40,0,0,1);
    Hint_Prefetch(param_4 + 0x40,0,0,1);
    Hint_Prefetch(param_1 + 0x80,0,0,1);
    Hint_Prefetch(param_2 + 0x80,0,0,1);
    Hint_Prefetch(param_3 + 0x80,0,0,1);
    Hint_Prefetch(param_4 + 0x80,0,0,1);
    Hint_Prefetch(param_1 + 0xc0,0,0,1);
    Hint_Prefetch(param_2 + 0xc0,0,0,1);
    Hint_Prefetch(param_3 + 0xc0,0,0,1);
    Hint_Prefetch(param_4 + 0xc0,0,0,1);
    uVar5 = uVar4;
    uVar7 = uVar6;
    uVar9 = uVar8;
    uVar11 = uVar10;
    if (uVar1 != 0x10) {
      do {
        uVar3 = uVar3 + 0x10;
        uVar4 = *(undefined8 *)(param_1 + 8);
        uVar6 = *(undefined8 *)(param_2 + 8);
        uVar8 = *(undefined8 *)(param_3 + 8);
        uVar10 = *(undefined8 *)(param_4 + 8);
        bVar64 = bVar12 ^ param_13;
        bVar65 = bVar13 ^ param_13;
        bVar66 = bVar14 ^ param_13;
        bVar67 = bVar15 ^ param_13;
        bVar68 = bVar16 ^ param_13;
        bVar69 = bVar17 ^ param_13;
        bVar70 = bVar18 ^ param_13;
        bVar71 = bVar19 ^ param_13;
        bVar72 = (byte)uVar5 ^ param_13;
        bVar73 = (byte)((ulong)uVar5 >> 8) ^ param_13;
        bVar74 = (byte)((ulong)uVar5 >> 0x10) ^ param_13;
        bVar75 = (byte)((ulong)uVar5 >> 0x18) ^ param_13;
        bVar76 = (byte)((ulong)uVar5 >> 0x20) ^ param_13;
        bVar77 = (byte)((ulong)uVar5 >> 0x28) ^ param_13;
        bVar78 = (byte)((ulong)uVar5 >> 0x30) ^ param_13;
        bVar79 = (byte)((ulong)uVar5 >> 0x38) ^ param_13;
        bVar12 = *param_1;
        bVar13 = param_1[1];
        bVar14 = param_1[2];
        bVar15 = param_1[3];
        bVar16 = param_1[4];
        bVar17 = param_1[5];
        bVar18 = param_1[6];
        bVar19 = param_1[7];
        param_1 = param_1 + param_5;
        bVar80 = bVar25 ^ param_13;
        bVar81 = bVar26 ^ param_13;
        bVar82 = bVar27 ^ param_13;
        bVar83 = bVar28 ^ param_13;
        bVar84 = bVar29 ^ param_13;
        bVar85 = bVar30 ^ param_13;
        bVar86 = bVar31 ^ param_13;
        bVar87 = bVar32 ^ param_13;
        bVar88 = (byte)uVar7 ^ param_13;
        bVar89 = (byte)((ulong)uVar7 >> 8) ^ param_13;
        bVar90 = (byte)((ulong)uVar7 >> 0x10) ^ param_13;
        bVar91 = (byte)((ulong)uVar7 >> 0x18) ^ param_13;
        bVar92 = (byte)((ulong)uVar7 >> 0x20) ^ param_13;
        bVar93 = (byte)((ulong)uVar7 >> 0x28) ^ param_13;
        bVar94 = (byte)((ulong)uVar7 >> 0x30) ^ param_13;
        bVar95 = (byte)((ulong)uVar7 >> 0x38) ^ param_13;
        bVar25 = *param_2;
        bVar26 = param_2[1];
        bVar27 = param_2[2];
        bVar28 = param_2[3];
        bVar29 = param_2[4];
        bVar30 = param_2[5];
        bVar31 = param_2[6];
        bVar32 = param_2[7];
        param_2 = param_2 + param_6;
        bVar96 = bVar38 ^ param_13;
        bVar97 = bVar39 ^ param_13;
        bVar98 = bVar40 ^ param_13;
        bVar99 = bVar41 ^ param_13;
        bVar100 = bVar42 ^ param_13;
        bVar101 = bVar43 ^ param_13;
        bVar102 = bVar44 ^ param_13;
        bVar103 = bVar45 ^ param_13;
        bVar104 = (byte)uVar9 ^ param_13;
        bVar105 = (byte)((ulong)uVar9 >> 8) ^ param_13;
        bVar106 = (byte)((ulong)uVar9 >> 0x10) ^ param_13;
        bVar107 = (byte)((ulong)uVar9 >> 0x18) ^ param_13;
        bVar108 = (byte)((ulong)uVar9 >> 0x20) ^ param_13;
        bVar109 = (byte)((ulong)uVar9 >> 0x28) ^ param_13;
        bVar110 = (byte)((ulong)uVar9 >> 0x30) ^ param_13;
        bVar111 = (byte)((ulong)uVar9 >> 0x38) ^ param_13;
        bVar38 = *param_3;
        bVar39 = param_3[1];
        bVar40 = param_3[2];
        bVar41 = param_3[3];
        bVar42 = param_3[4];
        bVar43 = param_3[5];
        bVar44 = param_3[6];
        bVar45 = param_3[7];
        param_3 = param_3 + param_7;
        bVar112 = bVar51 ^ param_13;
        bVar113 = bVar52 ^ param_13;
        bVar114 = bVar53 ^ param_13;
        bVar115 = bVar54 ^ param_13;
        bVar116 = bVar55 ^ param_13;
        bVar117 = bVar56 ^ param_13;
        bVar118 = bVar57 ^ param_13;
        bVar119 = bVar58 ^ param_13;
        bVar120 = (byte)uVar11 ^ param_13;
        bVar121 = (byte)((ulong)uVar11 >> 8) ^ param_13;
        bVar122 = (byte)((ulong)uVar11 >> 0x10) ^ param_13;
        bVar123 = (byte)((ulong)uVar11 >> 0x18) ^ param_13;
        bVar124 = (byte)((ulong)uVar11 >> 0x20) ^ param_13;
        bVar125 = (byte)((ulong)uVar11 >> 0x28) ^ param_13;
        bVar126 = (byte)((ulong)uVar11 >> 0x30) ^ param_13;
        bVar127 = (byte)((ulong)uVar11 >> 0x38) ^ param_13;
        bVar51 = *param_4;
        bVar52 = param_4[1];
        bVar53 = param_4[2];
        bVar54 = param_4[3];
        bVar55 = param_4[4];
        bVar56 = param_4[5];
        bVar57 = param_4[6];
        bVar58 = param_4[7];
        param_4 = param_4 + param_8;
        param_11[1] = CONCAT17(bVar79,CONCAT16(bVar78,CONCAT15(bVar77,CONCAT14(bVar76,CONCAT13(
                                                  bVar75,CONCAT12(bVar74,CONCAT11(bVar73,bVar72)))))
                                              ));
        *param_11 = CONCAT17(bVar71,CONCAT16(bVar70,CONCAT15(bVar69,CONCAT14(bVar68,CONCAT13(bVar67,
                                                  CONCAT12(bVar66,CONCAT11(bVar65,bVar64)))))));
        param_11[3] = CONCAT17(bVar95,CONCAT16(bVar94,CONCAT15(bVar93,CONCAT14(bVar92,CONCAT13(
                                                  bVar91,CONCAT12(bVar90,CONCAT11(bVar89,bVar88)))))
                                              ));
        param_11[2] = CONCAT17(bVar87,CONCAT16(bVar86,CONCAT15(bVar85,CONCAT14(bVar84,CONCAT13(
                                                  bVar83,CONCAT12(bVar82,CONCAT11(bVar81,bVar80)))))
                                              ));
        param_11[5] = CONCAT17(bVar111,CONCAT16(bVar110,CONCAT15(bVar109,CONCAT14(bVar108,CONCAT13(
                                                  bVar107,CONCAT12(bVar106,CONCAT11(bVar105,bVar104)
                                                                  ))))));
        param_11[4] = CONCAT17(bVar103,CONCAT16(bVar102,CONCAT15(bVar101,CONCAT14(bVar100,CONCAT13(
                                                  bVar99,CONCAT12(bVar98,CONCAT11(bVar97,bVar96)))))
                                               ));
        param_11[7] = CONCAT17(bVar127,CONCAT16(bVar126,CONCAT15(bVar125,CONCAT14(bVar124,CONCAT13(
                                                  bVar123,CONCAT12(bVar122,CONCAT11(bVar121,bVar120)
                                                                  ))))));
        param_11[6] = CONCAT17(bVar119,CONCAT16(bVar118,CONCAT15(bVar117,CONCAT14(bVar116,CONCAT13(
                                                  bVar115,CONCAT12(bVar114,CONCAT11(bVar113,bVar112)
                                                                  ))))));
        iVar128 = iVar128 + (int)(short)((short)(char)bVar64 + (short)(char)bVar65) +
                            (int)(short)((short)(char)bVar66 + (short)(char)bVar67);
        iVar129 = iVar129 + (int)(short)((short)(char)bVar68 + (short)(char)bVar69) +
                            (int)(short)((short)(char)bVar70 + (short)(char)bVar71);
        iVar130 = iVar130 + (int)(short)((short)(char)bVar72 + (short)(char)bVar73) +
                            (int)(short)((short)(char)bVar74 + (short)(char)bVar75);
        iVar131 = iVar131 + (int)(short)((short)(char)bVar76 + (short)(char)bVar77) +
                            (int)(short)((short)(char)bVar78 + (short)(char)bVar79);
        Hint_Prefetch(param_1 + 0xf0,0,0,1);
        iVar132 = iVar132 + (int)(short)((short)(char)bVar80 + (short)(char)bVar81) +
                            (int)(short)((short)(char)bVar82 + (short)(char)bVar83);
        iVar133 = iVar133 + (int)(short)((short)(char)bVar84 + (short)(char)bVar85) +
                            (int)(short)((short)(char)bVar86 + (short)(char)bVar87);
        iVar134 = iVar134 + (int)(short)((short)(char)bVar88 + (short)(char)bVar89) +
                            (int)(short)((short)(char)bVar90 + (short)(char)bVar91);
        iVar135 = iVar135 + (int)(short)((short)(char)bVar92 + (short)(char)bVar93) +
                            (int)(short)((short)(char)bVar94 + (short)(char)bVar95);
        Hint_Prefetch(param_2 + 0xf0,0,0,1);
        param_11 = param_11 + 8;
        iVar136 = iVar136 + (int)(short)((short)(char)bVar96 + (short)(char)bVar97) +
                            (int)(short)((short)(char)bVar98 + (short)(char)bVar99);
        iVar137 = iVar137 + (int)(short)((short)(char)bVar100 + (short)(char)bVar101) +
                            (int)(short)((short)(char)bVar102 + (short)(char)bVar103);
        iVar138 = iVar138 + (int)(short)((short)(char)bVar104 + (short)(char)bVar105) +
                            (int)(short)((short)(char)bVar106 + (short)(char)bVar107);
        iVar139 = iVar139 + (int)(short)((short)(char)bVar108 + (short)(char)bVar109) +
                            (int)(short)((short)(char)bVar110 + (short)(char)bVar111);
        Hint_Prefetch(param_3 + 0xf0,0,0,1);
        iVar140 = iVar140 + (int)(short)((short)(char)bVar112 + (short)(char)bVar113) +
                            (int)(short)((short)(char)bVar114 + (short)(char)bVar115);
        iVar141 = iVar141 + (int)(short)((short)(char)bVar116 + (short)(char)bVar117) +
                            (int)(short)((short)(char)bVar118 + (short)(char)bVar119);
        iVar142 = iVar142 + (int)(short)((short)(char)bVar120 + (short)(char)bVar121) +
                            (int)(short)((short)(char)bVar122 + (short)(char)bVar123);
        iVar143 = iVar143 + (int)(short)((short)(char)bVar124 + (short)(char)bVar125) +
                            (int)(short)((short)(char)bVar126 + (short)(char)bVar127);
        Hint_Prefetch(param_4 + 0xf0,0,0,1);
        uVar5 = uVar4;
        uVar7 = uVar6;
        uVar9 = uVar8;
        uVar11 = uVar10;
      } while (uVar3 != uVar1);
    }
    bVar64 = (byte)uVar4 ^ param_13;
    bVar65 = (byte)((ulong)uVar4 >> 8) ^ param_13;
    bVar66 = (byte)((ulong)uVar4 >> 0x10) ^ param_13;
    bVar67 = (byte)((ulong)uVar4 >> 0x18) ^ param_13;
    bVar68 = (byte)((ulong)uVar4 >> 0x20) ^ param_13;
    bVar69 = (byte)((ulong)uVar4 >> 0x28) ^ param_13;
    bVar70 = (byte)((ulong)uVar4 >> 0x30) ^ param_13;
    bVar71 = (byte)((ulong)uVar4 >> 0x38) ^ param_13;
    bVar72 = (byte)uVar6 ^ param_13;
    bVar73 = (byte)((ulong)uVar6 >> 8) ^ param_13;
    bVar74 = (byte)((ulong)uVar6 >> 0x10) ^ param_13;
    bVar75 = (byte)((ulong)uVar6 >> 0x18) ^ param_13;
    bVar76 = (byte)((ulong)uVar6 >> 0x20) ^ param_13;
    bVar77 = (byte)((ulong)uVar6 >> 0x28) ^ param_13;
    bVar78 = (byte)((ulong)uVar6 >> 0x30) ^ param_13;
    bVar79 = (byte)((ulong)uVar6 >> 0x38) ^ param_13;
    bVar80 = (byte)uVar8 ^ param_13;
    bVar81 = (byte)((ulong)uVar8 >> 8) ^ param_13;
    bVar82 = (byte)((ulong)uVar8 >> 0x10) ^ param_13;
    bVar83 = (byte)((ulong)uVar8 >> 0x18) ^ param_13;
    bVar84 = (byte)((ulong)uVar8 >> 0x20) ^ param_13;
    bVar85 = (byte)((ulong)uVar8 >> 0x28) ^ param_13;
    bVar86 = (byte)((ulong)uVar8 >> 0x30) ^ param_13;
    bVar87 = (byte)((ulong)uVar8 >> 0x38) ^ param_13;
    bVar88 = (byte)uVar10 ^ param_13;
    bVar89 = (byte)((ulong)uVar10 >> 8) ^ param_13;
    bVar90 = (byte)((ulong)uVar10 >> 0x10) ^ param_13;
    bVar91 = (byte)((ulong)uVar10 >> 0x18) ^ param_13;
    bVar92 = (byte)((ulong)uVar10 >> 0x20) ^ param_13;
    bVar93 = (byte)((ulong)uVar10 >> 0x28) ^ param_13;
    bVar94 = (byte)((ulong)uVar10 >> 0x30) ^ param_13;
    bVar95 = (byte)((ulong)uVar10 >> 0x38) ^ param_13;
    param_11[1] = CONCAT17(bVar71,CONCAT16(bVar70,CONCAT15(bVar69,CONCAT14(bVar68,CONCAT13(bVar67,
                                                  CONCAT12(bVar66,CONCAT11(bVar65,bVar64)))))));
    *param_11 = CONCAT17(bVar19 ^ param_13,
                         CONCAT16(bVar18 ^ param_13,
                                  CONCAT15(bVar17 ^ param_13,
                                           CONCAT14(bVar16 ^ param_13,
                                                    CONCAT13(bVar15 ^ param_13,
                                                             CONCAT12(bVar14 ^ param_13,
                                                                      CONCAT11(bVar13 ^ param_13,
                                                                               bVar12 ^ param_13))))
                                          )));
    param_11[3] = CONCAT17(bVar79,CONCAT16(bVar78,CONCAT15(bVar77,CONCAT14(bVar76,CONCAT13(bVar75,
                                                  CONCAT12(bVar74,CONCAT11(bVar73,bVar72)))))));
    param_11[2] = CONCAT17(bVar32 ^ param_13,
                           CONCAT16(bVar31 ^ param_13,
                                    CONCAT15(bVar30 ^ param_13,
                                             CONCAT14(bVar29 ^ param_13,
                                                      CONCAT13(bVar28 ^ param_13,
                                                               CONCAT12(bVar27 ^ param_13,
                                                                        CONCAT11(bVar26 ^ param_13,
                                                                                 bVar25 ^ param_13))
                                                              )))));
    param_11[5] = CONCAT17(bVar87,CONCAT16(bVar86,CONCAT15(bVar85,CONCAT14(bVar84,CONCAT13(bVar83,
                                                  CONCAT12(bVar82,CONCAT11(bVar81,bVar80)))))));
    param_11[4] = CONCAT17(bVar45 ^ param_13,
                           CONCAT16(bVar44 ^ param_13,
                                    CONCAT15(bVar43 ^ param_13,
                                             CONCAT14(bVar42 ^ param_13,
                                                      CONCAT13(bVar41 ^ param_13,
                                                               CONCAT12(bVar40 ^ param_13,
                                                                        CONCAT11(bVar39 ^ param_13,
                                                                                 bVar38 ^ param_13))
                                                              )))));
    param_11[7] = CONCAT17(bVar95,CONCAT16(bVar94,CONCAT15(bVar93,CONCAT14(bVar92,CONCAT13(bVar91,
                                                  CONCAT12(bVar90,CONCAT11(bVar89,bVar88)))))));
    param_11[6] = CONCAT17(bVar58 ^ param_13,
                           CONCAT16(bVar57 ^ param_13,
                                    CONCAT15(bVar56 ^ param_13,
                                             CONCAT14(bVar55 ^ param_13,
                                                      CONCAT13(bVar54 ^ param_13,
                                                               CONCAT12(bVar53 ^ param_13,
                                                                        CONCAT11(bVar52 ^ param_13,
                                                                                 bVar51 ^ param_13))
                                                              )))));
    iVar128 = iVar128 + (int)(short)((short)(char)(bVar12 ^ param_13) +
                                    (short)(char)(bVar13 ^ param_13)) +
                        (int)(short)((short)(char)(bVar14 ^ param_13) +
                                    (short)(char)(bVar15 ^ param_13));
    iVar129 = iVar129 + (int)(short)((short)(char)(bVar16 ^ param_13) +
                                    (short)(char)(bVar17 ^ param_13)) +
                        (int)(short)((short)(char)(bVar18 ^ param_13) +
                                    (short)(char)(bVar19 ^ param_13));
    iVar130 = iVar130 + (int)(short)((short)(char)bVar64 + (short)(char)bVar65) +
                        (int)(short)((short)(char)bVar66 + (short)(char)bVar67);
    iVar131 = iVar131 + (int)(short)((short)(char)bVar68 + (short)(char)bVar69) +
                        (int)(short)((short)(char)bVar70 + (short)(char)bVar71);
    iVar132 = iVar132 + (int)(short)((short)(char)(bVar25 ^ param_13) +
                                    (short)(char)(bVar26 ^ param_13)) +
                        (int)(short)((short)(char)(bVar27 ^ param_13) +
                                    (short)(char)(bVar28 ^ param_13));
    iVar133 = iVar133 + (int)(short)((short)(char)(bVar29 ^ param_13) +
                                    (short)(char)(bVar30 ^ param_13)) +
                        (int)(short)((short)(char)(bVar31 ^ param_13) +
                                    (short)(char)(bVar32 ^ param_13));
    iVar134 = iVar134 + (int)(short)((short)(char)bVar72 + (short)(char)bVar73) +
                        (int)(short)((short)(char)bVar74 + (short)(char)bVar75);
    iVar135 = iVar135 + (int)(short)((short)(char)bVar76 + (short)(char)bVar77) +
                        (int)(short)((short)(char)bVar78 + (short)(char)bVar79);
    iVar136 = iVar136 + (int)(short)((short)(char)(bVar38 ^ param_13) +
                                    (short)(char)(bVar39 ^ param_13)) +
                        (int)(short)((short)(char)(bVar40 ^ param_13) +
                                    (short)(char)(bVar41 ^ param_13));
    iVar137 = iVar137 + (int)(short)((short)(char)(bVar42 ^ param_13) +
                                    (short)(char)(bVar43 ^ param_13)) +
                        (int)(short)((short)(char)(bVar44 ^ param_13) +
                                    (short)(char)(bVar45 ^ param_13));
    iVar138 = iVar138 + (int)(short)((short)(char)bVar80 + (short)(char)bVar81) +
                        (int)(short)((short)(char)bVar82 + (short)(char)bVar83);
    iVar139 = iVar139 + (int)(short)((short)(char)bVar84 + (short)(char)bVar85) +
                        (int)(short)((short)(char)bVar86 + (short)(char)bVar87);
    iVar140 = iVar140 + (int)(short)((short)(char)(bVar51 ^ param_13) +
                                    (short)(char)(bVar52 ^ param_13)) +
                        (int)(short)((short)(char)(bVar53 ^ param_13) +
                                    (short)(char)(bVar54 ^ param_13));
    iVar141 = iVar141 + (int)(short)((short)(char)(bVar55 ^ param_13) +
                                    (short)(char)(bVar56 ^ param_13)) +
                        (int)(short)((short)(char)(bVar57 ^ param_13) +
                                    (short)(char)(bVar58 ^ param_13));
    iVar142 = iVar142 + (int)(short)((short)(char)bVar88 + (short)(char)bVar89) +
                        (int)(short)((short)(char)bVar90 + (short)(char)bVar91);
    iVar143 = iVar143 + (int)(short)((short)(char)bVar92 + (short)(char)bVar93) +
                        (int)(short)((short)(char)bVar94 + (short)(char)bVar95);
    param_11 = param_11 + 8;
  }
  param_9 = param_9 & 0xf;
  pbVar2 = param_1;
  if (param_9 != 0) {
    uVar4 = CONCAT17(param_10,CONCAT16(param_10,CONCAT15(param_10,CONCAT14(param_10,CONCAT13(
                                                  param_10,CONCAT12(param_10,CONCAT11(param_10,
                                                  param_10)))))));
    uVar6 = CONCAT17(param_10,CONCAT16(param_10,CONCAT15(param_10,CONCAT14(param_10,CONCAT13(
                                                  param_10,CONCAT12(param_10,CONCAT11(param_10,
                                                  param_10)))))));
    uVar8 = CONCAT17(param_10,CONCAT16(param_10,CONCAT15(param_10,CONCAT14(param_10,CONCAT13(
                                                  param_10,CONCAT12(param_10,CONCAT11(param_10,
                                                  param_10)))))));
    uVar10 = CONCAT17(param_10,CONCAT16(param_10,CONCAT15(param_10,CONCAT14(param_10,CONCAT13(
                                                  param_10,CONCAT12(param_10,CONCAT11(param_10,
                                                  param_10)))))));
    bVar12 = param_10;
    bVar13 = param_10;
    bVar14 = param_10;
    bVar15 = param_10;
    bVar16 = param_10;
    bVar17 = param_10;
    bVar18 = param_10;
    bVar19 = param_10;
    uVar5 = uVar4;
    bVar25 = param_10;
    bVar26 = param_10;
    bVar27 = param_10;
    bVar28 = param_10;
    bVar29 = param_10;
    bVar30 = param_10;
    bVar31 = param_10;
    bVar32 = param_10;
    uVar7 = uVar6;
    bVar38 = param_10;
    bVar39 = param_10;
    bVar40 = param_10;
    bVar41 = param_10;
    bVar42 = param_10;
    bVar43 = param_10;
    bVar44 = param_10;
    bVar45 = param_10;
    uVar9 = uVar8;
    bVar51 = param_10;
    bVar52 = param_10;
    bVar53 = param_10;
    bVar54 = param_10;
    bVar55 = param_10;
    bVar56 = param_10;
    bVar57 = param_10;
    bVar58 = param_10;
    uVar11 = uVar10;
    if (param_9 != 0) {
      bVar12 = *param_1;
      pbVar2 = param_1 + 1;
      bVar25 = *param_2;
      bVar38 = *param_3;
      bVar51 = *param_4;
      if (param_9 != 1) {
        bVar13 = *pbVar2;
        pbVar2 = param_1 + 2;
        bVar26 = param_2[1];
        bVar39 = param_3[1];
        bVar52 = param_4[1];
        if (param_9 != 2) {
          bVar14 = *pbVar2;
          pbVar2 = param_1 + 3;
          bVar27 = param_2[2];
          bVar40 = param_3[2];
          bVar53 = param_4[2];
          if (param_9 != 3) {
            bVar15 = *pbVar2;
            pbVar2 = param_1 + 4;
            bVar28 = param_2[3];
            bVar41 = param_3[3];
            bVar54 = param_4[3];
            if (param_9 != 4) {
              bVar16 = *pbVar2;
              pbVar2 = param_1 + 5;
              bVar29 = param_2[4];
              bVar42 = param_3[4];
              bVar55 = param_4[4];
              if (param_9 != 5) {
                bVar17 = *pbVar2;
                pbVar2 = param_1 + 6;
                bVar30 = param_2[5];
                bVar43 = param_3[5];
                bVar56 = param_4[5];
                if (param_9 != 6) {
                  bVar18 = *pbVar2;
                  pbVar2 = param_1 + 7;
                  bVar31 = param_2[6];
                  bVar44 = param_3[6];
                  bVar57 = param_4[6];
                  if (param_9 != 7) {
                    bVar19 = *pbVar2;
                    pbVar2 = param_1 + 8;
                    bVar32 = param_2[7];
                    bVar45 = param_3[7];
                    bVar58 = param_4[7];
                    if (param_9 != 8) {
                      bVar64 = *pbVar2;
                      uVar5 = CONCAT71((int7)((ulong)uVar4 >> 8),bVar64);
                      pbVar2 = param_1 + 9;
                      uVar7 = CONCAT71((int7)((ulong)uVar6 >> 8),param_2[8]);
                      uVar9 = CONCAT71((int7)((ulong)uVar8 >> 8),param_3[8]);
                      uVar11 = CONCAT71((int7)((ulong)uVar10 >> 8),param_4[8]);
                      if (param_9 != 9) {
                        uVar20 = CONCAT11(*pbVar2,bVar64);
                        uVar5 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar20);
                        pbVar2 = param_1 + 10;
                        uVar33 = CONCAT11(param_2[9],param_2[8]);
                        uVar7 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar33);
                        uVar46 = CONCAT11(param_3[9],param_3[8]);
                        uVar9 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar46);
                        uVar59 = CONCAT11(param_4[9],param_4[8]);
                        uVar11 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar59);
                        if (param_9 != 10) {
                          uVar21 = CONCAT12(*pbVar2,uVar20);
                          uVar5 = CONCAT53((int5)((ulong)uVar4 >> 0x18),uVar21);
                          pbVar2 = param_1 + 0xb;
                          uVar34 = CONCAT12(param_2[10],uVar33);
                          uVar7 = CONCAT53((int5)((ulong)uVar6 >> 0x18),uVar34);
                          uVar47 = CONCAT12(param_3[10],uVar46);
                          uVar9 = CONCAT53((int5)((ulong)uVar8 >> 0x18),uVar47);
                          uVar60 = CONCAT12(param_4[10],uVar59);
                          uVar11 = CONCAT53((int5)((ulong)uVar10 >> 0x18),uVar60);
                          if (param_9 != 0xb) {
                            uVar22 = CONCAT13(*pbVar2,uVar21);
                            uVar5 = CONCAT44((int)((ulong)uVar4 >> 0x20),uVar22);
                            pbVar2 = param_1 + 0xc;
                            uVar35 = CONCAT13(param_2[0xb],uVar34);
                            uVar7 = CONCAT44((int)((ulong)uVar6 >> 0x20),uVar35);
                            uVar48 = CONCAT13(param_3[0xb],uVar47);
                            uVar9 = CONCAT44((int)((ulong)uVar8 >> 0x20),uVar48);
                            uVar61 = CONCAT13(param_4[0xb],uVar60);
                            uVar11 = CONCAT44((int)((ulong)uVar10 >> 0x20),uVar61);
                            if (param_9 != 0xc) {
                              uVar23 = CONCAT14(*pbVar2,uVar22);
                              uVar5 = CONCAT35((int3)((ulong)uVar4 >> 0x28),uVar23);
                              pbVar2 = param_1 + 0xd;
                              uVar36 = CONCAT14(param_2[0xc],uVar35);
                              uVar7 = CONCAT35((int3)((ulong)uVar6 >> 0x28),uVar36);
                              uVar49 = CONCAT14(param_3[0xc],uVar48);
                              uVar9 = CONCAT35((int3)((ulong)uVar8 >> 0x28),uVar49);
                              uVar62 = CONCAT14(param_4[0xc],uVar61);
                              uVar11 = CONCAT35((int3)((ulong)uVar10 >> 0x28),uVar62);
                              if (param_9 != 0xd) {
                                uVar24 = CONCAT15(*pbVar2,uVar23);
                                uVar5 = CONCAT26((short)((ulong)uVar4 >> 0x30),uVar24);
                                pbVar2 = param_1 + 0xe;
                                uVar37 = CONCAT15(param_2[0xd],uVar36);
                                uVar7 = CONCAT26((short)((ulong)uVar6 >> 0x30),uVar37);
                                uVar50 = CONCAT15(param_3[0xd],uVar49);
                                uVar9 = CONCAT26((short)((ulong)uVar8 >> 0x30),uVar50);
                                uVar63 = CONCAT15(param_4[0xd],uVar62);
                                uVar11 = CONCAT26((short)((ulong)uVar10 >> 0x30),uVar63);
                                if (param_9 != 0xe) {
                                  uVar5 = CONCAT17(param_10,CONCAT16(*pbVar2,uVar24));
                                  pbVar2 = param_1 + 0xf;
                                  uVar7 = CONCAT17(param_10,CONCAT16(param_2[0xe],uVar37));
                                  uVar9 = CONCAT17(param_10,CONCAT16(param_3[0xe],uVar50));
                                  uVar11 = CONCAT17(param_10,CONCAT16(param_4[0xe],uVar63));
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    bVar64 = (byte)uVar5 ^ param_13;
    bVar65 = (byte)((ulong)uVar5 >> 8) ^ param_13;
    bVar66 = (byte)((ulong)uVar5 >> 0x10) ^ param_13;
    bVar67 = (byte)((ulong)uVar5 >> 0x18) ^ param_13;
    bVar68 = (byte)((ulong)uVar5 >> 0x20) ^ param_13;
    bVar69 = (byte)((ulong)uVar5 >> 0x28) ^ param_13;
    bVar70 = (byte)((ulong)uVar5 >> 0x30) ^ param_13;
    bVar71 = (byte)((ulong)uVar5 >> 0x38) ^ param_13;
    bVar72 = (byte)uVar7 ^ param_13;
    bVar73 = (byte)((ulong)uVar7 >> 8) ^ param_13;
    bVar74 = (byte)((ulong)uVar7 >> 0x10) ^ param_13;
    bVar75 = (byte)((ulong)uVar7 >> 0x18) ^ param_13;
    bVar76 = (byte)((ulong)uVar7 >> 0x20) ^ param_13;
    bVar77 = (byte)((ulong)uVar7 >> 0x28) ^ param_13;
    bVar78 = (byte)((ulong)uVar7 >> 0x30) ^ param_13;
    bVar79 = (byte)((ulong)uVar7 >> 0x38) ^ param_13;
    bVar80 = (byte)uVar9 ^ param_13;
    bVar81 = (byte)((ulong)uVar9 >> 8) ^ param_13;
    bVar82 = (byte)((ulong)uVar9 >> 0x10) ^ param_13;
    bVar83 = (byte)((ulong)uVar9 >> 0x18) ^ param_13;
    bVar84 = (byte)((ulong)uVar9 >> 0x20) ^ param_13;
    bVar85 = (byte)((ulong)uVar9 >> 0x28) ^ param_13;
    bVar86 = (byte)((ulong)uVar9 >> 0x30) ^ param_13;
    bVar87 = (byte)((ulong)uVar9 >> 0x38) ^ param_13;
    bVar88 = (byte)uVar11 ^ param_13;
    bVar89 = (byte)((ulong)uVar11 >> 8) ^ param_13;
    bVar90 = (byte)((ulong)uVar11 >> 0x10) ^ param_13;
    bVar91 = (byte)((ulong)uVar11 >> 0x18) ^ param_13;
    bVar92 = (byte)((ulong)uVar11 >> 0x20) ^ param_13;
    bVar93 = (byte)((ulong)uVar11 >> 0x28) ^ param_13;
    bVar94 = (byte)((ulong)uVar11 >> 0x30) ^ param_13;
    bVar95 = (byte)((ulong)uVar11 >> 0x38) ^ param_13;
    iVar128 = iVar128 + (int)(short)((short)(char)(bVar12 ^ param_13) +
                                    (short)(char)(bVar13 ^ param_13)) +
                        (int)(short)((short)(char)(bVar14 ^ param_13) +
                                    (short)(char)(bVar15 ^ param_13));
    iVar129 = iVar129 + (int)(short)((short)(char)(bVar16 ^ param_13) +
                                    (short)(char)(bVar17 ^ param_13)) +
                        (int)(short)((short)(char)(bVar18 ^ param_13) +
                                    (short)(char)(bVar19 ^ param_13));
    iVar130 = iVar130 + (int)(short)((short)(char)bVar64 + (short)(char)bVar65) +
                        (int)(short)((short)(char)bVar66 + (short)(char)bVar67);
    iVar131 = iVar131 + (int)(short)((short)(char)bVar68 + (short)(char)bVar69) +
                        (int)(short)((short)(char)bVar70 + (short)(char)bVar71);
    iVar132 = iVar132 + (int)(short)((short)(char)(bVar25 ^ param_13) +
                                    (short)(char)(bVar26 ^ param_13)) +
                        (int)(short)((short)(char)(bVar27 ^ param_13) +
                                    (short)(char)(bVar28 ^ param_13));
    iVar133 = iVar133 + (int)(short)((short)(char)(bVar29 ^ param_13) +
                                    (short)(char)(bVar30 ^ param_13)) +
                        (int)(short)((short)(char)(bVar31 ^ param_13) +
                                    (short)(char)(bVar32 ^ param_13));
    iVar134 = iVar134 + (int)(short)((short)(char)bVar72 + (short)(char)bVar73) +
                        (int)(short)((short)(char)bVar74 + (short)(char)bVar75);
    iVar135 = iVar135 + (int)(short)((short)(char)bVar76 + (short)(char)bVar77) +
                        (int)(short)((short)(char)bVar78 + (short)(char)bVar79);
    iVar136 = iVar136 + (int)(short)((short)(char)(bVar38 ^ param_13) +
                                    (short)(char)(bVar39 ^ param_13)) +
                        (int)(short)((short)(char)(bVar40 ^ param_13) +
                                    (short)(char)(bVar41 ^ param_13));
    iVar137 = iVar137 + (int)(short)((short)(char)(bVar42 ^ param_13) +
                                    (short)(char)(bVar43 ^ param_13)) +
                        (int)(short)((short)(char)(bVar44 ^ param_13) +
                                    (short)(char)(bVar45 ^ param_13));
    iVar138 = iVar138 + (int)(short)((short)(char)bVar80 + (short)(char)bVar81) +
                        (int)(short)((short)(char)bVar82 + (short)(char)bVar83);
    iVar139 = iVar139 + (int)(short)((short)(char)bVar84 + (short)(char)bVar85) +
                        (int)(short)((short)(char)bVar86 + (short)(char)bVar87);
    iVar140 = iVar140 + (int)(short)((short)(char)(bVar51 ^ param_13) +
                                    (short)(char)(bVar52 ^ param_13)) +
                        (int)(short)((short)(char)(bVar53 ^ param_13) +
                                    (short)(char)(bVar54 ^ param_13));
    iVar141 = iVar141 + (int)(short)((short)(char)(bVar55 ^ param_13) +
                                    (short)(char)(bVar56 ^ param_13)) +
                        (int)(short)((short)(char)(bVar57 ^ param_13) +
                                    (short)(char)(bVar58 ^ param_13));
    iVar142 = iVar142 + (int)(short)((short)(char)bVar88 + (short)(char)bVar89) +
                        (int)(short)((short)(char)bVar90 + (short)(char)bVar91);
    iVar143 = iVar143 + (int)(short)((short)(char)bVar92 + (short)(char)bVar93) +
                        (int)(short)((short)(char)bVar94 + (short)(char)bVar95);
    param_11[1] = CONCAT17(bVar71,CONCAT16(bVar70,CONCAT15(bVar69,CONCAT14(bVar68,CONCAT13(bVar67,
                                                  CONCAT12(bVar66,CONCAT11(bVar65,bVar64)))))));
    *param_11 = CONCAT17(bVar19 ^ param_13,
                         CONCAT16(bVar18 ^ param_13,
                                  CONCAT15(bVar17 ^ param_13,
                                           CONCAT14(bVar16 ^ param_13,
                                                    CONCAT13(bVar15 ^ param_13,
                                                             CONCAT12(bVar14 ^ param_13,
                                                                      CONCAT11(bVar13 ^ param_13,
                                                                               bVar12 ^ param_13))))
                                          )));
    param_11[3] = CONCAT17(bVar79,CONCAT16(bVar78,CONCAT15(bVar77,CONCAT14(bVar76,CONCAT13(bVar75,
                                                  CONCAT12(bVar74,CONCAT11(bVar73,bVar72)))))));
    param_11[2] = CONCAT17(bVar32 ^ param_13,
                           CONCAT16(bVar31 ^ param_13,
                                    CONCAT15(bVar30 ^ param_13,
                                             CONCAT14(bVar29 ^ param_13,
                                                      CONCAT13(bVar28 ^ param_13,
                                                               CONCAT12(bVar27 ^ param_13,
                                                                        CONCAT11(bVar26 ^ param_13,
                                                                                 bVar25 ^ param_13))
                                                              )))));
    param_11[5] = CONCAT17(bVar87,CONCAT16(bVar86,CONCAT15(bVar85,CONCAT14(bVar84,CONCAT13(bVar83,
                                                  CONCAT12(bVar82,CONCAT11(bVar81,bVar80)))))));
    param_11[4] = CONCAT17(bVar45 ^ param_13,
                           CONCAT16(bVar44 ^ param_13,
                                    CONCAT15(bVar43 ^ param_13,
                                             CONCAT14(bVar42 ^ param_13,
                                                      CONCAT13(bVar41 ^ param_13,
                                                               CONCAT12(bVar40 ^ param_13,
                                                                        CONCAT11(bVar39 ^ param_13,
                                                                                 bVar38 ^ param_13))
                                                              )))));
    param_11[7] = CONCAT17(bVar95,CONCAT16(bVar94,CONCAT15(bVar93,CONCAT14(bVar92,CONCAT13(bVar91,
                                                  CONCAT12(bVar90,CONCAT11(bVar89,bVar88)))))));
    param_11[6] = CONCAT17(bVar58 ^ param_13,
                           CONCAT16(bVar57 ^ param_13,
                                    CONCAT15(bVar56 ^ param_13,
                                             CONCAT14(bVar55 ^ param_13,
                                                      CONCAT13(bVar54 ^ param_13,
                                                               CONCAT12(bVar53 ^ param_13,
                                                                        CONCAT11(bVar52 ^ param_13,
                                                                                 bVar51 ^ param_13))
                                                              )))));
  }
  if (param_12 != (int *)0x0) {
    *param_12 = iVar128 + iVar129 + iVar130 + iVar131;
    param_12[1] = iVar132 + iVar133 + iVar134 + iVar135;
    param_12[2] = iVar136 + iVar137 + iVar138 + iVar139;
    param_12[3] = iVar140 + iVar141 + iVar142 + iVar143;
  }
  return pbVar2;
}

