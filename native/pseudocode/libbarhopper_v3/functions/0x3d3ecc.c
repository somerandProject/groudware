// rea decompile_all
// name: FUN_003d3ecc
// address: 0x3d3ecc
// body: available
// range: 0x3d3ecc-0x3d42ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_003d3ecc(byte *param_1,byte *param_2,byte *param_3,byte *param_4,int param_5,int param_6,
                   int param_7,int param_8,uint param_9,byte param_10,undefined8 *param_11,
                   int *param_12,byte param_13)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  ulong uVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  ulong uVar61;
  ulong uVar62;
  ulong uVar63;
  ulong uVar64;
  ulong uVar65;
  ulong uVar66;
  ulong uVar67;
  ulong uVar68;
  ulong uVar69;
  ulong uVar70;
  ulong uVar71;
  ulong uVar72;
  ulong uVar73;
  byte *pbVar74;
  uint uVar75;
  undefined8 uVar76;
  undefined8 uVar77;
  undefined8 uVar78;
  undefined8 uVar79;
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
  byte bVar132;
  byte bVar133;
  byte bVar134;
  byte bVar135;
  byte bVar136;
  byte bVar137;
  byte bVar138;
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  byte bVar145;
  byte bVar146;
  byte bVar147;
  byte bVar148;
  byte bVar149;
  byte bVar150;
  byte bVar151;
  undefined1 auVar152 [16];
  undefined1 auVar153 [16];
  undefined1 auVar154 [16];
  undefined1 auVar155 [16];
  
  auVar152 = ZEXT816(0);
  auVar153 = ZEXT816(0);
  auVar154 = ZEXT816(0);
  auVar155 = ZEXT816(0);
  uVar1 = param_9 & 0xfffffff0;
  if (uVar1 != 0) {
    uVar75 = 0x10;
    uVar76 = *(undefined8 *)(param_1 + 8);
    bVar80 = *param_1;
    bVar81 = param_1[1];
    bVar82 = param_1[2];
    bVar83 = param_1[3];
    bVar84 = param_1[4];
    bVar85 = param_1[5];
    bVar86 = param_1[6];
    bVar87 = param_1[7];
    param_1 = param_1 + param_5;
    uVar77 = *(undefined8 *)(param_2 + 8);
    bVar89 = *param_2;
    bVar90 = param_2[1];
    bVar91 = param_2[2];
    bVar92 = param_2[3];
    bVar93 = param_2[4];
    bVar94 = param_2[5];
    bVar95 = param_2[6];
    bVar96 = param_2[7];
    param_2 = param_2 + param_6;
    uVar78 = *(undefined8 *)(param_3 + 8);
    bVar98 = *param_3;
    bVar99 = param_3[1];
    bVar100 = param_3[2];
    bVar101 = param_3[3];
    bVar102 = param_3[4];
    bVar103 = param_3[5];
    bVar104 = param_3[6];
    bVar105 = param_3[7];
    param_3 = param_3 + param_7;
    uVar79 = *(undefined8 *)(param_4 + 8);
    bVar107 = *param_4;
    bVar108 = param_4[1];
    bVar109 = param_4[2];
    bVar110 = param_4[3];
    bVar111 = param_4[4];
    bVar112 = param_4[5];
    bVar113 = param_4[6];
    bVar114 = param_4[7];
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
    if (uVar1 != 0x10) {
      do {
        uVar75 = uVar75 + 0x10;
        bVar88 = (byte)uVar76;
        uVar46 = (ulong)uVar76 >> 8;
        uVar47 = (ulong)uVar76 >> 0x10;
        uVar48 = (ulong)uVar76 >> 0x18;
        uVar49 = (ulong)uVar76 >> 0x20;
        uVar50 = (ulong)uVar76 >> 0x28;
        uVar51 = (ulong)uVar76 >> 0x30;
        uVar52 = (ulong)uVar76 >> 0x38;
        uVar76 = *(undefined8 *)(param_1 + 8);
        bVar97 = (byte)uVar77;
        uVar53 = (ulong)uVar77 >> 8;
        uVar54 = (ulong)uVar77 >> 0x10;
        uVar55 = (ulong)uVar77 >> 0x18;
        uVar56 = (ulong)uVar77 >> 0x20;
        uVar57 = (ulong)uVar77 >> 0x28;
        uVar58 = (ulong)uVar77 >> 0x30;
        uVar59 = (ulong)uVar77 >> 0x38;
        uVar77 = *(undefined8 *)(param_2 + 8);
        bVar106 = (byte)uVar78;
        uVar60 = (ulong)uVar78 >> 8;
        uVar61 = (ulong)uVar78 >> 0x10;
        uVar62 = (ulong)uVar78 >> 0x18;
        uVar63 = (ulong)uVar78 >> 0x20;
        uVar64 = (ulong)uVar78 >> 0x28;
        uVar65 = (ulong)uVar78 >> 0x30;
        uVar66 = (ulong)uVar78 >> 0x38;
        uVar78 = *(undefined8 *)(param_3 + 8);
        bVar115 = (byte)uVar79;
        uVar67 = (ulong)uVar79 >> 8;
        uVar68 = (ulong)uVar79 >> 0x10;
        uVar69 = (ulong)uVar79 >> 0x18;
        uVar70 = (ulong)uVar79 >> 0x20;
        uVar71 = (ulong)uVar79 >> 0x28;
        uVar72 = (ulong)uVar79 >> 0x30;
        uVar73 = (ulong)uVar79 >> 0x38;
        uVar79 = *(undefined8 *)(param_4 + 8);
        bVar116 = bVar80 ^ param_13;
        bVar117 = bVar81 ^ param_13;
        bVar118 = bVar82 ^ param_13;
        bVar119 = bVar83 ^ param_13;
        bVar120 = bVar84 ^ param_13;
        bVar121 = bVar85 ^ param_13;
        bVar122 = bVar86 ^ param_13;
        bVar123 = bVar87 ^ param_13;
        bVar124 = (byte)uVar48 ^ param_13;
        bVar80 = *param_1;
        bVar81 = param_1[1];
        bVar82 = param_1[2];
        bVar83 = param_1[3];
        bVar84 = param_1[4];
        bVar85 = param_1[5];
        bVar86 = param_1[6];
        bVar87 = param_1[7];
        param_1 = param_1 + param_5;
        bVar125 = bVar89 ^ param_13;
        bVar126 = bVar90 ^ param_13;
        bVar127 = bVar91 ^ param_13;
        bVar128 = bVar92 ^ param_13;
        bVar129 = bVar93 ^ param_13;
        bVar130 = bVar94 ^ param_13;
        bVar131 = bVar95 ^ param_13;
        bVar132 = bVar96 ^ param_13;
        bVar133 = (byte)uVar55 ^ param_13;
        bVar89 = *param_2;
        bVar90 = param_2[1];
        bVar91 = param_2[2];
        bVar92 = param_2[3];
        bVar93 = param_2[4];
        bVar94 = param_2[5];
        bVar95 = param_2[6];
        bVar96 = param_2[7];
        param_2 = param_2 + param_6;
        bVar134 = bVar98 ^ param_13;
        bVar135 = bVar99 ^ param_13;
        bVar136 = bVar100 ^ param_13;
        bVar137 = bVar101 ^ param_13;
        bVar138 = bVar102 ^ param_13;
        bVar139 = bVar103 ^ param_13;
        bVar140 = bVar104 ^ param_13;
        bVar141 = bVar105 ^ param_13;
        bVar142 = (byte)uVar62 ^ param_13;
        bVar98 = *param_3;
        bVar99 = param_3[1];
        bVar100 = param_3[2];
        bVar101 = param_3[3];
        bVar102 = param_3[4];
        bVar103 = param_3[5];
        bVar104 = param_3[6];
        bVar105 = param_3[7];
        param_3 = param_3 + param_7;
        bVar143 = bVar107 ^ param_13;
        bVar144 = bVar108 ^ param_13;
        bVar145 = bVar109 ^ param_13;
        bVar146 = bVar110 ^ param_13;
        bVar147 = bVar111 ^ param_13;
        bVar148 = bVar112 ^ param_13;
        bVar149 = bVar113 ^ param_13;
        bVar150 = bVar114 ^ param_13;
        bVar151 = (byte)uVar69 ^ param_13;
        bVar107 = *param_4;
        bVar108 = param_4[1];
        bVar109 = param_4[2];
        bVar110 = param_4[3];
        bVar111 = param_4[4];
        bVar112 = param_4[5];
        bVar113 = param_4[6];
        bVar114 = param_4[7];
        param_4 = param_4 + param_8;
        uVar3 = CONCAT13(bVar128,CONCAT12(bVar127,CONCAT11(bVar126,bVar125)));
        uVar2 = CONCAT13(bVar119,CONCAT12(bVar118,CONCAT11(bVar117,bVar116)));
        Hint_Prefetch(param_1 + 0xf0,0,0,1);
        uVar43 = CONCAT13(bVar132,CONCAT12(bVar131,CONCAT11(bVar130,bVar129)));
        uVar42 = CONCAT13(bVar123,CONCAT12(bVar122,CONCAT11(bVar121,bVar120)));
        Hint_Prefetch(param_2 + 0xf0,0,0,1);
        uVar5 = CONCAT13(bVar146,CONCAT12(bVar145,CONCAT11(bVar144,bVar143)));
        uVar4 = CONCAT13(bVar137,CONCAT12(bVar136,CONCAT11(bVar135,bVar134)));
        Hint_Prefetch(param_3 + 0xf0,0,0,1);
        uVar45 = CONCAT13(bVar150,CONCAT12(bVar149,CONCAT11(bVar148,bVar147)));
        uVar44 = CONCAT13(bVar141,CONCAT12(bVar140,CONCAT11(bVar139,bVar138)));
        Hint_Prefetch(param_4 + 0xf0,0,0,1);
        uVar12 = CONCAT44(uVar5,uVar4);
        uVar6 = CONCAT44(uVar3,uVar2);
        auVar154._4_4_ = uVar5;
        auVar154._0_4_ = uVar4;
        auVar154._8_4_ =
             (int)(CONCAT14(bVar142,CONCAT13((byte)uVar61 ^ param_13,
                                             CONCAT12((byte)uVar60 ^ param_13,
                                                      CONCAT11(bVar106 ^ param_13,bVar141)))) >> 8);
        auVar154._12_4_ =
             (int)(CONCAT14(bVar151,CONCAT13((byte)uVar68 ^ param_13,
                                             CONCAT12((byte)uVar67 ^ param_13,
                                                      CONCAT11(bVar115 ^ param_13,bVar150)))) >> 8);
        auVar152._4_4_ = uVar3;
        auVar152._0_4_ = uVar2;
        auVar152._8_4_ =
             (int)(CONCAT14(bVar124,CONCAT13((byte)uVar47 ^ param_13,
                                             CONCAT12((byte)uVar46 ^ param_13,
                                                      CONCAT11(bVar88 ^ param_13,bVar123)))) >> 8);
        auVar152._12_4_ =
             (int)(CONCAT14(bVar133,CONCAT13((byte)uVar54 ^ param_13,
                                             CONCAT12((byte)uVar53 ^ param_13,
                                                      CONCAT11(bVar97 ^ param_13,bVar132)))) >> 8);
        uVar15 = CONCAT44(uVar45,uVar44);
        uVar9 = CONCAT44(uVar43,uVar42);
        auVar155._4_4_ = uVar45;
        auVar155._0_4_ = uVar44;
        auVar155._8_4_ =
             (int)(CONCAT14((byte)uVar66 ^ param_13,
                            CONCAT13((byte)uVar65 ^ param_13,
                                     CONCAT12((byte)uVar64 ^ param_13,
                                              CONCAT11((byte)uVar63 ^ param_13,bVar142)))) >> 8);
        auVar155._12_4_ =
             (int)(CONCAT14((byte)uVar73 ^ param_13,
                            CONCAT13((byte)uVar72 ^ param_13,
                                     CONCAT12((byte)uVar71 ^ param_13,
                                              CONCAT11((byte)uVar70 ^ param_13,bVar151)))) >> 8);
        auVar153._4_4_ = uVar43;
        auVar153._0_4_ = uVar42;
        auVar153._8_4_ =
             (int)(CONCAT14((byte)uVar52 ^ param_13,
                            CONCAT13((byte)uVar51 ^ param_13,
                                     CONCAT12((byte)uVar50 ^ param_13,
                                              CONCAT11((byte)uVar49 ^ param_13,bVar124)))) >> 8);
        auVar153._12_4_ =
             (int)(CONCAT14((byte)uVar59 ^ param_13,
                            CONCAT13((byte)uVar58 ^ param_13,
                                     CONCAT12((byte)uVar57 ^ param_13,
                                              CONCAT11((byte)uVar56 ^ param_13,bVar133)))) >> 8);
        auVar18._8_8_ = uVar12;
        auVar18._0_8_ = uVar6;
        auVar30[8] = 1;
        auVar30._0_8_ = 0x101010101010101;
        auVar30[9] = 1;
        auVar30[10] = 1;
        auVar30[0xb] = 1;
        auVar30[0xc] = 1;
        auVar30[0xd] = 1;
        auVar30[0xe] = 1;
        auVar30[0xf] = 1;
        NEON_sdot(auVar18,auVar30,1);
        param_11[1] = uVar12;
        *param_11 = uVar6;
        auVar24._8_8_ = auVar154._8_8_;
        auVar24._0_8_ = auVar152._8_8_;
        auVar31[8] = 1;
        auVar31._0_8_ = 0x101010101010101;
        auVar31[9] = 1;
        auVar31[10] = 1;
        auVar31[0xb] = 1;
        auVar31[0xc] = 1;
        auVar31[0xd] = 1;
        auVar31[0xe] = 1;
        auVar31[0xf] = 1;
        NEON_sdot(auVar24,auVar31,1);
        param_11[5] = uVar15;
        param_11[4] = uVar9;
        auVar21._8_8_ = uVar15;
        auVar21._0_8_ = uVar9;
        auVar32[8] = 1;
        auVar32._0_8_ = 0x101010101010101;
        auVar32[9] = 1;
        auVar32[10] = 1;
        auVar32[0xb] = 1;
        auVar32[0xc] = 1;
        auVar32[0xd] = 1;
        auVar32[0xe] = 1;
        auVar32[0xf] = 1;
        NEON_sdot(auVar21,auVar32,1);
        param_11[9] = auVar154._8_8_;
        param_11[8] = auVar152._8_8_;
        auVar27._8_8_ = auVar155._8_8_;
        auVar27._0_8_ = auVar153._8_8_;
        auVar33[8] = 1;
        auVar33._0_8_ = 0x101010101010101;
        auVar33[9] = 1;
        auVar33[10] = 1;
        auVar33[0xb] = 1;
        auVar33[0xc] = 1;
        auVar33[0xd] = 1;
        auVar33[0xe] = 1;
        auVar33[0xf] = 1;
        NEON_sdot(auVar27,auVar33,1);
        param_11[0xd] = auVar155._8_8_;
        param_11[0xc] = auVar153._8_8_;
        param_11 = param_11 + 0x10;
      } while (uVar75 != uVar1);
    }
    bVar88 = (byte)((ulong)uVar76 >> 0x18) ^ param_13;
    bVar97 = (byte)((ulong)uVar77 >> 0x18) ^ param_13;
    bVar106 = (byte)((ulong)uVar78 >> 0x18) ^ param_13;
    bVar115 = (byte)((ulong)uVar79 >> 0x18) ^ param_13;
    uVar3 = CONCAT13(bVar92 ^ param_13,
                     CONCAT12(bVar91 ^ param_13,CONCAT11(bVar90 ^ param_13,bVar89 ^ param_13)));
    uVar2 = CONCAT13(bVar83 ^ param_13,
                     CONCAT12(bVar82 ^ param_13,CONCAT11(bVar81 ^ param_13,bVar80 ^ param_13)));
    uVar43 = CONCAT13(bVar96 ^ param_13,
                      CONCAT12(bVar95 ^ param_13,CONCAT11(bVar94 ^ param_13,bVar93 ^ param_13)));
    uVar42 = CONCAT13(bVar87 ^ param_13,
                      CONCAT12(bVar86 ^ param_13,CONCAT11(bVar85 ^ param_13,bVar84 ^ param_13)));
    uVar5 = CONCAT13(bVar110 ^ param_13,
                     CONCAT12(bVar109 ^ param_13,CONCAT11(bVar108 ^ param_13,bVar107 ^ param_13)));
    uVar4 = CONCAT13(bVar101 ^ param_13,
                     CONCAT12(bVar100 ^ param_13,CONCAT11(bVar99 ^ param_13,bVar98 ^ param_13)));
    uVar45 = CONCAT13(bVar114 ^ param_13,
                      CONCAT12(bVar113 ^ param_13,CONCAT11(bVar112 ^ param_13,bVar111 ^ param_13)));
    uVar44 = CONCAT13(bVar105 ^ param_13,
                      CONCAT12(bVar104 ^ param_13,CONCAT11(bVar103 ^ param_13,bVar102 ^ param_13)));
    uVar12 = CONCAT44(uVar5,uVar4);
    uVar6 = CONCAT44(uVar3,uVar2);
    auVar13._4_4_ = uVar5;
    auVar13._0_4_ = uVar4;
    auVar13._8_4_ =
         (int)(CONCAT14(bVar106,CONCAT13((byte)((ulong)uVar78 >> 0x10) ^ param_13,
                                         CONCAT12((byte)((ulong)uVar78 >> 8) ^ param_13,
                                                  CONCAT11((byte)uVar78 ^ param_13,
                                                           bVar105 ^ param_13)))) >> 8);
    auVar13._12_4_ =
         (int)(CONCAT14(bVar115,CONCAT13((byte)((ulong)uVar79 >> 0x10) ^ param_13,
                                         CONCAT12((byte)((ulong)uVar79 >> 8) ^ param_13,
                                                  CONCAT11((byte)uVar79 ^ param_13,
                                                           bVar114 ^ param_13)))) >> 8);
    auVar7._4_4_ = uVar3;
    auVar7._0_4_ = uVar2;
    auVar7._8_4_ = (int)(CONCAT14(bVar88,CONCAT13((byte)((ulong)uVar76 >> 0x10) ^ param_13,
                                                  CONCAT12((byte)((ulong)uVar76 >> 8) ^ param_13,
                                                           CONCAT11((byte)uVar76 ^ param_13,
                                                                    bVar87 ^ param_13)))) >> 8);
    auVar7._12_4_ =
         (int)(CONCAT14(bVar97,CONCAT13((byte)((ulong)uVar77 >> 0x10) ^ param_13,
                                        CONCAT12((byte)((ulong)uVar77 >> 8) ^ param_13,
                                                 CONCAT11((byte)uVar77 ^ param_13,bVar96 ^ param_13)
                                                ))) >> 8);
    uVar15 = CONCAT44(uVar45,uVar44);
    uVar9 = CONCAT44(uVar43,uVar42);
    auVar16._4_4_ = uVar45;
    auVar16._0_4_ = uVar44;
    auVar16._8_4_ =
         (int)(CONCAT14((byte)((ulong)uVar78 >> 0x38) ^ param_13,
                        CONCAT13((byte)((ulong)uVar78 >> 0x30) ^ param_13,
                                 CONCAT12((byte)((ulong)uVar78 >> 0x28) ^ param_13,
                                          CONCAT11((byte)((ulong)uVar78 >> 0x20) ^ param_13,bVar106)
                                         ))) >> 8);
    auVar16._12_4_ =
         (int)(CONCAT14((byte)((ulong)uVar79 >> 0x38) ^ param_13,
                        CONCAT13((byte)((ulong)uVar79 >> 0x30) ^ param_13,
                                 CONCAT12((byte)((ulong)uVar79 >> 0x28) ^ param_13,
                                          CONCAT11((byte)((ulong)uVar79 >> 0x20) ^ param_13,bVar115)
                                         ))) >> 8);
    auVar10._4_4_ = uVar43;
    auVar10._0_4_ = uVar42;
    auVar10._8_4_ =
         (int)(CONCAT14((byte)((ulong)uVar76 >> 0x38) ^ param_13,
                        CONCAT13((byte)((ulong)uVar76 >> 0x30) ^ param_13,
                                 CONCAT12((byte)((ulong)uVar76 >> 0x28) ^ param_13,
                                          CONCAT11((byte)((ulong)uVar76 >> 0x20) ^ param_13,bVar88))
                                )) >> 8);
    auVar10._12_4_ =
         (int)(CONCAT14((byte)((ulong)uVar77 >> 0x38) ^ param_13,
                        CONCAT13((byte)((ulong)uVar77 >> 0x30) ^ param_13,
                                 CONCAT12((byte)((ulong)uVar77 >> 0x28) ^ param_13,
                                          CONCAT11((byte)((ulong)uVar77 >> 0x20) ^ param_13,bVar97))
                                )) >> 8);
    auVar19._8_8_ = uVar12;
    auVar19._0_8_ = uVar6;
    auVar34[8] = 1;
    auVar34._0_8_ = 0x101010101010101;
    auVar34[9] = 1;
    auVar34[10] = 1;
    auVar34[0xb] = 1;
    auVar34[0xc] = 1;
    auVar34[0xd] = 1;
    auVar34[0xe] = 1;
    auVar34[0xf] = 1;
    auVar152 = NEON_sdot(auVar19,auVar34,1);
    param_11[1] = uVar12;
    *param_11 = uVar6;
    auVar25._8_8_ = auVar13._8_8_;
    auVar25._0_8_ = auVar7._8_8_;
    auVar35[8] = 1;
    auVar35._0_8_ = 0x101010101010101;
    auVar35[9] = 1;
    auVar35[10] = 1;
    auVar35[0xb] = 1;
    auVar35[0xc] = 1;
    auVar35[0xd] = 1;
    auVar35[0xe] = 1;
    auVar35[0xf] = 1;
    auVar153 = NEON_sdot(auVar25,auVar35,1);
    param_11[5] = uVar15;
    param_11[4] = uVar9;
    auVar22._8_8_ = uVar15;
    auVar22._0_8_ = uVar9;
    auVar36[8] = 1;
    auVar36._0_8_ = 0x101010101010101;
    auVar36[9] = 1;
    auVar36[10] = 1;
    auVar36[0xb] = 1;
    auVar36[0xc] = 1;
    auVar36[0xd] = 1;
    auVar36[0xe] = 1;
    auVar36[0xf] = 1;
    auVar154 = NEON_sdot(auVar22,auVar36,1);
    param_11[9] = auVar13._8_8_;
    param_11[8] = auVar7._8_8_;
    auVar28._8_8_ = auVar16._8_8_;
    auVar28._0_8_ = auVar10._8_8_;
    auVar37[8] = 1;
    auVar37._0_8_ = 0x101010101010101;
    auVar37[9] = 1;
    auVar37[10] = 1;
    auVar37[0xb] = 1;
    auVar37[0xc] = 1;
    auVar37[0xd] = 1;
    auVar37[0xe] = 1;
    auVar37[0xf] = 1;
    auVar155 = NEON_sdot(auVar28,auVar37,1);
    param_11[0xd] = auVar16._8_8_;
    param_11[0xc] = auVar10._8_8_;
    param_11 = param_11 + 0x10;
  }
  param_9 = param_9 & 0xf;
  pbVar74 = param_1;
  if (param_9 != 0) {
    bVar80 = param_10;
    bVar81 = param_10;
    bVar82 = param_10;
    bVar83 = param_10;
    bVar84 = param_10;
    bVar85 = param_10;
    bVar86 = param_10;
    bVar87 = param_10;
    bVar89 = param_10;
    bVar90 = param_10;
    bVar91 = param_10;
    bVar92 = param_10;
    bVar93 = param_10;
    bVar94 = param_10;
    bVar95 = param_10;
    bVar96 = param_10;
    bVar98 = param_10;
    bVar99 = param_10;
    bVar100 = param_10;
    bVar101 = param_10;
    bVar102 = param_10;
    bVar103 = param_10;
    bVar104 = param_10;
    bVar105 = param_10;
    bVar107 = param_10;
    bVar108 = param_10;
    bVar109 = param_10;
    bVar110 = param_10;
    bVar111 = param_10;
    bVar112 = param_10;
    bVar113 = param_10;
    bVar114 = param_10;
    bVar88 = param_10;
    bVar97 = param_10;
    bVar106 = param_10;
    bVar115 = param_10;
    bVar116 = param_10;
    bVar117 = param_10;
    bVar118 = param_10;
    bVar119 = param_10;
    bVar120 = param_10;
    bVar121 = param_10;
    bVar122 = param_10;
    bVar123 = param_10;
    bVar124 = param_10;
    bVar125 = param_10;
    bVar126 = param_10;
    bVar127 = param_10;
    bVar128 = param_10;
    bVar129 = param_10;
    bVar130 = param_10;
    bVar131 = param_10;
    bVar132 = param_10;
    bVar133 = param_10;
    bVar134 = param_10;
    bVar135 = param_10;
    bVar136 = param_10;
    bVar137 = param_10;
    bVar138 = param_10;
    bVar139 = param_10;
    if (param_9 != 0) {
      bVar80 = *param_1;
      pbVar74 = param_1 + 1;
      bVar96 = *param_2;
      bVar113 = *param_3;
      bVar125 = *param_4;
      if (param_9 != 1) {
        bVar81 = *pbVar74;
        pbVar74 = param_1 + 2;
        bVar98 = param_2[1];
        bVar114 = param_3[1];
        bVar126 = param_4[1];
        if (param_9 != 2) {
          bVar82 = *pbVar74;
          pbVar74 = param_1 + 3;
          bVar99 = param_2[2];
          bVar88 = param_3[2];
          bVar127 = param_4[2];
          if (param_9 != 3) {
            bVar83 = *pbVar74;
            pbVar74 = param_1 + 4;
            bVar100 = param_2[3];
            bVar97 = param_3[3];
            bVar128 = param_4[3];
            if (param_9 != 4) {
              bVar84 = *pbVar74;
              pbVar74 = param_1 + 5;
              bVar101 = param_2[4];
              bVar106 = param_3[4];
              bVar129 = param_4[4];
              if (param_9 != 5) {
                bVar85 = *pbVar74;
                pbVar74 = param_1 + 6;
                bVar102 = param_2[5];
                bVar115 = param_3[5];
                bVar130 = param_4[5];
                if (param_9 != 6) {
                  bVar86 = *pbVar74;
                  pbVar74 = param_1 + 7;
                  bVar103 = param_2[6];
                  bVar116 = param_3[6];
                  bVar131 = param_4[6];
                  if (param_9 != 7) {
                    bVar87 = *pbVar74;
                    pbVar74 = param_1 + 8;
                    bVar104 = param_2[7];
                    bVar117 = param_3[7];
                    bVar132 = param_4[7];
                    if (param_9 != 8) {
                      bVar89 = *pbVar74;
                      pbVar74 = param_1 + 9;
                      bVar105 = param_2[8];
                      bVar118 = param_3[8];
                      bVar133 = param_4[8];
                      if (param_9 != 9) {
                        bVar90 = *pbVar74;
                        pbVar74 = param_1 + 10;
                        bVar107 = param_2[9];
                        bVar119 = param_3[9];
                        bVar134 = param_4[9];
                        if (param_9 != 10) {
                          bVar91 = *pbVar74;
                          pbVar74 = param_1 + 0xb;
                          bVar108 = param_2[10];
                          bVar120 = param_3[10];
                          bVar135 = param_4[10];
                          if (param_9 != 0xb) {
                            bVar92 = *pbVar74;
                            pbVar74 = param_1 + 0xc;
                            bVar109 = param_2[0xb];
                            bVar121 = param_3[0xb];
                            bVar136 = param_4[0xb];
                            if (param_9 != 0xc) {
                              bVar93 = *pbVar74;
                              pbVar74 = param_1 + 0xd;
                              bVar110 = param_2[0xc];
                              bVar122 = param_3[0xc];
                              bVar137 = param_4[0xc];
                              if (param_9 != 0xd) {
                                bVar94 = *pbVar74;
                                pbVar74 = param_1 + 0xe;
                                bVar111 = param_2[0xd];
                                bVar123 = param_3[0xd];
                                bVar138 = param_4[0xd];
                                if (param_9 != 0xe) {
                                  bVar95 = *pbVar74;
                                  pbVar74 = param_1 + 0xf;
                                  bVar112 = param_2[0xe];
                                  bVar124 = param_3[0xe];
                                  bVar139 = param_4[0xe];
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
    uVar3 = CONCAT13(bVar100 ^ param_13,
                     CONCAT12(bVar99 ^ param_13,CONCAT11(bVar98 ^ param_13,bVar96 ^ param_13)));
    uVar2 = CONCAT13(bVar83 ^ param_13,
                     CONCAT12(bVar82 ^ param_13,CONCAT11(bVar81 ^ param_13,bVar80 ^ param_13)));
    uVar43 = CONCAT13(bVar104 ^ param_13,
                      CONCAT12(bVar103 ^ param_13,CONCAT11(bVar102 ^ param_13,bVar101 ^ param_13)));
    uVar42 = CONCAT13(bVar87 ^ param_13,
                      CONCAT12(bVar86 ^ param_13,CONCAT11(bVar85 ^ param_13,bVar84 ^ param_13)));
    uVar5 = CONCAT13(bVar128 ^ param_13,
                     CONCAT12(bVar127 ^ param_13,CONCAT11(bVar126 ^ param_13,bVar125 ^ param_13)));
    uVar4 = CONCAT13(bVar97 ^ param_13,
                     CONCAT12(bVar88 ^ param_13,CONCAT11(bVar114 ^ param_13,bVar113 ^ param_13)));
    uVar45 = CONCAT13(bVar132 ^ param_13,
                      CONCAT12(bVar131 ^ param_13,CONCAT11(bVar130 ^ param_13,bVar129 ^ param_13)));
    uVar44 = CONCAT13(bVar117 ^ param_13,
                      CONCAT12(bVar116 ^ param_13,CONCAT11(bVar115 ^ param_13,bVar106 ^ param_13)));
    uVar78 = CONCAT44(uVar5,uVar4);
    uVar76 = CONCAT44(uVar3,uVar2);
    auVar14._4_4_ = uVar5;
    auVar14._0_4_ = uVar4;
    auVar14._8_4_ =
         (int)(CONCAT14(bVar121 ^ param_13,
                        CONCAT13(bVar120 ^ param_13,
                                 CONCAT12(bVar119 ^ param_13,
                                          CONCAT11(bVar118 ^ param_13,bVar117 ^ param_13)))) >> 8);
    auVar14._12_4_ =
         (int)(CONCAT14(bVar136 ^ param_13,
                        CONCAT13(bVar135 ^ param_13,
                                 CONCAT12(bVar134 ^ param_13,
                                          CONCAT11(bVar133 ^ param_13,bVar132 ^ param_13)))) >> 8);
    auVar8._4_4_ = uVar3;
    auVar8._0_4_ = uVar2;
    auVar8._8_4_ = (int)(CONCAT14(bVar92 ^ param_13,
                                  CONCAT13(bVar91 ^ param_13,
                                           CONCAT12(bVar90 ^ param_13,
                                                    CONCAT11(bVar89 ^ param_13,bVar87 ^ param_13))))
                        >> 8);
    auVar8._12_4_ =
         (int)(CONCAT14(bVar109 ^ param_13,
                        CONCAT13(bVar108 ^ param_13,
                                 CONCAT12(bVar107 ^ param_13,
                                          CONCAT11(bVar105 ^ param_13,bVar104 ^ param_13)))) >> 8);
    uVar79 = CONCAT44(uVar45,uVar44);
    uVar77 = CONCAT44(uVar43,uVar42);
    auVar17._4_4_ = uVar45;
    auVar17._0_4_ = uVar44;
    auVar17._8_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar124 ^ param_13,
                                 CONCAT12(bVar123 ^ param_13,
                                          CONCAT11(bVar122 ^ param_13,bVar121 ^ param_13)))) >> 8);
    auVar17._12_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar139 ^ param_13,
                                 CONCAT12(bVar138 ^ param_13,
                                          CONCAT11(bVar137 ^ param_13,bVar136 ^ param_13)))) >> 8);
    auVar11._4_4_ = uVar43;
    auVar11._0_4_ = uVar42;
    auVar11._8_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar95 ^ param_13,
                                 CONCAT12(bVar94 ^ param_13,
                                          CONCAT11(bVar93 ^ param_13,bVar92 ^ param_13)))) >> 8);
    auVar11._12_4_ =
         (int)(CONCAT14(param_10 ^ param_13,
                        CONCAT13(bVar112 ^ param_13,
                                 CONCAT12(bVar111 ^ param_13,
                                          CONCAT11(bVar110 ^ param_13,bVar109 ^ param_13)))) >> 8);
    auVar20._8_8_ = uVar78;
    auVar20._0_8_ = uVar76;
    auVar38[8] = 1;
    auVar38._0_8_ = 0x101010101010101;
    auVar38[9] = 1;
    auVar38[10] = 1;
    auVar38[0xb] = 1;
    auVar38[0xc] = 1;
    auVar38[0xd] = 1;
    auVar38[0xe] = 1;
    auVar38[0xf] = 1;
    auVar152 = NEON_sdot(auVar20,auVar38,1);
    param_11[1] = uVar78;
    *param_11 = uVar76;
    if (4 < param_9) {
      auVar23._8_8_ = uVar79;
      auVar23._0_8_ = uVar77;
      auVar39[8] = 1;
      auVar39._0_8_ = 0x101010101010101;
      auVar39[9] = 1;
      auVar39[10] = 1;
      auVar39[0xb] = 1;
      auVar39[0xc] = 1;
      auVar39[0xd] = 1;
      auVar39[0xe] = 1;
      auVar39[0xf] = 1;
      auVar154 = NEON_sdot(auVar23,auVar39,1);
      param_11[5] = uVar79;
      param_11[4] = uVar77;
      if (8 < param_9) {
        auVar26._8_8_ = auVar14._8_8_;
        auVar26._0_8_ = auVar8._8_8_;
        auVar40[8] = 1;
        auVar40._0_8_ = 0x101010101010101;
        auVar40[9] = 1;
        auVar40[10] = 1;
        auVar40[0xb] = 1;
        auVar40[0xc] = 1;
        auVar40[0xd] = 1;
        auVar40[0xe] = 1;
        auVar40[0xf] = 1;
        auVar153 = NEON_sdot(auVar26,auVar40,1);
        param_11[9] = auVar14._8_8_;
        param_11[8] = auVar8._8_8_;
        if (0xc < param_9) {
          auVar29._8_8_ = auVar17._8_8_;
          auVar29._0_8_ = auVar11._8_8_;
          auVar41[8] = 1;
          auVar41._0_8_ = 0x101010101010101;
          auVar41[9] = 1;
          auVar41[10] = 1;
          auVar41[0xb] = 1;
          auVar41[0xc] = 1;
          auVar41[0xd] = 1;
          auVar41[0xe] = 1;
          auVar41[0xf] = 1;
          auVar155 = NEON_sdot(auVar29,auVar41,1);
          param_11[0xd] = auVar17._8_8_;
          param_11[0xc] = auVar11._8_8_;
        }
      }
    }
  }
  if (param_12 != (int *)0x0) {
    *param_12 = auVar152._0_4_ + auVar153._0_4_ + auVar154._0_4_ + auVar155._0_4_;
    param_12[1] = auVar152._4_4_ + auVar153._4_4_ + auVar154._4_4_ + auVar155._4_4_;
    param_12[2] = auVar152._8_4_ + auVar153._8_4_ + auVar154._8_4_ + auVar155._8_4_;
    param_12[3] = auVar152._12_4_ + auVar153._12_4_ + auVar154._12_4_ + auVar155._12_4_;
  }
  return pbVar74;
}

