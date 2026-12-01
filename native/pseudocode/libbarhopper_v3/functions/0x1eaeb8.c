// rea decompile_all
// name: FUN_001eaeb8
// address: 0x1eaeb8
// body: available
// range: 0x1eaeb8-0x1eb4b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eaeb8(byte *param_1,long param_2,byte *param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  uint uVar9;
  uint6 uVar10;
  uint6 uVar11;
  ushort uVar12;
  ushort uVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  byte *pbVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auVar24 [12];
  byte bVar26;
  byte bVar27;
  byte bVar28;
  uint uVar29;
  undefined1 auVar25 [16];
  uint uVar30;
  undefined1 auVar31 [12];
  undefined1 auVar32 [12];
  byte bVar36;
  uint uVar37;
  byte bVar38;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  uint uVar39;
  uint uVar40;
  uint uVar41;
  undefined1 auVar35 [16];
  int iVar42;
  uint uVar43;
  undefined1 auVar44 [12];
  undefined1 auVar45 [12];
  byte bVar49;
  uint uVar50;
  byte bVar51;
  undefined1 auVar46 [16];
  uint uVar52;
  uint uVar53;
  uint uVar54;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  int iVar55;
  undefined1 auVar56 [16];
  int iVar57;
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
  undefined1 auVar70 [12];
  undefined1 auVar71 [12];
  byte bVar74;
  byte bVar75;
  byte bVar76;
  byte bVar77;
  byte bVar78;
  byte bVar79;
  byte bVar80;
  uint uVar81;
  uint uVar82;
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  byte bVar83;
  byte bVar87;
  byte bVar88;
  byte bVar89;
  undefined1 auVar84 [16];
  undefined1 auVar85 [16];
  undefined1 auVar86 [16];
  uint uVar90;
  uint uVar91;
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  uint uVar94;
  uint uVar95;
  uint uVar96;
  uint uVar97;
  uint uVar98;
  int iVar99;
  uint uVar100;
  undefined1 auVar101 [12];
  undefined1 auVar102 [12];
  uint uVar107;
  undefined1 auVar103 [16];
  undefined1 auVar104 [16];
  undefined1 auVar105 [16];
  uint uVar108;
  uint uVar109;
  undefined1 auVar106 [16];
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  undefined1 auVar110 [16];
  byte bVar117;
  undefined1 auVar111 [16];
  undefined1 auVar118 [12];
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
  undefined1 auVar119 [16];
  undefined1 auVar120 [16];
  int iVar135;
  undefined1 auVar136 [12];
  byte bVar139;
  byte bVar140;
  byte bVar141;
  byte bVar142;
  byte bVar143;
  byte bVar144;
  undefined1 auVar137 [16];
  undefined1 auVar138 [16];
  uint uVar145;
  undefined1 auVar146 [12];
  undefined1 auVar147 [12];
  uint uVar150;
  undefined1 auVar148 [16];
  uint uVar151;
  uint uVar152;
  undefined1 auVar149 [16];
  int iVar153;
  uint uVar154;
  undefined1 auVar155 [12];
  undefined1 auVar156 [12];
  uint uVar159;
  undefined1 auVar157 [16];
  uint uVar160;
  uint uVar161;
  uint uVar162;
  undefined1 auVar158 [16];
  uint uVar163;
  uint uVar164;
  uint uVar165;
  uint uVar166;
  uint uVar167;
  uint uVar168;
  uint uVar169;
  uint uVar170;
  
  uVar2 = param_4 - 1;
  if (param_4 < 1) {
    return;
  }
  pbVar15 = param_1 + param_2;
  iVar55 = 0;
  if (0x14 < uVar2) {
    lVar18 = ((ulong)uVar2 / 3) * 4;
    if ((param_1 + lVar18 + param_2 + 4 <= param_3 ||
         param_3 + ((ulong)uVar2 / 3) * 3 + 3 <= pbVar15) &&
       (param_1 + lVar18 + 4 <= param_3 || param_3 + ((ulong)uVar2 / 3) * 3 + 3 <= param_1)) {
      if (uVar2 < 0x2d) {
        uVar16 = 0;
      }
      else {
        uVar3 = uVar2 / 3 + 1;
        uVar16 = (ulong)uVar3 & 0x7ffffff0;
        uVar17 = uVar16;
        pbVar14 = param_3;
        pbVar20 = param_1;
        do {
          bVar51 = pbVar20[3];
          bVar21 = pbVar20[5];
          bVar28 = pbVar20[6];
          bVar58 = pbVar20[7];
          bVar59 = pbVar20[0xb];
          bVar60 = pbVar20[0xf];
          bVar36 = pbVar20[0x16];
          bVar61 = pbVar20[0x23];
          bVar26 = pbVar20[0x25];
          bVar38 = pbVar20[0x26];
          bVar62 = pbVar20[0x27];
          bVar63 = pbVar20[0x2b];
          bVar64 = pbVar20[0x2f];
          bVar27 = pbVar20[0x35];
          bVar49 = pbVar20[0x36];
          pbVar1 = pbVar20 + param_2;
          bVar65 = pbVar1[4];
          bVar76 = pbVar1[5];
          bVar139 = pbVar1[7];
          bVar66 = pbVar1[8];
          bVar77 = pbVar1[9];
          bVar121 = pbVar1[10];
          bVar140 = pbVar1[0xb];
          bVar67 = pbVar1[0xc];
          bVar78 = pbVar1[0xd];
          bVar122 = pbVar1[0xe];
          bVar141 = pbVar1[0xf];
          bVar79 = pbVar1[0x11];
          bVar123 = pbVar1[0x12];
          bVar80 = pbVar1[0x15];
          bVar124 = pbVar1[0x16];
          bVar83 = pbVar1[0x19];
          bVar125 = pbVar1[0x1a];
          bVar87 = pbVar1[0x1d];
          bVar126 = pbVar1[0x1e];
          bVar68 = pbVar1[0x20];
          bVar88 = pbVar1[0x21];
          bVar127 = pbVar1[0x22];
          bVar69 = pbVar1[0x24];
          bVar89 = pbVar1[0x25];
          bVar128 = pbVar1[0x26];
          bVar142 = pbVar1[0x27];
          bVar74 = pbVar1[0x28];
          bVar112 = pbVar1[0x29];
          bVar129 = pbVar1[0x2a];
          bVar143 = pbVar1[0x2b];
          bVar75 = pbVar1[0x2c];
          bVar113 = pbVar1[0x2d];
          bVar130 = pbVar1[0x2e];
          bVar144 = pbVar1[0x2f];
          bVar114 = pbVar1[0x31];
          bVar131 = pbVar1[0x32];
          bVar115 = pbVar1[0x35];
          bVar132 = pbVar1[0x36];
          bVar116 = pbVar1[0x39];
          bVar133 = pbVar1[0x3a];
          bVar117 = pbVar1[0x3d];
          bVar134 = pbVar1[0x3e];
          uVar17 = uVar17 - 0x10;
          auVar92._0_4_ = CONCAT13(0,CONCAT12(pbVar20[0x24],(ushort)pbVar20[0x20]));
          auVar92[4] = pbVar20[0x28];
          auVar92[5] = 0;
          auVar92[6] = pbVar20[0x2c];
          auVar92[7] = 0;
          auVar92[8] = pbVar20[0x30];
          auVar92[9] = 0;
          auVar92[10] = pbVar20[0x34];
          auVar92[0xb] = 0;
          auVar92[0xc] = pbVar20[0x38];
          auVar92[0xd] = 0;
          auVar92[0xe] = pbVar20[0x3c];
          auVar92[0xf] = 0;
          auVar85._0_4_ = CONCAT13(0,CONCAT12(pbVar20[4],(ushort)*pbVar20));
          auVar85[4] = pbVar20[8];
          auVar85[5] = 0;
          auVar85[6] = pbVar20[0xc];
          auVar85[7] = 0;
          auVar85[8] = pbVar20[0x10];
          auVar85[9] = 0;
          auVar85[10] = pbVar20[0x14];
          auVar85[0xb] = 0;
          auVar85[0xc] = pbVar20[0x18];
          auVar85[0xd] = 0;
          auVar85[0xe] = pbVar20[0x1c];
          auVar85[0xf] = 0;
          auVar33 = NEON_ext(auVar92,auVar92,8,1);
          auVar103 = NEON_ext(auVar85,auVar85,8,1);
          auVar48._0_4_ = CONCAT13(0,CONCAT12(bVar65,(ushort)*pbVar1));
          auVar48[4] = bVar66;
          auVar48[5] = 0;
          auVar48[6] = bVar67;
          auVar48[7] = 0;
          auVar48[8] = pbVar1[0x10];
          auVar48[9] = 0;
          auVar48[10] = pbVar1[0x14];
          auVar48[0xb] = 0;
          auVar48[0xc] = pbVar1[0x18];
          auVar48[0xd] = 0;
          auVar48[0xe] = pbVar1[0x1c];
          auVar48[0xf] = 0;
          uVar13 = CONCAT11(0,pbVar1[3]);
          auVar105._0_4_ = CONCAT13(0,CONCAT12(bVar142,(ushort)pbVar1[0x23]));
          auVar105[4] = bVar143;
          auVar105[5] = 0;
          auVar105[6] = bVar144;
          auVar105[7] = 0;
          auVar105[8] = pbVar1[0x33];
          auVar105[9] = 0;
          auVar105[10] = pbVar1[0x37];
          auVar105[0xb] = 0;
          auVar105[0xc] = pbVar1[0x3b];
          auVar105[0xd] = 0;
          auVar105[0xe] = pbVar1[0x3f];
          auVar105[0xf] = 0;
          auVar137 = NEON_umull(auVar33._0_8_,0x3000300030003,2);
          iVar55 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x21])));
          auVar146._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar26,iVar55))));
          auVar146[8] = ~pbVar20[0x29];
          auVar146[9] = 0xff;
          auVar146[10] = 0xff;
          auVar146[0xb] = 0xff;
          auVar148[0xc] = ~pbVar20[0x2d];
          auVar148._0_12_ = auVar146;
          auVar148[0xd] = 0xff;
          auVar148[0xe] = 0xff;
          auVar148[0xf] = 0xff;
          auVar93[1] = 0;
          auVar93[0] = bVar68;
          auVar93[2] = bVar69;
          auVar93[3] = 0;
          auVar93[4] = bVar74;
          auVar93[5] = 0;
          auVar93[6] = bVar75;
          auVar93[7] = 0;
          auVar93[8] = pbVar1[0x30];
          auVar93[9] = 0;
          auVar93[10] = pbVar1[0x34];
          auVar93[0xb] = 0;
          auVar93[0xc] = pbVar1[0x38];
          auVar93[0xd] = 0;
          auVar93[0xe] = pbVar1[0x3c];
          auVar93[0xf] = 0;
          auVar111[1] = 0;
          auVar111[0] = bVar68;
          auVar111[2] = bVar69;
          auVar111[3] = 0;
          auVar111[4] = bVar74;
          auVar111[5] = 0;
          auVar111[6] = bVar75;
          auVar111[7] = 0;
          auVar111[8] = pbVar1[0x30];
          auVar111[9] = 0;
          auVar111[10] = pbVar1[0x34];
          auVar111[0xb] = 0;
          auVar111[0xc] = pbVar1[0x38];
          auVar111[0xd] = 0;
          auVar111[0xe] = pbVar1[0x3c];
          auVar111[0xf] = 0;
          auVar84 = NEON_ext(auVar93,auVar111,8,1);
          auVar33[1] = 0;
          auVar33[0] = bVar61;
          auVar33[2] = bVar62;
          auVar33[3] = 0;
          auVar33[4] = bVar63;
          auVar33[5] = 0;
          auVar33[6] = bVar64;
          auVar33[7] = 0;
          auVar33[8] = pbVar20[0x33];
          auVar33[9] = 0;
          auVar33[10] = pbVar20[0x37];
          auVar33[0xb] = 0;
          auVar33[0xc] = pbVar20[0x3b];
          auVar33[0xd] = 0;
          auVar33[0xe] = pbVar20[0x3f];
          auVar33[0xf] = 0;
          auVar34[1] = 0;
          auVar34[0] = bVar61;
          auVar34[2] = bVar62;
          auVar34[3] = 0;
          auVar34[4] = bVar63;
          auVar34[5] = 0;
          auVar34[6] = bVar64;
          auVar34[7] = 0;
          auVar34[8] = pbVar20[0x33];
          auVar34[9] = 0;
          auVar34[10] = pbVar20[0x37];
          auVar34[0xb] = 0;
          auVar34[0xc] = pbVar20[0x3b];
          auVar34[0xd] = 0;
          auVar34[0xe] = pbVar20[0x3f];
          auVar34[0xf] = 0;
          auVar33 = NEON_ext(auVar33,auVar34,8,1);
          auVar56[1] = 0;
          auVar56[0] = bVar51;
          auVar56[2] = bVar58;
          auVar56[3] = 0;
          auVar56[4] = bVar59;
          auVar56[5] = 0;
          auVar56[6] = bVar60;
          auVar56[7] = 0;
          auVar56[8] = pbVar20[0x13];
          auVar56[9] = 0;
          auVar56[10] = pbVar20[0x17];
          auVar56[0xb] = 0;
          auVar56[0xc] = pbVar20[0x1b];
          auVar56[0xd] = 0;
          auVar56[0xe] = pbVar20[0x1f];
          auVar56[0xf] = 0;
          auVar86[1] = 0;
          auVar86[0] = bVar51;
          auVar86[2] = bVar58;
          auVar86[3] = 0;
          auVar86[4] = bVar59;
          auVar86[5] = 0;
          auVar86[6] = bVar60;
          auVar86[7] = 0;
          auVar86[8] = pbVar20[0x13];
          auVar86[9] = 0;
          auVar86[10] = pbVar20[0x17];
          auVar86[0xb] = 0;
          auVar86[0xc] = pbVar20[0x1b];
          auVar86[0xd] = 0;
          auVar86[0xe] = pbVar20[0x1f];
          auVar86[0xf] = 0;
          auVar34 = NEON_ext(auVar56,auVar86,8,1);
          auVar119 = NEON_umull(auVar103._0_8_,0x3000300030003,2);
          iVar153 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[1])));
          auVar155._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar21,iVar153))));
          auVar155[8] = ~pbVar20[9];
          auVar155[9] = 0xff;
          auVar155[10] = 0xff;
          auVar155[0xb] = 0xff;
          auVar157[0xc] = ~pbVar20[0xd];
          auVar157._0_12_ = auVar155;
          auVar157[0xd] = 0xff;
          auVar157[0xe] = 0xff;
          auVar157[0xf] = 0xff;
          auVar103 = NEON_ext(auVar48,auVar48,8,1);
          auVar93 = NEON_umull(auVar84._0_8_,0x3000300030003,2);
          uVar22 = CONCAT12(bVar38,(ushort)pbVar20[0x22]) & 0xffff;
          uVar39 = CONCAT12(bVar28,(ushort)pbVar20[2]) & 0xffff;
          auVar111 = NEON_umull(auVar34._0_8_,0x3000300030003,2);
          auVar34 = NEON_umull(auVar33._0_8_,0x3000300030003,2);
          uVar10 = (uint6)CONCAT14(bVar80,(uint)CONCAT12(bVar80,(ushort)bVar79)) & 0xffff0000ffff;
          uVar163 = (CONCAT12(bVar36,(ushort)pbVar20[0x12]) & 0xffff) -
                    CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x11])));
          uVar164 = (uint)bVar36 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x15])));
          uVar165 = (uint)pbVar20[0x1a] -
                    CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x19])));
          uVar166 = (uint)pbVar20[0x1e] -
                    CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x1d])));
          uVar43 = CONCAT12(bVar76,(ushort)pbVar1[1]) & 0xffff;
          uVar94 = (CONCAT12(bVar49,(ushort)pbVar20[0x32]) & 0xffff) -
                   CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x31])));
          uVar95 = (uint)(ushort)bVar49 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar27)));
          auVar56 = NEON_ext(auVar105,auVar105,8,1);
          auVar86 = NEON_umull(auVar103._0_8_,0x3000300030003,2);
          uVar151 = (uint)pbVar20[0x2a] - auVar146._8_4_;
          uVar82 = (uint)pbVar20[0x2e] - auVar148._12_4_;
          uVar160 = (uint)pbVar20[10] - auVar155._8_4_;
          uVar162 = (uint)pbVar20[0xe] - auVar157._12_4_;
          uVar11 = (uint6)CONCAT14(bVar124,(uint)CONCAT12(bVar124,(ushort)bVar123)) & 0xffff0000ffff
          ;
          iVar42 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar88)));
          iVar57 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar112)));
          auVar103[2] = bVar139;
          auVar103._0_2_ = uVar13;
          auVar103[3] = 0;
          auVar103[4] = bVar140;
          auVar103[5] = 0;
          auVar103[6] = bVar141;
          auVar103[7] = 0;
          auVar103[8] = pbVar1[0x13];
          auVar103[9] = 0;
          auVar103[10] = pbVar1[0x17];
          auVar103[0xb] = 0;
          auVar103[0xc] = pbVar1[0x1b];
          auVar103[0xd] = 0;
          auVar103[0xe] = pbVar1[0x1f];
          auVar103[0xf] = 0;
          auVar84[2] = bVar139;
          auVar84._0_2_ = uVar13;
          auVar84[3] = 0;
          auVar84[4] = bVar140;
          auVar84[5] = 0;
          auVar84[6] = bVar141;
          auVar84[7] = 0;
          auVar84[8] = pbVar1[0x13];
          auVar84[9] = 0;
          auVar84[10] = pbVar1[0x17];
          auVar84[0xb] = 0;
          auVar84[0xc] = pbVar1[0x1b];
          auVar84[0xd] = 0;
          auVar84[0xe] = pbVar1[0x1f];
          auVar84[0xf] = 0;
          auVar33 = NEON_ext(auVar103,auVar84,8,1);
          iVar99 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~(byte)uVar10)));
          auVar118._0_8_ =
               CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~(byte)(uVar10 >> 0x20),iVar99))))
          ;
          auVar118[8] = ~bVar83;
          auVar118[9] = 0xff;
          auVar118[10] = 0xff;
          auVar118[0xb] = 0xff;
          auVar120[0xc] = ~bVar87;
          auVar120._0_12_ = auVar118;
          auVar120[0xd] = 0xff;
          auVar120[0xe] = 0xff;
          auVar120[0xf] = 0xff;
          iVar135 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar114)));
          auVar136._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar115,iVar135))));
          auVar136[8] = ~bVar116;
          auVar136[9] = 0xff;
          auVar136[10] = 0xff;
          auVar136[0xb] = 0xff;
          auVar138[0xc] = ~bVar117;
          auVar138._0_12_ = auVar136;
          auVar138[0xd] = 0xff;
          auVar138[0xe] = 0xff;
          auVar138[0xf] = 0xff;
          auVar103 = NEON_umull(auVar56._0_8_,0x3000300030003,2);
          uVar167 = (CONCAT12(bVar21,(ushort)pbVar20[1]) & 0xffff) + (auVar85._0_4_ & 0xffff) * 3 +
                    2;
          uVar168 = (uint)bVar21 + (uint)pbVar20[4] * 3 + 2;
          uVar169 = (uint)pbVar20[9] + (uint)pbVar20[8] * 3 + 2;
          uVar170 = (uint)pbVar20[0xd] + (uint)pbVar20[0xc] * 3 + 2;
          auVar33 = NEON_umull(auVar33._0_8_,0x3000300030003,2);
          uVar53 = auVar119._8_4_ + (uint)pbVar20[0x19] + 2;
          uVar81 = auVar119._12_4_ + (uint)pbVar20[0x1d] + 2;
          uVar91 = uVar22 - iVar55 >> 1;
          uVar150 = (uint)bVar38 - (int)((ulong)auVar146._0_8_ >> 0x20) >> 1;
          uVar152 = uVar151 >> 1;
          uVar96 = (uint)(ushort)pbVar20[0x3a] -
                   CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x39]))) >> 1;
          uVar98 = (uint)pbVar20[0x3e] - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0x3d])))
                   >> 1;
          uVar100 = (CONCAT12(bVar26,(ushort)pbVar20[0x21]) & 0xffff) + (auVar92._0_4_ & 0xffff) * 3
                    + 2 >> 2;
          uVar107 = (uint)bVar26 + (uint)pbVar20[0x24] * 3 + 2 >> 2;
          uVar108 = (uint)pbVar20[0x29] + (uint)pbVar20[0x28] * 3 + 2 >> 2;
          uVar109 = (uint)pbVar20[0x2d] + (uint)pbVar20[0x2c] * 3 + 2 >> 2;
          uVar10 = (uint6)CONCAT14(pbVar1[6],(uint)CONCAT12(pbVar1[6],(ushort)pbVar1[2])) &
                   0xffff0000ffff;
          uVar50 = auVar119._0_4_ + (uint)pbVar20[0x11] + 2 >> 2;
          uVar52 = auVar119._4_4_ + (uint)pbVar20[0x15] + 2 >> 2;
          uVar54 = uVar53 >> 2;
          uVar23 = uVar22 + (CONCAT12(bVar63,CONCAT11(bVar62,bVar61)) & 0xff) * 3 + 2 >> 2;
          uVar29 = (uint)bVar38 + (uint)bVar62 * 3 + 2 >> 2;
          uVar30 = (uint)pbVar20[0x2a] + (uint)bVar63 * 3 + 2 >> 2;
          uVar37 = (uint)pbVar20[0x2e] + (uint)bVar64 * 3 + 2 >> 2;
          uVar8 = auVar34._0_4_ + (CONCAT12(bVar49,(ushort)pbVar20[0x32]) & 0xffff) + 2 >> 2;
          uVar9 = auVar34._4_4_ + (uint)(ushort)bVar49 + 2 >> 2;
          uVar40 = auVar34._8_4_ + (uint)(ushort)pbVar20[0x3a] + 2 >> 2;
          uVar41 = auVar34._12_4_ + (uint)pbVar20[0x3e] + 2 >> 2;
          uVar97 = (uint)CONCAT11(~(byte)(uVar96 >> 8),~(byte)uVar96);
          uVar145 = (uint)CONCAT11(~(byte)(uVar91 >> 8),~(byte)uVar91);
          auVar147._0_8_ =
               CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar150 >> 8),CONCAT14(~(byte)uVar150,uVar145))
                       );
          auVar147[8] = ~(byte)uVar152;
          auVar147[9] = ~(byte)(uVar152 >> 8);
          auVar147[10] = ~(byte)(uVar152 >> 0x10);
          auVar147[0xb] = ~(byte)(uVar151 >> 0x19);
          auVar149[0xc] = ~(byte)(uVar82 >> 1);
          auVar149._0_12_ = auVar147;
          auVar149[0xd] = ~(byte)((uVar82 >> 1) >> 8);
          auVar149[0xe] = ~(byte)((uint3)(uVar82 >> 9) >> 8);
          auVar149[0xf] = ~(byte)(uVar82 >> 0x19);
          uVar154 = uVar39 - iVar153 >> 1;
          uVar159 = (uint)bVar28 - (int)((ulong)auVar155._0_8_ >> 0x20) >> 1;
          uVar161 = uVar160 >> 1;
          iVar55 = (int)uVar10;
          uVar12 = (ushort)(uVar10 >> 0x20);
          uVar151 = auVar137._0_4_ + (CONCAT12(bVar27,(ushort)pbVar20[0x31]) & 0xffff) + 2 >> 2;
          uVar152 = auVar137._4_4_ + (uint)bVar27 + 2 >> 2;
          uVar82 = auVar137._8_4_ + (uint)pbVar20[0x39] + 2 >> 2;
          uVar90 = auVar137._12_4_ + (uint)pbVar20[0x3d] + 2 >> 2;
          uVar22 = auVar111._0_4_ + (CONCAT12(bVar36,(ushort)pbVar20[0x12]) & 0xffff) + 2 >> 2;
          uVar96 = auVar111._4_4_ + (uint)bVar36 + 2 >> 2;
          uVar91 = auVar111._8_4_ + (uint)pbVar20[0x1a] + 2 >> 2;
          uVar150 = auVar111._12_4_ + (uint)pbVar20[0x1e] + 2 >> 2;
          uVar100 = (uint)CONCAT11(~(byte)(uVar100 >> 8),~(byte)uVar100);
          auVar102._0_8_ =
               CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar107 >> 8),CONCAT14(~(byte)uVar107,uVar100))
                       );
          auVar102[8] = ~(byte)uVar108;
          auVar102[9] = ~(byte)(uVar108 >> 8);
          auVar102[10] = 0xff;
          auVar102[0xb] = 0xff;
          auVar106[0xc] = ~(byte)uVar109;
          auVar106._0_12_ = auVar102;
          auVar106[0xd] = ~(byte)(uVar109 >> 8);
          auVar106[0xe] = 0xff;
          auVar106[0xf] = 0xff;
          uVar50 = (uint)CONCAT11(~(byte)(uVar50 >> 8),~(byte)uVar50);
          auVar71._0_8_ =
               CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar52 >> 8),CONCAT14(~(byte)uVar52,uVar50)));
          auVar71[8] = ~(byte)uVar54;
          auVar71[9] = ~(byte)(uVar54 >> 8);
          auVar71[10] = ~(byte)(uVar54 >> 0x10);
          auVar71[0xb] = ~(byte)(uVar53 >> 0x1a);
          auVar73[0xc] = ~(byte)(uVar81 >> 2);
          auVar73._0_12_ = auVar71;
          auVar73[0xd] = ~(byte)((uVar81 >> 2) >> 8);
          auVar73[0xe] = ~(byte)((uint3)(uVar81 >> 10) >> 8);
          auVar73[0xf] = ~(byte)(uVar81 >> 0x1a);
          uVar23 = (uint)CONCAT11(~(byte)(uVar23 >> 8),~(byte)uVar23);
          auVar24._0_8_ =
               CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar29 >> 8),CONCAT14(~(byte)uVar29,uVar23)));
          auVar24[8] = ~(byte)uVar30;
          auVar24[9] = ~(byte)(uVar30 >> 8);
          auVar24[10] = 0xff;
          auVar24[0xb] = 0xff;
          auVar119[0xc] = ~(byte)uVar37;
          auVar119._0_12_ = auVar24;
          auVar119[0xd] = ~(byte)(uVar37 >> 8);
          auVar119[0xe] = 0xff;
          auVar119[0xf] = 0xff;
          uVar40 = (uint)CONCAT11(~(byte)(uVar40 >> 8),~(byte)uVar40);
          uVar53 = (uint)CONCAT11(~(byte)(uVar154 >> 8),~(byte)uVar154);
          auVar156._0_8_ =
               CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar159 >> 8),CONCAT14(~(byte)uVar159,uVar53)))
          ;
          auVar156[8] = ~(byte)uVar161;
          auVar156[9] = ~(byte)(uVar161 >> 8);
          auVar156[10] = ~(byte)(uVar161 >> 0x10);
          auVar156[0xb] = ~(byte)(uVar160 >> 0x19);
          auVar158[0xc] = ~(byte)(uVar162 >> 1);
          auVar158._0_12_ = auVar156;
          auVar158[0xd] = ~(byte)((uVar162 >> 1) >> 8);
          auVar158[0xe] = ~(byte)((uint3)(uVar162 >> 9) >> 8);
          auVar158[0xf] = ~(byte)(uVar162 >> 0x19);
          uVar52 = (uint)CONCAT11(~(byte)(uVar82 >> 8),~(byte)uVar82);
          uVar29 = uVar39 + (CONCAT12(bVar59,CONCAT11(bVar58,bVar51)) & 0xff) * 3 + 2 >> 2;
          uVar30 = (uint)bVar28 + (uint)bVar58 * 3 + 2 >> 2;
          uVar37 = (uint)pbVar20[10] + (uint)bVar59 * 3 + 2 >> 2;
          uVar39 = (uint)pbVar20[0xe] + (uint)bVar60 * 3 + 2 >> 2;
          uVar29 = (uint)CONCAT11(~(byte)(uVar29 >> 8),~(byte)uVar29);
          auVar32._0_8_ =
               CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar30 >> 8),CONCAT14(~(byte)uVar30,uVar29)));
          auVar32[8] = ~(byte)uVar37;
          auVar32[9] = ~(byte)(uVar37 >> 8);
          auVar32[10] = 0xff;
          auVar32[0xb] = 0xff;
          auVar137[0xc] = ~(byte)uVar39;
          auVar137._0_12_ = auVar32;
          auVar137[0xd] = ~(byte)(uVar39 >> 8);
          auVar137[0xe] = 0xff;
          auVar137[0xf] = 0xff;
          *pbVar14 = (byte)((uVar43 + (auVar48._0_4_ & 0xffff) * 3 + 2 >> 2) -
                            (uint)CONCAT11(~(byte)(uVar167 >> 10),~(byte)(uVar167 >> 2)) >> 1);
          pbVar14[1] = (byte)((((uint)(iVar55 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~(byte)
                                                  uVar43)))) >> 1 & 0xffff) - uVar53 & 0xffff) >> 1)
          ;
          pbVar14[2] = (byte)((iVar55 + (uint)uVar13 * 3 + 2 >> 2) - uVar29 >> 1);
          pbVar14[3] = (byte)(((uint)bVar76 + (uint)bVar65 * 3 + 2 >> 2) -
                              (uint)CONCAT11(~(byte)(uVar168 >> 10),~(byte)(uVar168 >> 2)) >> 1);
          pbVar14[4] = (byte)((((uint)uVar12 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar76)))
                                >> 1 & 0xffff) - (int)((ulong)auVar156._0_8_ >> 0x20) & 0xffff) >> 1
                             );
          pbVar14[5] = (byte)(((uint)uVar12 + (uint)bVar139 * 3 + 2 >> 2) -
                              (int)((ulong)auVar32._0_8_ >> 0x20) >> 1);
          pbVar14[6] = (byte)(((uint)bVar77 + (uint)bVar66 * 3 + 2 >> 2) -
                              (uint)CONCAT11(~(byte)(uVar169 >> 10),~(byte)(uVar169 >> 2)) >> 1);
          pbVar14[7] = (byte)((((uint)bVar121 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar77)))
                                >> 1 & 0xffff) - auVar156._8_4_ & 0xffff) >> 1);
          pbVar14[8] = (byte)(((uint)bVar121 + (uint)bVar140 * 3 + 2 >> 2) - auVar32._8_4_ >> 1);
          pbVar14[9] = (byte)(((uint)bVar78 + (uint)bVar67 * 3 + 2 >> 2) -
                              (uint)CONCAT11(~(byte)(uVar170 >> 10),~(byte)(uVar170 >> 2)) >> 1);
          pbVar14[10] = (byte)((((uint)bVar122 -
                                 CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar78))) >> 1 & 0xffff)
                                - auVar158._12_4_ & 0xffff) >> 1);
          pbVar14[0xb] = (byte)(((uint)bVar122 + (uint)bVar141 * 3 + 2 >> 2) - auVar137._12_4_ >> 1)
          ;
          pbVar14[0xc] = (byte)((auVar86._0_4_ + (CONCAT12(bVar80,(ushort)bVar79) & 0xffff) + 2 >> 2
                                ) - uVar50 >> 1);
          pbVar14[0xd] = (byte)(((uint)((int)uVar11 - iVar99) >> 1) -
                                (uint)CONCAT11(~(byte)(uVar163 >> 9),~(byte)(uVar163 >> 1)) >> 1);
          pbVar14[0xe] = (byte)((auVar33._0_4_ + (CONCAT12(bVar124,(ushort)bVar123) & 0xffff) + 2 >>
                                2) - (uint)CONCAT11(~(byte)(uVar22 >> 8),~(byte)uVar22) >> 1);
          pbVar14[0xf] = (byte)((auVar86._4_4_ + (uint)bVar80 + 2 >> 2) -
                                (int)((ulong)auVar71._0_8_ >> 0x20) >> 1);
          pbVar14[0x10] =
               (byte)(((uint)(ushort)(uVar11 >> 0x20) - (int)((ulong)auVar118._0_8_ >> 0x20) >> 1) -
                      (uint)CONCAT11(~(byte)(uVar164 >> 9),~(byte)(uVar164 >> 1)) >> 1);
          pbVar14[0x11] =
               (byte)((auVar33._4_4_ + (uint)bVar124 + 2 >> 2) -
                      (uint)CONCAT11(~(byte)(uVar96 >> 8),~(byte)uVar96) >> 1);
          pbVar14[0x12] = (byte)((auVar86._8_4_ + (uint)bVar83 + 2 >> 2) - auVar71._8_4_ >> 1);
          pbVar14[0x13] =
               (byte)(((uint)bVar125 - auVar118._8_4_ >> 1) -
                      (uint)CONCAT11(~(byte)(uVar165 >> 9),~(byte)(uVar165 >> 1)) >> 1);
          pbVar14[0x14] =
               (byte)((auVar33._8_4_ + (uint)bVar125 + 2 >> 2) -
                      (uint)CONCAT11(~(byte)(uVar91 >> 8),~(byte)uVar91) >> 1);
          pbVar14[0x15] = (byte)((auVar86._12_4_ + (uint)bVar87 + 2 >> 2) - auVar73._12_4_ >> 1);
          pbVar14[0x16] =
               (byte)(((uint)bVar126 - auVar120._12_4_ >> 1) -
                      (uint)CONCAT11(~(byte)(uVar166 >> 9),~(byte)(uVar166 >> 1)) >> 1);
          pbVar14[0x17] =
               (byte)((auVar33._12_4_ + (uint)bVar126 + 2 >> 2) -
                      (uint)CONCAT11(~(byte)(uVar150 >> 8),~(byte)uVar150) >> 1);
          pbVar14[0x18] =
               (byte)(((CONCAT12(bVar89,(ushort)bVar88) & 0xffff) + (uint)bVar68 * 3 + 2 >> 2) -
                      uVar100 >> 1);
          pbVar14[0x19] =
               (byte)(((CONCAT12(bVar128,(ushort)bVar127) & 0xffff) - iVar42 >> 1) - uVar145 >> 1);
          pbVar14[0x1a] =
               (byte)(((CONCAT12(bVar128,(ushort)bVar127) & 0xffff) + (auVar105._0_4_ & 0xffff) * 3
                       + 2 >> 2) - uVar23 >> 1);
          pbVar14[0x1b] =
               (byte)(((uint)bVar89 + (uint)bVar69 * 3 + 2 >> 2) -
                      (int)((ulong)auVar102._0_8_ >> 0x20) >> 1);
          pbVar14[0x1c] =
               (byte)(((uint)(ushort)bVar128 -
                       (int)(CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar89,iVar42))))
                            >> 0x20) >> 1) - (int)((ulong)auVar147._0_8_ >> 0x20) >> 1);
          pbVar14[0x1d] =
               (byte)(((uint)(ushort)bVar128 + (uint)bVar142 * 3 + 2 >> 2) -
                      (int)((ulong)auVar24._0_8_ >> 0x20) >> 1);
          pbVar14[0x1e] = (byte)(((uint)bVar112 + (uint)bVar74 * 3 + 2 >> 2) - auVar102._8_4_ >> 1);
          pbVar14[0x1f] = (byte)(((uint)(ushort)bVar129 - iVar57 >> 1) - auVar147._8_4_ >> 1);
          pbVar14[0x20] =
               (byte)(((uint)(ushort)bVar129 + (uint)bVar143 * 3 + 2 >> 2) - auVar24._8_4_ >> 1);
          pbVar14[0x21] = (byte)(((uint)bVar113 + (uint)bVar75 * 3 + 2 >> 2) - auVar106._12_4_ >> 1)
          ;
          pbVar14[0x22] =
               (byte)(((uint)bVar130 -
                       (int)(CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar113,iVar57))))
                            >> 0x20) >> 1) - auVar149._12_4_ >> 1);
          pbVar14[0x23] =
               (byte)(((uint)bVar130 + (uint)bVar144 * 3 + 2 >> 2) - auVar119._12_4_ >> 1);
          pbVar14[0x24] =
               (byte)((auVar93._0_4_ + (uint)bVar114 + 2 >> 2) -
                      (uint)CONCAT11(~(byte)(uVar151 >> 8),~(byte)uVar151) >> 1);
          pbVar14[0x25] =
               (byte)((((CONCAT12(bVar132,(ushort)bVar131) & 0xffff) - iVar135 >> 1 & 0xffff) -
                       (uint)CONCAT11(~(byte)(uVar94 >> 9),~(byte)(uVar94 >> 1)) & 0xffff) >> 1);
          pbVar14[0x26] =
               (byte)(((auVar103._0_4_ + (CONCAT12(bVar132,(ushort)bVar131) & 0xffff) + 2 >> 2) -
                       (uint)CONCAT11(~(byte)(uVar8 >> 8),~(byte)uVar8) & 0xffffff) >> 1);
          pbVar14[0x27] =
               (byte)((auVar93._4_4_ + (uint)bVar115 + 2 >> 2) -
                      (uint)CONCAT11(~(byte)(uVar152 >> 8),~(byte)uVar152) >> 1);
          pbVar14[0x28] =
               (byte)((((uint)(ushort)bVar132 - (int)((ulong)auVar136._0_8_ >> 0x20) >> 1 & 0xffff)
                       - (uint)CONCAT11(~(byte)(uVar95 >> 9),~(byte)(uVar95 >> 1)) & 0xffff) >> 1);
          pbVar14[0x29] =
               (byte)(((auVar103._4_4_ + (uint)(ushort)bVar132 + 2 >> 2) -
                       (uint)CONCAT11(~(byte)(uVar9 >> 8),~(byte)uVar9) & 0xffffff) >> 1);
          pbVar14[0x2a] = (byte)((auVar93._8_4_ + (uint)bVar116 + 2 >> 2) - uVar52 >> 1);
          pbVar14[0x2b] =
               (byte)((((uint)(ushort)bVar133 - auVar136._8_4_ >> 1 & 0xffff) - uVar97 & 0xffff) >>
                     1);
          pbVar14[0x2c] =
               (byte)(((auVar103._8_4_ + (uint)(ushort)bVar133 + 2 >> 2) - uVar40 & 0xffffff) >> 1);
          pbVar14[0x2d] =
               (byte)((auVar93._12_4_ + (uint)bVar117 + 2 >> 2) -
                      (uint)(ushort)(CONCAT15(~(byte)(uVar90 >> 8),CONCAT14(~(byte)uVar90,uVar52))
                                    >> 0x20) >> 1);
          pbVar14[0x2e] =
               (byte)((((uint)bVar134 - auVar138._12_4_ >> 1 & 0xffff) -
                       (uint)(ushort)(CONCAT15(~(byte)(uVar98 >> 8),CONCAT14(~(byte)uVar98,uVar97))
                                     >> 0x20) & 0xffff) >> 1);
          pbVar14[0x2f] =
               (byte)(((auVar103._12_4_ + (uint)bVar134 + 2 >> 2) -
                       (uint)(ushort)(CONCAT15(~(byte)(uVar41 >> 8),CONCAT14(~(byte)uVar41,uVar40))
                                     >> 0x20) & 0xffffff) >> 1);
          pbVar14 = pbVar14 + 0x30;
          pbVar20 = pbVar20 + 0x40;
        } while (uVar17 != 0);
        if (uVar16 == uVar3) {
          return;
        }
        if ((uVar3 >> 3 & 1) == 0) {
          iVar55 = (int)uVar16 * 3;
          pbVar15 = pbVar15 + uVar16 * 4;
          param_1 = param_1 + uVar16 * 4;
          param_3 = param_3 + uVar16 * 3;
          goto LAB_001eb3f0;
        }
      }
      pbVar14 = param_3 + uVar16 * 3;
      uVar17 = (ulong)(uVar2 / 3 + 1);
      uVar19 = uVar17 & 0x7ffffff8;
      pbVar20 = param_1 + uVar16 * 4;
      param_3 = param_3 + uVar19 * 3;
      iVar55 = (int)uVar19 * 3;
      lVar18 = uVar16 - uVar19;
      param_1 = param_1 + uVar19 * 4;
      pbVar15 = pbVar15 + uVar19 * 4;
      do {
        bVar21 = *pbVar20;
        bVar26 = pbVar20[4];
        bVar36 = pbVar20[5];
        bVar49 = pbVar20[6];
        bVar27 = pbVar20[8];
        bVar28 = pbVar20[0xc];
        bVar38 = pbVar20[0x15];
        bVar51 = pbVar20[0x16];
        pbVar1 = pbVar20 + param_2;
        bVar61 = pbVar1[1];
        bVar69 = pbVar1[2];
        bVar83 = pbVar1[3];
        bVar58 = pbVar1[4];
        bVar62 = pbVar1[5];
        bVar74 = pbVar1[6];
        bVar87 = pbVar1[7];
        bVar59 = pbVar1[8];
        bVar63 = pbVar1[9];
        bVar75 = pbVar1[10];
        bVar88 = pbVar1[0xb];
        bVar60 = pbVar1[0xc];
        bVar64 = pbVar1[0xd];
        bVar76 = pbVar1[0xe];
        bVar89 = pbVar1[0xf];
        bVar65 = pbVar1[0x11];
        bVar77 = pbVar1[0x12];
        bVar66 = pbVar1[0x15];
        bVar78 = pbVar1[0x16];
        bVar67 = pbVar1[0x19];
        bVar79 = pbVar1[0x1a];
        bVar68 = pbVar1[0x1d];
        bVar80 = pbVar1[0x1e];
        lVar18 = lVar18 + 8;
        auVar25._0_4_ = CONCAT13(0,CONCAT12(pbVar20[7],(ushort)pbVar20[3]));
        auVar25[4] = pbVar20[0xb];
        auVar25[5] = 0;
        auVar25[6] = pbVar20[0xf];
        auVar25[7] = 0;
        auVar25[8] = pbVar20[0x13];
        auVar25[9] = 0;
        auVar25[10] = pbVar20[0x17];
        auVar25[0xb] = 0;
        auVar25[0xc] = pbVar20[0x1b];
        auVar25[0xd] = 0;
        auVar25[0xe] = pbVar20[0x1f];
        auVar25[0xf] = 0;
        auVar4[1] = 0;
        auVar4[0] = bVar21;
        auVar4[2] = bVar26;
        auVar4[3] = 0;
        auVar4[4] = bVar27;
        auVar4[5] = 0;
        auVar4[6] = bVar28;
        auVar4[7] = 0;
        auVar4[8] = pbVar20[0x10];
        auVar4[9] = 0;
        auVar4[10] = pbVar20[0x14];
        auVar4[0xb] = 0;
        auVar4[0xc] = pbVar20[0x18];
        auVar4[0xd] = 0;
        auVar4[0xe] = pbVar20[0x1c];
        auVar4[0xf] = 0;
        auVar5[1] = 0;
        auVar5[0] = bVar21;
        auVar5[2] = bVar26;
        auVar5[3] = 0;
        auVar5[4] = bVar27;
        auVar5[5] = 0;
        auVar5[6] = bVar28;
        auVar5[7] = 0;
        auVar5[8] = pbVar20[0x10];
        auVar5[9] = 0;
        auVar5[10] = pbVar20[0x14];
        auVar5[0xb] = 0;
        auVar5[0xc] = pbVar20[0x18];
        auVar5[0xd] = 0;
        auVar5[0xe] = pbVar20[0x1c];
        auVar5[0xf] = 0;
        auVar33 = NEON_ext(auVar4,auVar5,8,1);
        auVar103 = NEON_ext(auVar25,auVar25,8,1);
        auVar110._0_4_ = CONCAT13(0,CONCAT12(bVar58,(ushort)*pbVar1));
        auVar110[4] = bVar59;
        auVar110[5] = 0;
        auVar110[6] = bVar60;
        auVar110[7] = 0;
        auVar110[8] = pbVar1[0x10];
        auVar110[9] = 0;
        auVar110[10] = pbVar1[0x14];
        auVar110[0xb] = 0;
        auVar110[0xc] = pbVar1[0x18];
        auVar110[0xd] = 0;
        auVar110[0xe] = pbVar1[0x1c];
        auVar110[0xf] = 0;
        auVar34 = NEON_umull(auVar33._0_8_,0x3000300030003,2);
        auVar103 = NEON_umull(auVar103._0_8_,0x3000300030003,2);
        auVar33 = NEON_ext(auVar110,auVar110,8,1);
        uVar10 = (uint6)CONCAT14(bVar38,(uint)CONCAT12(bVar38,(ushort)pbVar20[0x11])) &
                 0xffff0000ffff;
        uVar91 = CONCAT12(bVar49,(ushort)pbVar20[2]) & 0xffff;
        auVar84 = NEON_umull(auVar33._0_8_,0x3000300030003,2);
        iVar57 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar63)));
        iVar42 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~(byte)uVar10)));
        auVar44._0_8_ =
             CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~(byte)(uVar10 >> 0x20),iVar42))));
        auVar44[8] = ~pbVar20[0x19];
        auVar44[9] = 0xff;
        auVar44[10] = 0xff;
        auVar44[0xb] = 0xff;
        auVar46[0xc] = ~pbVar20[0x1d];
        auVar46._0_12_ = auVar44;
        auVar46[0xd] = 0xff;
        auVar46[0xe] = 0xff;
        auVar46[0xf] = 0xff;
        auVar6[1] = 0;
        auVar6[0] = bVar83;
        auVar6[2] = bVar87;
        auVar6[3] = 0;
        auVar6[4] = bVar88;
        auVar6[5] = 0;
        auVar6[6] = bVar89;
        auVar6[7] = 0;
        auVar6[8] = pbVar1[0x13];
        auVar6[9] = 0;
        auVar6[10] = pbVar1[0x17];
        auVar6[0xb] = 0;
        auVar6[0xc] = pbVar1[0x1b];
        auVar6[0xd] = 0;
        auVar6[0xe] = pbVar1[0x1f];
        auVar6[0xf] = 0;
        auVar7[1] = 0;
        auVar7[0] = bVar83;
        auVar7[2] = bVar87;
        auVar7[3] = 0;
        auVar7[4] = bVar88;
        auVar7[5] = 0;
        auVar7[6] = bVar89;
        auVar7[7] = 0;
        auVar7[8] = pbVar1[0x13];
        auVar7[9] = 0;
        auVar7[10] = pbVar1[0x17];
        auVar7[0xb] = 0;
        auVar7[0xc] = pbVar1[0x1b];
        auVar7[0xd] = 0;
        auVar7[0xe] = pbVar1[0x1f];
        auVar7[0xf] = 0;
        auVar33 = NEON_ext(auVar6,auVar7,8,1);
        uVar39 = auVar34._8_4_ + (uint)pbVar20[0x19] + 2;
        uVar41 = auVar34._12_4_ + (uint)pbVar20[0x1d] + 2;
        uVar2 = (CONCAT12(bVar36,(ushort)pbVar20[1]) & 0xffff) +
                (CONCAT12(bVar27,CONCAT11(bVar26,bVar21)) & 0xff) * 3 + 2 >> 2;
        uVar3 = (uint)bVar36 + (uint)bVar26 * 3 + 2 >> 2;
        uVar22 = (uint)pbVar20[9] + (uint)bVar27 * 3 + 2 >> 2;
        uVar96 = (uint)pbVar20[0xd] + (uint)bVar28 * 3 + 2 >> 2;
        uVar52 = (uint)(ushort)pbVar20[0x1a] - auVar44._8_4_;
        uVar54 = (uint)pbVar20[0x1e] - auVar46._12_4_;
        iVar99 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar65)));
        auVar101._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar66,iVar99))));
        auVar101[8] = ~bVar67;
        auVar101[9] = 0xff;
        auVar101[10] = 0xff;
        auVar101[0xb] = 0xff;
        auVar104[0xc] = ~bVar68;
        auVar104._0_12_ = auVar101;
        auVar104[0xd] = 0xff;
        auVar104[0xe] = 0xff;
        auVar104[0xf] = 0xff;
        auVar33 = NEON_umull(auVar33._0_8_,0x3000300030003,2);
        uVar151 = uVar91 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[1]))) >> 1;
        uVar152 = (uint)bVar49 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar36))) >> 1;
        uVar23 = (uint)pbVar20[10] - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[9]))) >> 1;
        uVar29 = (uint)pbVar20[0xe] - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar20[0xd]))) >>
                 1;
        uVar30 = auVar34._0_4_ + (CONCAT12(bVar38,(ushort)pbVar20[0x11]) & 0xffff) + 2 >> 2;
        uVar37 = auVar34._4_4_ + (uint)bVar38 + 2 >> 2;
        uVar40 = uVar39 >> 2;
        uVar43 = (CONCAT12(bVar51,(ushort)pbVar20[0x12]) & 0xffff) - iVar42 >> 1;
        uVar50 = (uint)(ushort)bVar51 - (int)((ulong)auVar44._0_8_ >> 0x20) >> 1;
        uVar53 = uVar52 >> 1;
        uVar81 = auVar103._8_4_ + (uint)(ushort)pbVar20[0x1a] + 2;
        uVar82 = auVar103._12_4_ + (uint)pbVar20[0x1e] + 2;
        uVar91 = uVar91 + (auVar25._0_4_ & 0xffff) * 3 + 2 >> 2;
        uVar150 = (uint)bVar49 + (uint)pbVar20[7] * 3 + 2 >> 2;
        uVar8 = (uint)pbVar20[10] + (uint)pbVar20[0xb] * 3 + 2 >> 2;
        uVar9 = (uint)pbVar20[0xe] + (uint)pbVar20[0xf] * 3 + 2 >> 2;
        uVar30 = (uint)CONCAT11(~(byte)(uVar30 >> 8),~(byte)uVar30);
        auVar31._0_8_ =
             CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar37 >> 8),CONCAT14(~(byte)uVar37,uVar30)));
        auVar31[8] = ~(byte)uVar40;
        auVar31[9] = ~(byte)(uVar40 >> 8);
        auVar31[10] = ~(byte)(uVar40 >> 0x10);
        auVar31[0xb] = ~(byte)(uVar39 >> 0x1a);
        auVar35[0xc] = ~(byte)(uVar41 >> 2);
        auVar35._0_12_ = auVar31;
        auVar35[0xd] = ~(byte)((uVar41 >> 2) >> 8);
        auVar35[0xe] = ~(byte)((uint3)(uVar41 >> 10) >> 8);
        auVar35[0xf] = ~(byte)(uVar41 >> 0x1a);
        uVar39 = auVar103._0_4_ + (CONCAT12(bVar51,(ushort)pbVar20[0x12]) & 0xffff) + 2 >> 2;
        uVar40 = auVar103._4_4_ + (uint)(ushort)bVar51 + 2 >> 2;
        uVar41 = uVar81 >> 2;
        uVar37 = (uint)CONCAT11(~(byte)(uVar43 >> 8),~(byte)uVar43);
        auVar45._0_8_ =
             CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar50 >> 8),CONCAT14(~(byte)uVar50,uVar37)));
        auVar45[8] = ~(byte)uVar53;
        auVar45[9] = ~(byte)(uVar53 >> 8);
        auVar45[10] = ~(byte)(uVar53 >> 0x10);
        auVar45[0xb] = ~(byte)(uVar52 >> 0x19);
        auVar47[0xc] = ~(byte)(uVar54 >> 1);
        auVar47._0_12_ = auVar45;
        auVar47[0xd] = ~(byte)((uVar54 >> 1) >> 8);
        auVar47[0xe] = ~(byte)((uint3)(uVar54 >> 9) >> 8);
        auVar47[0xf] = ~(byte)(uVar54 >> 0x19);
        uVar39 = (uint)CONCAT11(~(byte)(uVar39 >> 8),~(byte)uVar39);
        auVar70._0_8_ =
             CONCAT17(0xff,(uint7)CONCAT15(~(byte)(uVar40 >> 8),CONCAT14(~(byte)uVar40,uVar39)));
        auVar70[8] = ~(byte)uVar41;
        auVar70[9] = ~(byte)(uVar41 >> 8);
        auVar70[10] = ~(byte)(uVar41 >> 0x10);
        auVar70[0xb] = ~(byte)(uVar81 >> 0x1a);
        auVar72[0xc] = ~(byte)(uVar82 >> 2);
        auVar72._0_12_ = auVar70;
        auVar72[0xd] = ~(byte)((uVar82 >> 2) >> 8);
        auVar72[0xe] = ~(byte)((uint3)(uVar82 >> 10) >> 8);
        auVar72[0xf] = ~(byte)(uVar82 >> 0x1a);
        *pbVar14 = (byte)((((CONCAT12(bVar62,(ushort)bVar61) & 0xffff) +
                            (auVar110._0_4_ & 0xffff) * 3 + 2 >> 2) -
                           (uint)CONCAT11(~(byte)(uVar2 >> 8),~(byte)uVar2) & 0xffff) >> 1);
        pbVar14[1] = (byte)((((CONCAT12(bVar74,(ushort)bVar69) & 0xffff) -
                              CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar61))) >> 1 & 0xffff) -
                             (uint)CONCAT11(~(byte)(uVar151 >> 8),~(byte)uVar151) & 0xffff) >> 1);
        pbVar14[2] = (byte)((((CONCAT12(bVar74,(ushort)bVar69) & 0xffff) +
                              (CONCAT12(bVar88,CONCAT11(bVar87,bVar83)) & 0xff) * 3 + 2 >> 2) -
                             (uint)CONCAT11(~(byte)(uVar91 >> 8),~(byte)uVar91) & 0xffff) >> 1);
        pbVar14[3] = (byte)((((uint)bVar62 + (uint)bVar58 * 3 + 2 >> 2) -
                             (uint)CONCAT11(~(byte)(uVar3 >> 8),~(byte)uVar3) & 0xffff) >> 1);
        pbVar14[4] = (byte)((((uint)(ushort)bVar74 -
                              CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar62))) >> 1 & 0xffff) -
                             (uint)CONCAT11(~(byte)(uVar152 >> 8),~(byte)uVar152) & 0xffff) >> 1);
        pbVar14[5] = (byte)((((uint)(ushort)bVar74 + (uint)bVar87 * 3 + 2 >> 2) -
                             (uint)CONCAT11(~(byte)(uVar150 >> 8),~(byte)uVar150) & 0xffff) >> 1);
        pbVar14[6] = (byte)((((uint)bVar63 + (uint)bVar59 * 3 + 2 >> 2) -
                             (uint)CONCAT11(~(byte)(uVar22 >> 8),~(byte)uVar22) & 0xffff) >> 1);
        pbVar14[7] = (byte)((((uint)bVar75 - iVar57 >> 1) -
                             (uint)CONCAT11(~(byte)(uVar23 >> 8),~(byte)uVar23) & 0xffff) >> 1);
        pbVar14[8] = (byte)(((uint)bVar75 + (uint)bVar88 * 3 + 2 >> 2) -
                            (uint)CONCAT11(~(byte)(uVar8 >> 8),~(byte)uVar8) >> 1);
        pbVar14[9] = (byte)((((uint)bVar64 + (uint)bVar60 * 3 + 2 >> 2) -
                             (uint)CONCAT11(~(byte)(uVar96 >> 8),~(byte)uVar96) & 0xffff) >> 1);
        pbVar14[10] = (byte)((((uint)bVar76 -
                               (int)(CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar64,
                                                  iVar57)))) >> 0x20) >> 1) -
                              (uint)CONCAT11(~(byte)(uVar29 >> 8),~(byte)uVar29) & 0xffff) >> 1);
        pbVar14[0xb] = (byte)(((uint)bVar76 + (uint)bVar89 * 3 + 2 >> 2) -
                              (uint)CONCAT11(~(byte)(uVar9 >> 8),~(byte)uVar9) >> 1);
        pbVar14[0xc] = (byte)((auVar84._0_4_ + (uint)bVar65 + 2 >> 2) - uVar30 >> 1);
        pbVar14[0xd] = (byte)(((uint)bVar77 - iVar99 >> 1) - uVar37 >> 1);
        pbVar14[0xe] = (byte)((auVar33._0_4_ + (uint)bVar77 + 2 >> 2) - uVar39 >> 1);
        pbVar14[0xf] = (byte)((auVar84._4_4_ + (uint)bVar66 + 2 >> 2) -
                              (int)((ulong)auVar31._0_8_ >> 0x20) >> 1);
        pbVar14[0x10] =
             (byte)(((uint)bVar78 - (int)((ulong)auVar101._0_8_ >> 0x20) >> 1) -
                    (int)((ulong)auVar45._0_8_ >> 0x20) >> 1);
        pbVar14[0x11] =
             (byte)((auVar33._4_4_ + (uint)bVar78 + 2 >> 2) - (int)((ulong)auVar70._0_8_ >> 0x20) >>
                   1);
        pbVar14[0x12] = (byte)((auVar84._8_4_ + (uint)bVar67 + 2 >> 2) - auVar31._8_4_ >> 1);
        pbVar14[0x13] = (byte)(((uint)bVar79 - auVar101._8_4_ >> 1) - auVar45._8_4_ >> 1);
        pbVar14[0x14] = (byte)((auVar33._8_4_ + (uint)bVar79 + 2 >> 2) - auVar70._8_4_ >> 1);
        pbVar14[0x15] = (byte)((auVar84._12_4_ + (uint)bVar68 + 2 >> 2) - auVar35._12_4_ >> 1);
        pbVar14[0x16] = (byte)(((uint)bVar80 - auVar104._12_4_ >> 1) - auVar47._12_4_ >> 1);
        pbVar14[0x17] = (byte)((auVar33._12_4_ + (uint)bVar80 + 2 >> 2) - auVar72._12_4_ >> 1);
        pbVar14 = pbVar14 + 0x18;
        pbVar20 = pbVar20 + 0x20;
      } while (lVar18 != 0);
      if (uVar19 == uVar17) {
        return;
      }
    }
  }
LAB_001eb3f0:
  do {
    bVar21 = *param_1;
    bVar26 = param_1[3];
    bVar27 = param_1[1];
    bVar28 = param_1[2];
    bVar36 = *pbVar15;
    bVar38 = pbVar15[1];
    bVar49 = pbVar15[2];
    bVar51 = pbVar15[3];
    iVar55 = iVar55 + 3;
    param_3[1] = (byte)(((uint)bVar27 + (uint)bVar28 + 1 >> 1) +
                        ((uint)bVar38 + (uint)bVar49 + 1 >> 1) + 1 >> 1);
    param_1 = param_1 + 4;
    pbVar15 = pbVar15 + 4;
    *param_3 = (byte)(((uint)bVar27 + (uint)bVar21 * 3 + 2 >> 2) +
                      ((uint)bVar38 + (uint)bVar36 * 3 + 2 >> 2) + 1 >> 1);
    param_3[2] = (byte)(((uint)bVar28 + (uint)bVar26 * 3 + 2 >> 2) +
                        ((uint)bVar49 + (uint)bVar51 * 3 + 2 >> 2) + 1 >> 1);
    param_3 = param_3 + 3;
  } while (iVar55 < param_4);
  return;
}

