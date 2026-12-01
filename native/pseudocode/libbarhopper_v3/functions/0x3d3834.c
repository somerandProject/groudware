// rea decompile_all
// name: FUN_003d3834
// address: 0x3d3834
// body: available
// range: 0x3d3834-0x3d3b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_003d3834(byte *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,int param_6,
                   int param_7,int param_8,uint param_9,byte param_10,undefined8 *param_11,
                   int *param_12,byte param_13)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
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
  byte bVar128;
  byte bVar129;
  byte bVar130;
  byte bVar131;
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
  int iVar144;
  int iVar145;
  int iVar146;
  int iVar147;
  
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
  iVar144 = 0;
  iVar145 = 0;
  iVar146 = 0;
  iVar147 = 0;
  uVar1 = param_9 & 0xfffffff0;
  if (uVar1 != 0) {
    uVar3 = 0x10;
    bVar4 = *param_1;
    bVar5 = param_1[1];
    bVar6 = param_1[2];
    bVar7 = param_1[3];
    bVar8 = param_1[4];
    bVar9 = param_1[5];
    bVar10 = param_1[6];
    bVar11 = param_1[7];
    bVar12 = param_1[8];
    bVar13 = param_1[9];
    bVar14 = param_1[10];
    bVar15 = param_1[0xb];
    bVar16 = param_1[0xc];
    bVar17 = param_1[0xd];
    bVar18 = param_1[0xe];
    bVar19 = param_1[0xf];
    param_1 = param_1 + param_5;
    bVar20 = *param_2;
    bVar21 = param_2[1];
    bVar22 = param_2[2];
    bVar23 = param_2[3];
    bVar24 = param_2[4];
    bVar25 = param_2[5];
    bVar26 = param_2[6];
    bVar27 = param_2[7];
    bVar28 = param_2[8];
    bVar29 = param_2[9];
    bVar30 = param_2[10];
    bVar31 = param_2[0xb];
    bVar32 = param_2[0xc];
    bVar33 = param_2[0xd];
    bVar34 = param_2[0xe];
    bVar35 = param_2[0xf];
    param_2 = param_2 + param_6;
    bVar36 = *param_3;
    bVar37 = param_3[1];
    bVar38 = param_3[2];
    bVar39 = param_3[3];
    bVar40 = param_3[4];
    bVar41 = param_3[5];
    bVar42 = param_3[6];
    bVar43 = param_3[7];
    bVar44 = param_3[8];
    bVar45 = param_3[9];
    bVar46 = param_3[10];
    bVar47 = param_3[0xb];
    bVar48 = param_3[0xc];
    bVar49 = param_3[0xd];
    bVar50 = param_3[0xe];
    bVar51 = param_3[0xf];
    param_3 = param_3 + param_7;
    bVar52 = *param_4;
    bVar53 = param_4[1];
    bVar54 = param_4[2];
    bVar55 = param_4[3];
    bVar56 = param_4[4];
    bVar57 = param_4[5];
    bVar58 = param_4[6];
    bVar59 = param_4[7];
    bVar60 = param_4[8];
    bVar61 = param_4[9];
    bVar62 = param_4[10];
    bVar63 = param_4[0xb];
    bVar64 = param_4[0xc];
    bVar65 = param_4[0xd];
    bVar66 = param_4[0xe];
    bVar67 = param_4[0xf];
    param_4 = param_4 + param_8;
    if (uVar1 != 0x10) {
      do {
        uVar3 = uVar3 + 0x10;
        bVar68 = bVar4 ^ param_13;
        bVar69 = bVar5 ^ param_13;
        bVar70 = bVar6 ^ param_13;
        bVar71 = bVar7 ^ param_13;
        bVar72 = bVar8 ^ param_13;
        bVar73 = bVar9 ^ param_13;
        bVar74 = bVar10 ^ param_13;
        bVar75 = bVar11 ^ param_13;
        bVar76 = bVar12 ^ param_13;
        bVar77 = bVar13 ^ param_13;
        bVar78 = bVar14 ^ param_13;
        bVar79 = bVar15 ^ param_13;
        bVar80 = bVar16 ^ param_13;
        bVar81 = bVar17 ^ param_13;
        bVar82 = bVar18 ^ param_13;
        bVar83 = bVar19 ^ param_13;
        bVar4 = *param_1;
        bVar5 = param_1[1];
        bVar6 = param_1[2];
        bVar7 = param_1[3];
        bVar8 = param_1[4];
        bVar9 = param_1[5];
        bVar10 = param_1[6];
        bVar11 = param_1[7];
        bVar12 = param_1[8];
        bVar13 = param_1[9];
        bVar14 = param_1[10];
        bVar15 = param_1[0xb];
        bVar16 = param_1[0xc];
        bVar17 = param_1[0xd];
        bVar18 = param_1[0xe];
        bVar19 = param_1[0xf];
        param_1 = param_1 + param_5;
        bVar84 = bVar20 ^ param_13;
        bVar85 = bVar21 ^ param_13;
        bVar86 = bVar22 ^ param_13;
        bVar87 = bVar23 ^ param_13;
        bVar88 = bVar24 ^ param_13;
        bVar89 = bVar25 ^ param_13;
        bVar90 = bVar26 ^ param_13;
        bVar91 = bVar27 ^ param_13;
        bVar92 = bVar28 ^ param_13;
        bVar93 = bVar29 ^ param_13;
        bVar94 = bVar30 ^ param_13;
        bVar95 = bVar31 ^ param_13;
        bVar96 = bVar32 ^ param_13;
        bVar97 = bVar33 ^ param_13;
        bVar98 = bVar34 ^ param_13;
        bVar99 = bVar35 ^ param_13;
        bVar20 = *param_2;
        bVar21 = param_2[1];
        bVar22 = param_2[2];
        bVar23 = param_2[3];
        bVar24 = param_2[4];
        bVar25 = param_2[5];
        bVar26 = param_2[6];
        bVar27 = param_2[7];
        bVar28 = param_2[8];
        bVar29 = param_2[9];
        bVar30 = param_2[10];
        bVar31 = param_2[0xb];
        bVar32 = param_2[0xc];
        bVar33 = param_2[0xd];
        bVar34 = param_2[0xe];
        bVar35 = param_2[0xf];
        param_2 = param_2 + param_6;
        bVar100 = bVar36 ^ param_13;
        bVar101 = bVar37 ^ param_13;
        bVar102 = bVar38 ^ param_13;
        bVar103 = bVar39 ^ param_13;
        bVar104 = bVar40 ^ param_13;
        bVar105 = bVar41 ^ param_13;
        bVar106 = bVar42 ^ param_13;
        bVar107 = bVar43 ^ param_13;
        bVar108 = bVar44 ^ param_13;
        bVar109 = bVar45 ^ param_13;
        bVar110 = bVar46 ^ param_13;
        bVar111 = bVar47 ^ param_13;
        bVar112 = bVar48 ^ param_13;
        bVar113 = bVar49 ^ param_13;
        bVar114 = bVar50 ^ param_13;
        bVar115 = bVar51 ^ param_13;
        bVar36 = *param_3;
        bVar37 = param_3[1];
        bVar38 = param_3[2];
        bVar39 = param_3[3];
        bVar40 = param_3[4];
        bVar41 = param_3[5];
        bVar42 = param_3[6];
        bVar43 = param_3[7];
        bVar44 = param_3[8];
        bVar45 = param_3[9];
        bVar46 = param_3[10];
        bVar47 = param_3[0xb];
        bVar48 = param_3[0xc];
        bVar49 = param_3[0xd];
        bVar50 = param_3[0xe];
        bVar51 = param_3[0xf];
        param_3 = param_3 + param_7;
        bVar116 = bVar52 ^ param_13;
        bVar117 = bVar53 ^ param_13;
        bVar118 = bVar54 ^ param_13;
        bVar119 = bVar55 ^ param_13;
        bVar120 = bVar56 ^ param_13;
        bVar121 = bVar57 ^ param_13;
        bVar122 = bVar58 ^ param_13;
        bVar123 = bVar59 ^ param_13;
        bVar124 = bVar60 ^ param_13;
        bVar125 = bVar61 ^ param_13;
        bVar126 = bVar62 ^ param_13;
        bVar127 = bVar63 ^ param_13;
        bVar128 = bVar64 ^ param_13;
        bVar129 = bVar65 ^ param_13;
        bVar130 = bVar66 ^ param_13;
        bVar131 = bVar67 ^ param_13;
        bVar52 = *param_4;
        bVar53 = param_4[1];
        bVar54 = param_4[2];
        bVar55 = param_4[3];
        bVar56 = param_4[4];
        bVar57 = param_4[5];
        bVar58 = param_4[6];
        bVar59 = param_4[7];
        bVar60 = param_4[8];
        bVar61 = param_4[9];
        bVar62 = param_4[10];
        bVar63 = param_4[0xb];
        bVar64 = param_4[0xc];
        bVar65 = param_4[0xd];
        bVar66 = param_4[0xe];
        bVar67 = param_4[0xf];
        param_4 = param_4 + param_8;
        param_11[1] = CONCAT17(bVar83,CONCAT16(bVar82,CONCAT15(bVar81,CONCAT14(bVar80,CONCAT13(
                                                  bVar79,CONCAT12(bVar78,CONCAT11(bVar77,bVar76)))))
                                              ));
        *param_11 = CONCAT17(bVar75,CONCAT16(bVar74,CONCAT15(bVar73,CONCAT14(bVar72,CONCAT13(bVar71,
                                                  CONCAT12(bVar70,CONCAT11(bVar69,bVar68)))))));
        param_11[3] = CONCAT17(bVar99,CONCAT16(bVar98,CONCAT15(bVar97,CONCAT14(bVar96,CONCAT13(
                                                  bVar95,CONCAT12(bVar94,CONCAT11(bVar93,bVar92)))))
                                              ));
        param_11[2] = CONCAT17(bVar91,CONCAT16(bVar90,CONCAT15(bVar89,CONCAT14(bVar88,CONCAT13(
                                                  bVar87,CONCAT12(bVar86,CONCAT11(bVar85,bVar84)))))
                                              ));
        param_11[5] = CONCAT17(bVar115,CONCAT16(bVar114,CONCAT15(bVar113,CONCAT14(bVar112,CONCAT13(
                                                  bVar111,CONCAT12(bVar110,CONCAT11(bVar109,bVar108)
                                                                  ))))));
        param_11[4] = CONCAT17(bVar107,CONCAT16(bVar106,CONCAT15(bVar105,CONCAT14(bVar104,CONCAT13(
                                                  bVar103,CONCAT12(bVar102,CONCAT11(bVar101,bVar100)
                                                                  ))))));
        param_11[7] = CONCAT17(bVar131,CONCAT16(bVar130,CONCAT15(bVar129,CONCAT14(bVar128,CONCAT13(
                                                  bVar127,CONCAT12(bVar126,CONCAT11(bVar125,bVar124)
                                                                  ))))));
        param_11[6] = CONCAT17(bVar123,CONCAT16(bVar122,CONCAT15(bVar121,CONCAT14(bVar120,CONCAT13(
                                                  bVar119,CONCAT12(bVar118,CONCAT11(bVar117,bVar116)
                                                                  ))))));
        iVar132 = iVar132 + (int)(short)((short)(char)bVar68 + (short)(char)bVar69) +
                            (int)(short)((short)(char)bVar70 + (short)(char)bVar71);
        iVar133 = iVar133 + (int)(short)((short)(char)bVar72 + (short)(char)bVar73) +
                            (int)(short)((short)(char)bVar74 + (short)(char)bVar75);
        iVar134 = iVar134 + (int)(short)((short)(char)bVar76 + (short)(char)bVar77) +
                            (int)(short)((short)(char)bVar78 + (short)(char)bVar79);
        iVar135 = iVar135 + (int)(short)((short)(char)bVar80 + (short)(char)bVar81) +
                            (int)(short)((short)(char)bVar82 + (short)(char)bVar83);
        iVar136 = iVar136 + (int)(short)((short)(char)bVar84 + (short)(char)bVar85) +
                            (int)(short)((short)(char)bVar86 + (short)(char)bVar87);
        iVar137 = iVar137 + (int)(short)((short)(char)bVar88 + (short)(char)bVar89) +
                            (int)(short)((short)(char)bVar90 + (short)(char)bVar91);
        iVar138 = iVar138 + (int)(short)((short)(char)bVar92 + (short)(char)bVar93) +
                            (int)(short)((short)(char)bVar94 + (short)(char)bVar95);
        iVar139 = iVar139 + (int)(short)((short)(char)bVar96 + (short)(char)bVar97) +
                            (int)(short)((short)(char)bVar98 + (short)(char)bVar99);
        param_11 = param_11 + 8;
        iVar140 = iVar140 + (int)(short)((short)(char)bVar100 + (short)(char)bVar101) +
                            (int)(short)((short)(char)bVar102 + (short)(char)bVar103);
        iVar141 = iVar141 + (int)(short)((short)(char)bVar104 + (short)(char)bVar105) +
                            (int)(short)((short)(char)bVar106 + (short)(char)bVar107);
        iVar142 = iVar142 + (int)(short)((short)(char)bVar108 + (short)(char)bVar109) +
                            (int)(short)((short)(char)bVar110 + (short)(char)bVar111);
        iVar143 = iVar143 + (int)(short)((short)(char)bVar112 + (short)(char)bVar113) +
                            (int)(short)((short)(char)bVar114 + (short)(char)bVar115);
        iVar144 = iVar144 + (int)(short)((short)(char)bVar116 + (short)(char)bVar117) +
                            (int)(short)((short)(char)bVar118 + (short)(char)bVar119);
        iVar145 = iVar145 + (int)(short)((short)(char)bVar120 + (short)(char)bVar121) +
                            (int)(short)((short)(char)bVar122 + (short)(char)bVar123);
        iVar146 = iVar146 + (int)(short)((short)(char)bVar124 + (short)(char)bVar125) +
                            (int)(short)((short)(char)bVar126 + (short)(char)bVar127);
        iVar147 = iVar147 + (int)(short)((short)(char)bVar128 + (short)(char)bVar129) +
                            (int)(short)((short)(char)bVar130 + (short)(char)bVar131);
      } while (uVar3 != uVar1);
    }
    param_11[1] = CONCAT17(bVar19 ^ param_13,
                           CONCAT16(bVar18 ^ param_13,
                                    CONCAT15(bVar17 ^ param_13,
                                             CONCAT14(bVar16 ^ param_13,
                                                      CONCAT13(bVar15 ^ param_13,
                                                               CONCAT12(bVar14 ^ param_13,
                                                                        CONCAT11(bVar13 ^ param_13,
                                                                                 bVar12 ^ param_13))
                                                              )))));
    *param_11 = CONCAT17(bVar11 ^ param_13,
                         CONCAT16(bVar10 ^ param_13,
                                  CONCAT15(bVar9 ^ param_13,
                                           CONCAT14(bVar8 ^ param_13,
                                                    CONCAT13(bVar7 ^ param_13,
                                                             CONCAT12(bVar6 ^ param_13,
                                                                      CONCAT11(bVar5 ^ param_13,
                                                                               bVar4 ^ param_13)))))
                                 ));
    param_11[3] = CONCAT17(bVar35 ^ param_13,
                           CONCAT16(bVar34 ^ param_13,
                                    CONCAT15(bVar33 ^ param_13,
                                             CONCAT14(bVar32 ^ param_13,
                                                      CONCAT13(bVar31 ^ param_13,
                                                               CONCAT12(bVar30 ^ param_13,
                                                                        CONCAT11(bVar29 ^ param_13,
                                                                                 bVar28 ^ param_13))
                                                              )))));
    param_11[2] = CONCAT17(bVar27 ^ param_13,
                           CONCAT16(bVar26 ^ param_13,
                                    CONCAT15(bVar25 ^ param_13,
                                             CONCAT14(bVar24 ^ param_13,
                                                      CONCAT13(bVar23 ^ param_13,
                                                               CONCAT12(bVar22 ^ param_13,
                                                                        CONCAT11(bVar21 ^ param_13,
                                                                                 bVar20 ^ param_13))
                                                              )))));
    param_11[5] = CONCAT17(bVar51 ^ param_13,
                           CONCAT16(bVar50 ^ param_13,
                                    CONCAT15(bVar49 ^ param_13,
                                             CONCAT14(bVar48 ^ param_13,
                                                      CONCAT13(bVar47 ^ param_13,
                                                               CONCAT12(bVar46 ^ param_13,
                                                                        CONCAT11(bVar45 ^ param_13,
                                                                                 bVar44 ^ param_13))
                                                              )))));
    param_11[4] = CONCAT17(bVar43 ^ param_13,
                           CONCAT16(bVar42 ^ param_13,
                                    CONCAT15(bVar41 ^ param_13,
                                             CONCAT14(bVar40 ^ param_13,
                                                      CONCAT13(bVar39 ^ param_13,
                                                               CONCAT12(bVar38 ^ param_13,
                                                                        CONCAT11(bVar37 ^ param_13,
                                                                                 bVar36 ^ param_13))
                                                              )))));
    param_11[7] = CONCAT17(bVar67 ^ param_13,
                           CONCAT16(bVar66 ^ param_13,
                                    CONCAT15(bVar65 ^ param_13,
                                             CONCAT14(bVar64 ^ param_13,
                                                      CONCAT13(bVar63 ^ param_13,
                                                               CONCAT12(bVar62 ^ param_13,
                                                                        CONCAT11(bVar61 ^ param_13,
                                                                                 bVar60 ^ param_13))
                                                              )))));
    param_11[6] = CONCAT17(bVar59 ^ param_13,
                           CONCAT16(bVar58 ^ param_13,
                                    CONCAT15(bVar57 ^ param_13,
                                             CONCAT14(bVar56 ^ param_13,
                                                      CONCAT13(bVar55 ^ param_13,
                                                               CONCAT12(bVar54 ^ param_13,
                                                                        CONCAT11(bVar53 ^ param_13,
                                                                                 bVar52 ^ param_13))
                                                              )))));
    iVar132 = iVar132 + (int)(short)((short)(char)(bVar4 ^ param_13) +
                                    (short)(char)(bVar5 ^ param_13)) +
                        (int)(short)((short)(char)(bVar6 ^ param_13) +
                                    (short)(char)(bVar7 ^ param_13));
    iVar133 = iVar133 + (int)(short)((short)(char)(bVar8 ^ param_13) +
                                    (short)(char)(bVar9 ^ param_13)) +
                        (int)(short)((short)(char)(bVar10 ^ param_13) +
                                    (short)(char)(bVar11 ^ param_13));
    iVar134 = iVar134 + (int)(short)((short)(char)(bVar12 ^ param_13) +
                                    (short)(char)(bVar13 ^ param_13)) +
                        (int)(short)((short)(char)(bVar14 ^ param_13) +
                                    (short)(char)(bVar15 ^ param_13));
    iVar135 = iVar135 + (int)(short)((short)(char)(bVar16 ^ param_13) +
                                    (short)(char)(bVar17 ^ param_13)) +
                        (int)(short)((short)(char)(bVar18 ^ param_13) +
                                    (short)(char)(bVar19 ^ param_13));
    iVar136 = iVar136 + (int)(short)((short)(char)(bVar20 ^ param_13) +
                                    (short)(char)(bVar21 ^ param_13)) +
                        (int)(short)((short)(char)(bVar22 ^ param_13) +
                                    (short)(char)(bVar23 ^ param_13));
    iVar137 = iVar137 + (int)(short)((short)(char)(bVar24 ^ param_13) +
                                    (short)(char)(bVar25 ^ param_13)) +
                        (int)(short)((short)(char)(bVar26 ^ param_13) +
                                    (short)(char)(bVar27 ^ param_13));
    iVar138 = iVar138 + (int)(short)((short)(char)(bVar28 ^ param_13) +
                                    (short)(char)(bVar29 ^ param_13)) +
                        (int)(short)((short)(char)(bVar30 ^ param_13) +
                                    (short)(char)(bVar31 ^ param_13));
    iVar139 = iVar139 + (int)(short)((short)(char)(bVar32 ^ param_13) +
                                    (short)(char)(bVar33 ^ param_13)) +
                        (int)(short)((short)(char)(bVar34 ^ param_13) +
                                    (short)(char)(bVar35 ^ param_13));
    iVar140 = iVar140 + (int)(short)((short)(char)(bVar36 ^ param_13) +
                                    (short)(char)(bVar37 ^ param_13)) +
                        (int)(short)((short)(char)(bVar38 ^ param_13) +
                                    (short)(char)(bVar39 ^ param_13));
    iVar141 = iVar141 + (int)(short)((short)(char)(bVar40 ^ param_13) +
                                    (short)(char)(bVar41 ^ param_13)) +
                        (int)(short)((short)(char)(bVar42 ^ param_13) +
                                    (short)(char)(bVar43 ^ param_13));
    iVar142 = iVar142 + (int)(short)((short)(char)(bVar44 ^ param_13) +
                                    (short)(char)(bVar45 ^ param_13)) +
                        (int)(short)((short)(char)(bVar46 ^ param_13) +
                                    (short)(char)(bVar47 ^ param_13));
    iVar143 = iVar143 + (int)(short)((short)(char)(bVar48 ^ param_13) +
                                    (short)(char)(bVar49 ^ param_13)) +
                        (int)(short)((short)(char)(bVar50 ^ param_13) +
                                    (short)(char)(bVar51 ^ param_13));
    iVar144 = iVar144 + (int)(short)((short)(char)(bVar52 ^ param_13) +
                                    (short)(char)(bVar53 ^ param_13)) +
                        (int)(short)((short)(char)(bVar54 ^ param_13) +
                                    (short)(char)(bVar55 ^ param_13));
    iVar145 = iVar145 + (int)(short)((short)(char)(bVar56 ^ param_13) +
                                    (short)(char)(bVar57 ^ param_13)) +
                        (int)(short)((short)(char)(bVar58 ^ param_13) +
                                    (short)(char)(bVar59 ^ param_13));
    iVar146 = iVar146 + (int)(short)((short)(char)(bVar60 ^ param_13) +
                                    (short)(char)(bVar61 ^ param_13)) +
                        (int)(short)((short)(char)(bVar62 ^ param_13) +
                                    (short)(char)(bVar63 ^ param_13));
    iVar147 = iVar147 + (int)(short)((short)(char)(bVar64 ^ param_13) +
                                    (short)(char)(bVar65 ^ param_13)) +
                        (int)(short)((short)(char)(bVar66 ^ param_13) +
                                    (short)(char)(bVar67 ^ param_13));
    param_11 = param_11 + 8;
  }
  param_9 = param_9 & 0xf;
  pbVar2 = param_1;
  if (param_9 != 0) {
    bVar4 = param_10;
    bVar5 = param_10;
    bVar6 = param_10;
    bVar7 = param_10;
    bVar8 = param_10;
    bVar9 = param_10;
    bVar10 = param_10;
    bVar11 = param_10;
    bVar12 = param_10;
    bVar13 = param_10;
    bVar14 = param_10;
    bVar15 = param_10;
    bVar16 = param_10;
    bVar17 = param_10;
    bVar18 = param_10;
    bVar19 = param_10;
    bVar20 = param_10;
    bVar21 = param_10;
    bVar22 = param_10;
    bVar23 = param_10;
    bVar24 = param_10;
    bVar25 = param_10;
    bVar26 = param_10;
    bVar27 = param_10;
    bVar28 = param_10;
    bVar29 = param_10;
    bVar30 = param_10;
    bVar31 = param_10;
    bVar32 = param_10;
    bVar33 = param_10;
    bVar34 = param_10;
    bVar35 = param_10;
    bVar36 = param_10;
    bVar37 = param_10;
    bVar38 = param_10;
    bVar39 = param_10;
    bVar40 = param_10;
    bVar41 = param_10;
    bVar42 = param_10;
    bVar43 = param_10;
    bVar44 = param_10;
    bVar45 = param_10;
    bVar46 = param_10;
    bVar47 = param_10;
    bVar48 = param_10;
    bVar49 = param_10;
    bVar50 = param_10;
    bVar51 = param_10;
    bVar52 = param_10;
    bVar53 = param_10;
    bVar54 = param_10;
    bVar55 = param_10;
    bVar56 = param_10;
    bVar57 = param_10;
    bVar58 = param_10;
    bVar59 = param_10;
    bVar60 = param_10;
    bVar61 = param_10;
    bVar62 = param_10;
    bVar63 = param_10;
    if (param_9 != 0) {
      bVar4 = *param_1;
      pbVar2 = param_1 + 1;
      bVar19 = *param_2;
      bVar34 = *param_3;
      bVar49 = *param_4;
      if (param_9 != 1) {
        bVar5 = *pbVar2;
        pbVar2 = param_1 + 2;
        bVar20 = param_2[1];
        bVar35 = param_3[1];
        bVar50 = param_4[1];
        if (param_9 != 2) {
          bVar6 = *pbVar2;
          pbVar2 = param_1 + 3;
          bVar21 = param_2[2];
          bVar36 = param_3[2];
          bVar51 = param_4[2];
          if (param_9 != 3) {
            bVar7 = *pbVar2;
            pbVar2 = param_1 + 4;
            bVar22 = param_2[3];
            bVar37 = param_3[3];
            bVar52 = param_4[3];
            if (param_9 != 4) {
              bVar8 = *pbVar2;
              pbVar2 = param_1 + 5;
              bVar23 = param_2[4];
              bVar38 = param_3[4];
              bVar53 = param_4[4];
              if (param_9 != 5) {
                bVar9 = *pbVar2;
                pbVar2 = param_1 + 6;
                bVar24 = param_2[5];
                bVar39 = param_3[5];
                bVar54 = param_4[5];
                if (param_9 != 6) {
                  bVar10 = *pbVar2;
                  pbVar2 = param_1 + 7;
                  bVar25 = param_2[6];
                  bVar40 = param_3[6];
                  bVar55 = param_4[6];
                  if (param_9 != 7) {
                    bVar11 = *pbVar2;
                    pbVar2 = param_1 + 8;
                    bVar26 = param_2[7];
                    bVar41 = param_3[7];
                    bVar56 = param_4[7];
                    if (param_9 != 8) {
                      bVar12 = *pbVar2;
                      pbVar2 = param_1 + 9;
                      bVar27 = param_2[8];
                      bVar42 = param_3[8];
                      bVar57 = param_4[8];
                      if (param_9 != 9) {
                        bVar13 = *pbVar2;
                        pbVar2 = param_1 + 10;
                        bVar28 = param_2[9];
                        bVar43 = param_3[9];
                        bVar58 = param_4[9];
                        if (param_9 != 10) {
                          bVar14 = *pbVar2;
                          pbVar2 = param_1 + 0xb;
                          bVar29 = param_2[10];
                          bVar44 = param_3[10];
                          bVar59 = param_4[10];
                          if (param_9 != 0xb) {
                            bVar15 = *pbVar2;
                            pbVar2 = param_1 + 0xc;
                            bVar30 = param_2[0xb];
                            bVar45 = param_3[0xb];
                            bVar60 = param_4[0xb];
                            if (param_9 != 0xc) {
                              bVar16 = *pbVar2;
                              pbVar2 = param_1 + 0xd;
                              bVar31 = param_2[0xc];
                              bVar46 = param_3[0xc];
                              bVar61 = param_4[0xc];
                              if (param_9 != 0xd) {
                                bVar17 = *pbVar2;
                                pbVar2 = param_1 + 0xe;
                                bVar32 = param_2[0xd];
                                bVar47 = param_3[0xd];
                                bVar62 = param_4[0xd];
                                if (param_9 != 0xe) {
                                  bVar18 = *pbVar2;
                                  pbVar2 = param_1 + 0xf;
                                  bVar33 = param_2[0xe];
                                  bVar48 = param_3[0xe];
                                  bVar63 = param_4[0xe];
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
    iVar132 = iVar132 + (int)(short)((short)(char)(bVar4 ^ param_13) +
                                    (short)(char)(bVar5 ^ param_13)) +
                        (int)(short)((short)(char)(bVar6 ^ param_13) +
                                    (short)(char)(bVar7 ^ param_13));
    iVar133 = iVar133 + (int)(short)((short)(char)(bVar8 ^ param_13) +
                                    (short)(char)(bVar9 ^ param_13)) +
                        (int)(short)((short)(char)(bVar10 ^ param_13) +
                                    (short)(char)(bVar11 ^ param_13));
    iVar134 = iVar134 + (int)(short)((short)(char)(bVar12 ^ param_13) +
                                    (short)(char)(bVar13 ^ param_13)) +
                        (int)(short)((short)(char)(bVar14 ^ param_13) +
                                    (short)(char)(bVar15 ^ param_13));
    iVar135 = iVar135 + (int)(short)((short)(char)(bVar16 ^ param_13) +
                                    (short)(char)(bVar17 ^ param_13)) +
                        (int)(short)((short)(char)(bVar18 ^ param_13) +
                                    (short)(char)(param_10 ^ param_13));
    iVar136 = iVar136 + (int)(short)((short)(char)(bVar19 ^ param_13) +
                                    (short)(char)(bVar20 ^ param_13)) +
                        (int)(short)((short)(char)(bVar21 ^ param_13) +
                                    (short)(char)(bVar22 ^ param_13));
    iVar137 = iVar137 + (int)(short)((short)(char)(bVar23 ^ param_13) +
                                    (short)(char)(bVar24 ^ param_13)) +
                        (int)(short)((short)(char)(bVar25 ^ param_13) +
                                    (short)(char)(bVar26 ^ param_13));
    iVar138 = iVar138 + (int)(short)((short)(char)(bVar27 ^ param_13) +
                                    (short)(char)(bVar28 ^ param_13)) +
                        (int)(short)((short)(char)(bVar29 ^ param_13) +
                                    (short)(char)(bVar30 ^ param_13));
    iVar139 = iVar139 + (int)(short)((short)(char)(bVar31 ^ param_13) +
                                    (short)(char)(bVar32 ^ param_13)) +
                        (int)(short)((short)(char)(bVar33 ^ param_13) +
                                    (short)(char)(param_10 ^ param_13));
    iVar140 = iVar140 + (int)(short)((short)(char)(bVar34 ^ param_13) +
                                    (short)(char)(bVar35 ^ param_13)) +
                        (int)(short)((short)(char)(bVar36 ^ param_13) +
                                    (short)(char)(bVar37 ^ param_13));
    iVar141 = iVar141 + (int)(short)((short)(char)(bVar38 ^ param_13) +
                                    (short)(char)(bVar39 ^ param_13)) +
                        (int)(short)((short)(char)(bVar40 ^ param_13) +
                                    (short)(char)(bVar41 ^ param_13));
    iVar142 = iVar142 + (int)(short)((short)(char)(bVar42 ^ param_13) +
                                    (short)(char)(bVar43 ^ param_13)) +
                        (int)(short)((short)(char)(bVar44 ^ param_13) +
                                    (short)(char)(bVar45 ^ param_13));
    iVar143 = iVar143 + (int)(short)((short)(char)(bVar46 ^ param_13) +
                                    (short)(char)(bVar47 ^ param_13)) +
                        (int)(short)((short)(char)(bVar48 ^ param_13) +
                                    (short)(char)(param_10 ^ param_13));
    iVar144 = iVar144 + (int)(short)((short)(char)(bVar49 ^ param_13) +
                                    (short)(char)(bVar50 ^ param_13)) +
                        (int)(short)((short)(char)(bVar51 ^ param_13) +
                                    (short)(char)(bVar52 ^ param_13));
    iVar145 = iVar145 + (int)(short)((short)(char)(bVar53 ^ param_13) +
                                    (short)(char)(bVar54 ^ param_13)) +
                        (int)(short)((short)(char)(bVar55 ^ param_13) +
                                    (short)(char)(bVar56 ^ param_13));
    iVar146 = iVar146 + (int)(short)((short)(char)(bVar57 ^ param_13) +
                                    (short)(char)(bVar58 ^ param_13)) +
                        (int)(short)((short)(char)(bVar59 ^ param_13) +
                                    (short)(char)(bVar60 ^ param_13));
    iVar147 = iVar147 + (int)(short)((short)(char)(bVar61 ^ param_13) +
                                    (short)(char)(bVar62 ^ param_13)) +
                        (int)(short)((short)(char)(bVar63 ^ param_13) +
                                    (short)(char)(param_10 ^ param_13));
    param_11[1] = CONCAT17(param_10 ^ param_13,
                           CONCAT16(bVar18 ^ param_13,
                                    CONCAT15(bVar17 ^ param_13,
                                             CONCAT14(bVar16 ^ param_13,
                                                      CONCAT13(bVar15 ^ param_13,
                                                               CONCAT12(bVar14 ^ param_13,
                                                                        CONCAT11(bVar13 ^ param_13,
                                                                                 bVar12 ^ param_13))
                                                              )))));
    *param_11 = CONCAT17(bVar11 ^ param_13,
                         CONCAT16(bVar10 ^ param_13,
                                  CONCAT15(bVar9 ^ param_13,
                                           CONCAT14(bVar8 ^ param_13,
                                                    CONCAT13(bVar7 ^ param_13,
                                                             CONCAT12(bVar6 ^ param_13,
                                                                      CONCAT11(bVar5 ^ param_13,
                                                                               bVar4 ^ param_13)))))
                                 ));
    param_11[3] = CONCAT17(param_10 ^ param_13,
                           CONCAT16(bVar33 ^ param_13,
                                    CONCAT15(bVar32 ^ param_13,
                                             CONCAT14(bVar31 ^ param_13,
                                                      CONCAT13(bVar30 ^ param_13,
                                                               CONCAT12(bVar29 ^ param_13,
                                                                        CONCAT11(bVar28 ^ param_13,
                                                                                 bVar27 ^ param_13))
                                                              )))));
    param_11[2] = CONCAT17(bVar26 ^ param_13,
                           CONCAT16(bVar25 ^ param_13,
                                    CONCAT15(bVar24 ^ param_13,
                                             CONCAT14(bVar23 ^ param_13,
                                                      CONCAT13(bVar22 ^ param_13,
                                                               CONCAT12(bVar21 ^ param_13,
                                                                        CONCAT11(bVar20 ^ param_13,
                                                                                 bVar19 ^ param_13))
                                                              )))));
    param_11[5] = CONCAT17(param_10 ^ param_13,
                           CONCAT16(bVar48 ^ param_13,
                                    CONCAT15(bVar47 ^ param_13,
                                             CONCAT14(bVar46 ^ param_13,
                                                      CONCAT13(bVar45 ^ param_13,
                                                               CONCAT12(bVar44 ^ param_13,
                                                                        CONCAT11(bVar43 ^ param_13,
                                                                                 bVar42 ^ param_13))
                                                              )))));
    param_11[4] = CONCAT17(bVar41 ^ param_13,
                           CONCAT16(bVar40 ^ param_13,
                                    CONCAT15(bVar39 ^ param_13,
                                             CONCAT14(bVar38 ^ param_13,
                                                      CONCAT13(bVar37 ^ param_13,
                                                               CONCAT12(bVar36 ^ param_13,
                                                                        CONCAT11(bVar35 ^ param_13,
                                                                                 bVar34 ^ param_13))
                                                              )))));
    param_11[7] = CONCAT17(param_10 ^ param_13,
                           CONCAT16(bVar63 ^ param_13,
                                    CONCAT15(bVar62 ^ param_13,
                                             CONCAT14(bVar61 ^ param_13,
                                                      CONCAT13(bVar60 ^ param_13,
                                                               CONCAT12(bVar59 ^ param_13,
                                                                        CONCAT11(bVar58 ^ param_13,
                                                                                 bVar57 ^ param_13))
                                                              )))));
    param_11[6] = CONCAT17(bVar56 ^ param_13,
                           CONCAT16(bVar55 ^ param_13,
                                    CONCAT15(bVar54 ^ param_13,
                                             CONCAT14(bVar53 ^ param_13,
                                                      CONCAT13(bVar52 ^ param_13,
                                                               CONCAT12(bVar51 ^ param_13,
                                                                        CONCAT11(bVar50 ^ param_13,
                                                                                 bVar49 ^ param_13))
                                                              )))));
  }
  if (param_12 != (int *)0x0) {
    *param_12 = iVar132 + iVar133 + iVar134 + iVar135;
    param_12[1] = iVar136 + iVar137 + iVar138 + iVar139;
    param_12[2] = iVar140 + iVar141 + iVar142 + iVar143;
    param_12[3] = iVar144 + iVar145 + iVar146 + iVar147;
  }
  return pbVar2;
}

