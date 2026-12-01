// rea decompile_all
// name: FUN_001ea8a8
// address: 0x1ea8a8
// body: available
// range: 0x1ea8a8-0x1eaeb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ea8a8(byte *param_1,long param_2,byte *param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint6 uVar11;
  ushort uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  byte bVar20;
  uint uVar21;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  undefined1 auVar22 [16];
  byte bVar26;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  byte bVar37;
  int iVar38;
  undefined1 auVar39 [12];
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  byte bVar49;
  byte bVar50;
  byte bVar51;
  uint uVar52;
  uint uVar53;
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
  undefined1 auVar66 [16];
  byte bVar81;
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
  undefined1 auVar82 [16];
  byte bVar100;
  byte bVar101;
  byte bVar102;
  byte bVar103;
  byte bVar104;
  byte bVar105;
  byte bVar106;
  byte bVar107;
  byte bVar109;
  byte bVar110;
  byte bVar111;
  int iVar108;
  byte bVar112;
  byte bVar113;
  byte bVar114;
  byte bVar115;
  byte bVar116;
  byte bVar117;
  byte bVar118;
  byte bVar120;
  byte bVar121;
  int iVar119;
  byte bVar122;
  ushort uVar123;
  int iVar124;
  undefined1 auVar125 [12];
  undefined1 auVar126 [16];
  undefined1 auVar127 [16];
  undefined1 auVar128 [16];
  undefined1 auVar129 [16];
  undefined1 auVar130 [16];
  undefined1 auVar131 [12];
  undefined1 auVar132 [16];
  undefined1 auVar133 [12];
  undefined1 auVar134 [16];
  undefined1 auVar135 [16];
  int iVar136;
  undefined1 auVar137 [12];
  undefined1 auVar138 [16];
  undefined1 auVar139 [16];
  
  uVar3 = param_4 - 1;
  if (param_4 < 1) {
    return;
  }
  pbVar15 = param_1 + param_2;
  iVar108 = 0;
  if (0x14 < uVar3) {
    lVar18 = ((ulong)uVar3 / 3) * 4;
    if ((param_1 + lVar18 + param_2 + 4 <= param_3 ||
         param_3 + ((ulong)uVar3 / 3) * 3 + 3 <= pbVar15) &&
       (param_1 + lVar18 + 4 <= param_3 || param_3 + ((ulong)uVar3 / 3) * 3 + 3 <= param_1)) {
      if (uVar3 < 0x2d) {
        uVar17 = 0;
      }
      else {
        uVar1 = uVar3 / 3 + 1;
        uVar17 = (ulong)uVar1 & 0x7ffffff0;
        uVar16 = uVar17;
        pbVar14 = param_3;
        pbVar13 = param_1;
        do {
          bVar20 = *pbVar13;
          bVar32 = pbVar13[1];
          bVar73 = pbVar13[3];
          bVar23 = pbVar13[4];
          bVar33 = pbVar13[5];
          bVar54 = pbVar13[6];
          bVar74 = pbVar13[7];
          bVar24 = pbVar13[8];
          bVar34 = pbVar13[9];
          bVar55 = pbVar13[10];
          bVar75 = pbVar13[0xb];
          bVar25 = pbVar13[0xc];
          bVar35 = pbVar13[0xd];
          bVar56 = pbVar13[0xe];
          bVar76 = pbVar13[0xf];
          bVar36 = pbVar13[0x11];
          bVar57 = pbVar13[0x12];
          bVar37 = pbVar13[0x15];
          bVar58 = pbVar13[0x16];
          bVar42 = pbVar13[0x19];
          bVar59 = pbVar13[0x1a];
          bVar43 = pbVar13[0x1d];
          bVar60 = pbVar13[0x1e];
          bVar44 = pbVar13[0x21];
          bVar61 = pbVar13[0x22];
          bVar26 = pbVar13[0x24];
          bVar45 = pbVar13[0x25];
          bVar62 = pbVar13[0x26];
          bVar81 = pbVar13[0x27];
          bVar30 = pbVar13[0x28];
          bVar46 = pbVar13[0x29];
          bVar63 = pbVar13[0x2a];
          bVar83 = pbVar13[0x2b];
          bVar31 = pbVar13[0x2c];
          bVar47 = pbVar13[0x2d];
          bVar64 = pbVar13[0x2e];
          bVar85 = pbVar13[0x2f];
          bVar48 = pbVar13[0x31];
          bVar65 = pbVar13[0x32];
          bVar49 = pbVar13[0x35];
          bVar67 = pbVar13[0x36];
          bVar50 = pbVar13[0x39];
          bVar69 = pbVar13[0x3a];
          bVar51 = pbVar13[0x3d];
          bVar71 = pbVar13[0x3e];
          pbVar2 = pbVar13 + param_2;
          bVar87 = *pbVar2;
          bVar68 = pbVar2[4];
          bVar84 = pbVar2[5];
          bVar101 = pbVar2[6];
          bVar116 = pbVar2[7];
          bVar70 = pbVar2[8];
          bVar86 = pbVar2[9];
          bVar102 = pbVar2[10];
          bVar117 = pbVar2[0xb];
          bVar72 = pbVar2[0xc];
          bVar88 = pbVar2[0xd];
          bVar103 = pbVar2[0xe];
          bVar118 = pbVar2[0xf];
          bVar89 = pbVar2[0x11];
          bVar104 = pbVar2[0x12];
          bVar90 = pbVar2[0x15];
          bVar105 = pbVar2[0x16];
          bVar91 = pbVar2[0x19];
          bVar106 = pbVar2[0x1a];
          bVar92 = pbVar2[0x1d];
          bVar107 = pbVar2[0x1e];
          bVar77 = pbVar2[0x20];
          bVar93 = pbVar2[0x21];
          bVar78 = pbVar2[0x24];
          bVar94 = pbVar2[0x25];
          bVar109 = pbVar2[0x26];
          bVar120 = pbVar2[0x27];
          bVar79 = pbVar2[0x28];
          bVar95 = pbVar2[0x29];
          bVar110 = pbVar2[0x2a];
          bVar121 = pbVar2[0x2b];
          bVar80 = pbVar2[0x2c];
          bVar96 = pbVar2[0x2d];
          bVar111 = pbVar2[0x2e];
          bVar122 = pbVar2[0x2f];
          bVar97 = pbVar2[0x31];
          bVar112 = pbVar2[0x32];
          bVar98 = pbVar2[0x35];
          bVar113 = pbVar2[0x36];
          bVar99 = pbVar2[0x39];
          bVar114 = pbVar2[0x3a];
          bVar100 = pbVar2[0x3d];
          bVar115 = pbVar2[0x3e];
          uVar16 = uVar16 - 0x10;
          uVar123 = CONCAT11(0,pbVar13[0x20]);
          auVar29._0_4_ = CONCAT13(0,CONCAT12(bVar81,(ushort)pbVar13[0x23]));
          auVar29[4] = bVar83;
          auVar29[5] = 0;
          auVar29[6] = bVar85;
          auVar29[7] = 0;
          auVar29[8] = pbVar13[0x33];
          auVar29[9] = 0;
          auVar29[10] = pbVar13[0x37];
          auVar29[0xb] = 0;
          auVar29[0xc] = pbVar13[0x3b];
          auVar29[0xd] = 0;
          auVar29[0xe] = pbVar13[0x3f];
          auVar29[0xf] = 0;
          auVar130[2] = bVar26;
          auVar130._0_2_ = uVar123;
          auVar130[3] = 0;
          auVar130[4] = bVar30;
          auVar130[5] = 0;
          auVar130[6] = bVar31;
          auVar130[7] = 0;
          auVar130[8] = pbVar13[0x30];
          auVar130[9] = 0;
          auVar130[10] = pbVar13[0x34];
          auVar130[0xb] = 0;
          auVar130[0xc] = pbVar13[0x38];
          auVar130[0xd] = 0;
          auVar130[0xe] = pbVar13[0x3c];
          auVar130[0xf] = 0;
          auVar135[2] = bVar26;
          auVar135._0_2_ = uVar123;
          auVar135[3] = 0;
          auVar135[4] = bVar30;
          auVar135[5] = 0;
          auVar135[6] = bVar31;
          auVar135[7] = 0;
          auVar135[8] = pbVar13[0x30];
          auVar135[9] = 0;
          auVar135[10] = pbVar13[0x34];
          auVar135[0xb] = 0;
          auVar135[0xc] = pbVar13[0x38];
          auVar135[0xd] = 0;
          auVar135[0xe] = pbVar13[0x3c];
          auVar135[0xf] = 0;
          auVar27 = NEON_ext(auVar130,auVar135,8,1);
          auVar41[1] = 0;
          auVar41[0] = bVar20;
          auVar41[2] = bVar23;
          auVar41[3] = 0;
          auVar41[4] = bVar24;
          auVar41[5] = 0;
          auVar41[6] = bVar25;
          auVar41[7] = 0;
          auVar41[8] = pbVar13[0x10];
          auVar41[9] = 0;
          auVar41[10] = pbVar13[0x14];
          auVar41[0xb] = 0;
          auVar41[0xc] = pbVar13[0x18];
          auVar41[0xd] = 0;
          auVar41[0xe] = pbVar13[0x1c];
          auVar41[0xf] = 0;
          auVar128[1] = 0;
          auVar128[0] = bVar20;
          auVar128[2] = bVar23;
          auVar128[3] = 0;
          auVar128[4] = bVar24;
          auVar128[5] = 0;
          auVar128[6] = bVar25;
          auVar128[7] = 0;
          auVar128[8] = pbVar13[0x10];
          auVar128[9] = 0;
          auVar128[10] = pbVar13[0x14];
          auVar128[0xb] = 0;
          auVar128[0xc] = pbVar13[0x18];
          auVar128[0xd] = 0;
          auVar128[0xe] = pbVar13[0x1c];
          auVar128[0xf] = 0;
          auVar28 = NEON_ext(auVar41,auVar128,8,1);
          auVar66._0_4_ = CONCAT13(0,CONCAT12(bVar120,(ushort)pbVar2[0x23]));
          auVar66[4] = bVar121;
          auVar66[5] = 0;
          auVar66[6] = bVar122;
          auVar66[7] = 0;
          auVar66[8] = pbVar2[0x33];
          auVar66[9] = 0;
          auVar66[10] = pbVar2[0x37];
          auVar66[0xb] = 0;
          auVar66[0xc] = pbVar2[0x3b];
          auVar66[0xd] = 0;
          auVar66[0xe] = pbVar2[0x3f];
          auVar66[0xf] = 0;
          iVar108 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar46)));
          auVar41 = NEON_umull(auVar27._0_8_,0x3000300030003,2);
          auVar128 = NEON_umull(auVar28._0_8_,0x3000300030003,2);
          iVar119 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar36)));
          auVar131._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar37,iVar119))));
          auVar131[8] = ~bVar42;
          auVar131[9] = 0xff;
          auVar131[10] = 0xff;
          auVar131[0xb] = 0xff;
          auVar132[0xc] = ~bVar43;
          auVar132._0_12_ = auVar131;
          auVar132[0xd] = 0xff;
          auVar132[0xe] = 0xff;
          auVar132[0xf] = 0xff;
          auVar28 = NEON_ext(auVar29,auVar29,8,1);
          auVar126[1] = 0;
          auVar126[0] = bVar73;
          auVar126[2] = bVar74;
          auVar126[3] = 0;
          auVar126[4] = bVar75;
          auVar126[5] = 0;
          auVar126[6] = bVar76;
          auVar126[7] = 0;
          auVar126[8] = pbVar13[0x13];
          auVar126[9] = 0;
          auVar126[10] = pbVar13[0x17];
          auVar126[0xb] = 0;
          auVar126[0xc] = pbVar13[0x1b];
          auVar126[0xd] = 0;
          auVar126[0xe] = pbVar13[0x1f];
          auVar126[0xf] = 0;
          auVar82[1] = 0;
          auVar82[0] = bVar73;
          auVar82[2] = bVar74;
          auVar82[3] = 0;
          auVar82[4] = bVar75;
          auVar82[5] = 0;
          auVar82[6] = bVar76;
          auVar82[7] = 0;
          auVar82[8] = pbVar13[0x13];
          auVar82[9] = 0;
          auVar82[10] = pbVar13[0x17];
          auVar82[0xb] = 0;
          auVar82[0xc] = pbVar13[0x1b];
          auVar82[0xd] = 0;
          auVar82[0xe] = pbVar13[0x1f];
          auVar82[0xf] = 0;
          auVar27 = NEON_ext(auVar126,auVar82,8,1);
          auVar138 = NEON_umull(auVar27._0_8_,0x3000300030003,2);
          auVar126 = NEON_umull(auVar28._0_8_,0x3000300030003,2);
          uVar12 = CONCAT11(0,pbVar2[3]);
          iVar38 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar34)));
          uVar21 = CONCAT12(bVar54,(ushort)pbVar13[2]) & 0xffff;
          auVar9[1] = 0;
          auVar9[0] = bVar77;
          auVar9[2] = bVar78;
          auVar9[3] = 0;
          auVar9[4] = bVar79;
          auVar9[5] = 0;
          auVar9[6] = bVar80;
          auVar9[7] = 0;
          auVar9[8] = pbVar2[0x30];
          auVar9[9] = 0;
          auVar9[10] = pbVar2[0x34];
          auVar9[0xb] = 0;
          auVar9[0xc] = pbVar2[0x38];
          auVar9[0xd] = 0;
          auVar9[0xe] = pbVar2[0x3c];
          auVar9[0xf] = 0;
          auVar10[1] = 0;
          auVar10[0] = bVar77;
          auVar10[2] = bVar78;
          auVar10[3] = 0;
          auVar10[4] = bVar79;
          auVar10[5] = 0;
          auVar10[6] = bVar80;
          auVar10[7] = 0;
          auVar10[8] = pbVar2[0x30];
          auVar10[9] = 0;
          auVar10[10] = pbVar2[0x34];
          auVar10[0xb] = 0;
          auVar10[0xc] = pbVar2[0x38];
          auVar10[0xd] = 0;
          auVar10[0xe] = pbVar2[0x3c];
          auVar10[0xf] = 0;
          auVar27 = NEON_ext(auVar9,auVar10,8,1);
          iVar124 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar48)));
          auVar133._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar49,iVar124))));
          auVar133[8] = ~bVar50;
          auVar133[9] = 0xff;
          auVar133[10] = 0xff;
          auVar133[0xb] = 0xff;
          auVar134[0xc] = ~bVar51;
          auVar134._0_12_ = auVar133;
          auVar134[0xd] = 0xff;
          auVar134[0xe] = 0xff;
          auVar134[0xf] = 0xff;
          auVar130 = NEON_umull(auVar27._0_8_,0x3000300030003,2);
          auVar7[1] = 0;
          auVar7[0] = bVar87;
          auVar7[2] = bVar68;
          auVar7[3] = 0;
          auVar7[4] = bVar70;
          auVar7[5] = 0;
          auVar7[6] = bVar72;
          auVar7[7] = 0;
          auVar7[8] = pbVar2[0x10];
          auVar7[9] = 0;
          auVar7[10] = pbVar2[0x14];
          auVar7[0xb] = 0;
          auVar7[0xc] = pbVar2[0x18];
          auVar7[0xd] = 0;
          auVar7[0xe] = pbVar2[0x1c];
          auVar7[0xf] = 0;
          auVar8[1] = 0;
          auVar8[0] = bVar87;
          auVar8[2] = bVar68;
          auVar8[3] = 0;
          auVar8[4] = bVar70;
          auVar8[5] = 0;
          auVar8[6] = bVar72;
          auVar8[7] = 0;
          auVar8[8] = pbVar2[0x10];
          auVar8[9] = 0;
          auVar8[10] = pbVar2[0x14];
          auVar8[0xb] = 0;
          auVar8[0xc] = pbVar2[0x18];
          auVar8[0xd] = 0;
          auVar8[0xe] = pbVar2[0x1c];
          auVar8[0xf] = 0;
          auVar135 = NEON_ext(auVar7,auVar8,8,1);
          iVar136 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~pbVar2[1])));
          auVar137._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar84,iVar136))));
          auVar137[8] = ~bVar86;
          auVar137[9] = 0xff;
          auVar137[10] = 0xff;
          auVar137[0xb] = 0xff;
          auVar139[0xc] = ~bVar88;
          auVar139._0_12_ = auVar137;
          auVar139[0xd] = 0xff;
          auVar139[0xe] = 0xff;
          auVar139[0xf] = 0xff;
          uVar52 = CONCAT12(bVar109,(ushort)pbVar2[0x22]) & 0xffff;
          auVar27 = NEON_ext(auVar66,auVar66,8,1);
          auVar82 = NEON_umull(auVar27._0_8_,0x3000300030003,2);
          auVar27[2] = bVar116;
          auVar27._0_2_ = uVar12;
          auVar27[3] = 0;
          auVar27[4] = bVar117;
          auVar27[5] = 0;
          auVar27[6] = bVar118;
          auVar27[7] = 0;
          auVar27[8] = pbVar2[0x13];
          auVar27[9] = 0;
          auVar27[10] = pbVar2[0x17];
          auVar27[0xb] = 0;
          auVar27[0xc] = pbVar2[0x1b];
          auVar27[0xd] = 0;
          auVar27[0xe] = pbVar2[0x1f];
          auVar27[0xf] = 0;
          auVar28[2] = bVar116;
          auVar28._0_2_ = uVar12;
          auVar28[3] = 0;
          auVar28[4] = bVar117;
          auVar28[5] = 0;
          auVar28[6] = bVar118;
          auVar28[7] = 0;
          auVar28[8] = pbVar2[0x13];
          auVar28[9] = 0;
          auVar28[10] = pbVar2[0x17];
          auVar28[0xb] = 0;
          auVar28[0xc] = pbVar2[0x1b];
          auVar28[0xd] = 0;
          auVar28[0xe] = pbVar2[0x1f];
          auVar28[0xf] = 0;
          auVar27 = NEON_ext(auVar27,auVar28,8,1);
          auVar28 = NEON_umull(auVar135._0_8_,0x3000300030003,2);
          auVar27 = NEON_umull(auVar27._0_8_,0x3000300030003,2);
          uVar53 = CONCAT12(bVar101,(ushort)pbVar2[2]) & 0xffff;
          *pbVar14 = (byte)(((CONCAT12(bVar33,(ushort)bVar32) & 0xffff) +
                             (CONCAT12(bVar24,CONCAT11(bVar23,bVar20)) & 0xff) * 3 + 2 >> 2) * 3 +
                            ((CONCAT12(bVar84,(ushort)pbVar2[1]) & 0xffff) +
                             (CONCAT12(bVar70,CONCAT11(bVar68,bVar87)) & 0xff) * 3 + 2 >> 2) + 2 >>
                           2);
          pbVar14[1] = (byte)((uVar21 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar32))) >> 1) *
                              3 + (uVar53 - iVar136 >> 1) + 2 >> 2);
          pbVar14[2] = (byte)((uVar21 + (CONCAT12(bVar75,CONCAT11(bVar74,bVar73)) & 0xff) * 3 + 2 >>
                              2) * 3 + (uVar53 + (uint)uVar12 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[3] = (byte)(((uint)bVar33 + (uint)bVar23 * 3 + 2 >> 2) * 3 +
                              ((uint)bVar84 + (uint)bVar68 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[4] = (byte)(((uint)bVar54 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar33)))
                              >> 1) * 3 +
                              ((uint)bVar101 - (int)((ulong)auVar137._0_8_ >> 0x20) >> 1) + 2 >> 2);
          pbVar14[5] = (byte)(((uint)bVar54 + (uint)bVar74 * 3 + 2 >> 2) * 3 +
                              ((uint)bVar101 + (uint)bVar116 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[6] = (byte)(((uint)bVar34 + (uint)bVar24 * 3 + 2 >> 2) * 3 +
                              ((uint)bVar86 + (uint)bVar70 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[7] = (byte)(((uint)bVar55 - iVar38 >> 1) * 3 +
                              ((uint)bVar102 - auVar137._8_4_ >> 1) + 2 >> 2);
          pbVar14[8] = (byte)(((uint)bVar55 + (uint)bVar75 * 3 + 2 >> 2) * 3 +
                              ((uint)bVar102 + (uint)bVar117 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[9] = (byte)(((uint)bVar35 + (uint)bVar25 * 3 + 2 >> 2) * 3 +
                              ((uint)bVar88 + (uint)bVar72 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[10] = (byte)(((uint)bVar56 -
                                (int)(CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar35,
                                                  iVar38)))) >> 0x20) >> 1) * 3 +
                               ((uint)bVar103 - auVar139._12_4_ >> 1) + 2 >> 2);
          pbVar14[0xb] = (byte)(((uint)bVar56 + (uint)bVar76 * 3 + 2 >> 2) * 3 +
                                ((uint)bVar103 + (uint)bVar118 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0xc] = (byte)(((((auVar128._0_4_ + (uint)bVar36 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                                  (auVar28._0_4_ + (CONCAT12(bVar90,(ushort)bVar89) & 0xffff) + 2 >>
                                  2) & 0xffff) + 2 & 0xffff) >> 2);
          pbVar14[0xd] = (byte)((((((CONCAT12(bVar58,(ushort)bVar57) & 0xffff) - iVar119 >> 1 &
                                   0xffffff) * 3 & 0xffffff) +
                                  ((CONCAT12(bVar105,(ushort)bVar104) & 0xffff) -
                                   CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar89))) >> 1) &
                                 0xffffff) + 2 & 0xffffff) >> 2);
          pbVar14[0xe] = (byte)((auVar138._0_4_ + (CONCAT12(bVar58,(ushort)bVar57) & 0xffff) + 2 >>
                                2) * 3 + (auVar27._0_4_ +
                                          (CONCAT12(bVar105,(ushort)bVar104) & 0xffff) + 2 >> 2) + 2
                               >> 2);
          pbVar14[0xf] = (byte)(((((auVar128._4_4_ + (uint)bVar37 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                                  (auVar28._4_4_ + (uint)bVar90 + 2 >> 2) & 0xffff) + 2 & 0xffff) >>
                               2);
          pbVar14[0x10] =
               (byte)((((((uint)bVar58 - (int)((ulong)auVar131._0_8_ >> 0x20) >> 1 & 0xffffff) * 3 &
                        0xffffff) +
                        ((uint)(ushort)bVar105 -
                         CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar90))) >> 1) & 0xffffff) + 2
                      & 0xffffff) >> 2);
          pbVar14[0x11] =
               (byte)((auVar138._4_4_ + (uint)bVar58 + 2 >> 2) * 3 +
                      (auVar27._4_4_ + (uint)(ushort)bVar105 + 2 >> 2) + 2 >> 2);
          pbVar14[0x12] =
               (byte)(((((auVar128._8_4_ + (uint)bVar42 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                        (auVar28._8_4_ + (uint)bVar91 + 2 >> 2) & 0xffff) + 2 & 0xffff) >> 2);
          pbVar14[0x13] =
               (byte)((((uint)bVar59 - auVar131._8_4_ >> 1) * 3 +
                       ((uint)(ushort)bVar106 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar91)))
                       >> 1) + 2 & 0xffffff) >> 2);
          pbVar14[0x14] =
               (byte)((auVar138._8_4_ + (uint)bVar59 + 2 >> 2) * 3 +
                      (auVar27._8_4_ + (uint)(ushort)bVar106 + 2 >> 2) + 2 >> 2);
          pbVar14[0x15] =
               (byte)(((((auVar128._12_4_ + (uint)bVar43 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                        (auVar28._12_4_ + (uint)bVar92 + 2 >> 2) & 0xffff) + 2 & 0xffff) >> 2);
          pbVar14[0x16] =
               (byte)((((uint)bVar60 - auVar132._12_4_ >> 1) * 3 +
                       ((uint)bVar107 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar92))) >> 1) +
                       2 & 0xffffff) >> 2);
          pbVar14[0x17] =
               (byte)((auVar138._12_4_ + (uint)bVar60 + 2 >> 2) * 3 +
                      (auVar27._12_4_ + (uint)bVar107 + 2 >> 2) + 2 >> 2);
          pbVar14[0x18] =
               (byte)(((CONCAT12(bVar45,(ushort)bVar44) & 0xffff) + (uint)uVar123 * 3 + 2 >> 2) * 3
                      + ((CONCAT12(bVar94,(ushort)bVar93) & 0xffff) + (uint)bVar77 * 3 + 2 >> 2) + 2
                     >> 2);
          pbVar14[0x19] =
               (byte)(((((CONCAT12(bVar62,(ushort)bVar61) & 0xffff) -
                         CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar44))) >> 1 & 0xffff) * 3 &
                       0xffff) + (uVar52 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar93))) >> 1
                                 ) & 0xffff) + 2 >> 2);
          pbVar14[0x1a] =
               (byte)(((CONCAT12(bVar62,(ushort)bVar61) & 0xffff) + (auVar29._0_4_ & 0xffff) * 3 + 2
                      >> 2) * 3 + (uVar52 + (auVar66._0_4_ & 0xffff) * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0x1b] =
               (byte)(((uint)bVar45 + (uint)bVar26 * 3 + 2 >> 2) * 3 +
                      ((uint)bVar94 + (uint)bVar78 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0x1c] =
               (byte)(((uint)(ushort)bVar62 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar45)))
                       >> 1 & 0xffffff) * 3 +
                      ((uint)bVar109 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar94))) >> 1) +
                      2 >> 2);
          pbVar14[0x1d] =
               (byte)(((uint)(ushort)bVar62 + (uint)bVar81 * 3 + 2 >> 2) * 3 +
                      ((uint)bVar109 + (uint)bVar120 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0x1e] =
               (byte)(((uint)bVar46 + (uint)bVar30 * 3 + 2 >> 2) * 3 +
                      ((uint)bVar95 + (uint)bVar79 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0x1f] =
               (byte)(((uint)bVar63 - iVar108 >> 1) * 3 +
                      ((uint)bVar110 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar95))) >> 1) +
                      2 >> 2);
          pbVar14[0x20] =
               (byte)(((uint)bVar63 + (uint)bVar83 * 3 + 2 >> 2) * 3 +
                      ((uint)bVar110 + (uint)bVar121 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0x21] =
               (byte)(((uint)bVar47 + (uint)bVar31 * 3 + 2 >> 2) * 3 +
                      ((uint)bVar96 + (uint)bVar80 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0x22] =
               (byte)(((uint)bVar64 -
                       (int)(CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar47,iVar108))))
                            >> 0x20) >> 1) * 3 +
                      ((uint)bVar111 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar96))) >> 1) +
                      2 >> 2);
          pbVar14[0x23] =
               (byte)(((uint)bVar64 + (uint)bVar85 * 3 + 2 >> 2) * 3 +
                      ((uint)bVar111 + (uint)bVar122 * 3 + 2 >> 2) + 2 >> 2);
          pbVar14[0x24] =
               (byte)(((((auVar41._0_4_ + (uint)bVar48 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                        (auVar130._0_4_ + (CONCAT12(bVar98,(ushort)bVar97) & 0xffff) + 2 >> 2) &
                       0xffff) + 2 & 0xffff) >> 2);
          pbVar14[0x25] =
               (byte)((((((CONCAT12(bVar67,(ushort)bVar65) & 0xffff) - iVar124 >> 1 & 0xffffff) * 3
                        & 0xffffff) +
                        ((uint)bVar112 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar97))) >> 1)
                       & 0xffffff) + 2 & 0xffffff) >> 2);
          pbVar14[0x26] =
               (byte)((auVar126._0_4_ + (CONCAT12(bVar67,(ushort)bVar65) & 0xffff) + 2 >> 2) * 3 +
                      (auVar82._0_4_ + (uint)bVar112 + 2 >> 2) + 2 >> 2);
          pbVar14[0x27] =
               (byte)(((((auVar41._4_4_ + (uint)bVar49 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                        (auVar130._4_4_ + (uint)bVar98 + 2 >> 2) & 0xffff) + 2 & 0xffff) >> 2);
          pbVar14[0x28] =
               (byte)((((((uint)bVar67 - (int)((ulong)auVar133._0_8_ >> 0x20) >> 1 & 0xffffff) * 3 &
                        0xffffff) +
                        ((uint)bVar113 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar98))) >> 1)
                       & 0xffffff) + 2 & 0xffffff) >> 2);
          pbVar14[0x29] =
               (byte)((auVar126._4_4_ + (uint)bVar67 + 2 >> 2) * 3 +
                      (auVar82._4_4_ + (uint)bVar113 + 2 >> 2) + 2 >> 2);
          pbVar14[0x2a] =
               (byte)(((((auVar41._8_4_ + (uint)bVar50 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                        (auVar130._8_4_ + (uint)bVar99 + 2 >> 2) & 0xffff) + 2 & 0xffff) >> 2);
          pbVar14[0x2b] =
               (byte)((((((uint)bVar69 - auVar133._8_4_ >> 1 & 0xffffff) * 3 & 0xffffff) +
                        ((uint)bVar114 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar99))) >> 1)
                       & 0xffffff) + 2 & 0xffffff) >> 2);
          pbVar14[0x2c] =
               (byte)((auVar126._8_4_ + (uint)bVar69 + 2 >> 2) * 3 +
                      (auVar82._8_4_ + (uint)bVar114 + 2 >> 2) + 2 >> 2);
          pbVar14[0x2d] =
               (byte)(((((auVar41._12_4_ + (uint)bVar51 + 2 >> 2 & 0xffff) * 3 & 0xffff) +
                        (auVar130._12_4_ + (uint)bVar100 + 2 >> 2) & 0xffff) + 2 & 0xffff) >> 2);
          pbVar14[0x2e] =
               (byte)((((((uint)bVar71 - auVar134._12_4_ >> 1 & 0xffffff) * 3 & 0xffffff) +
                        ((uint)bVar115 - CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar100))) >> 1)
                       & 0xffffff) + 2 & 0xffffff) >> 2);
          pbVar14[0x2f] =
               (byte)((auVar126._12_4_ + (uint)bVar71 + 2 >> 2) * 3 +
                      (auVar82._12_4_ + (uint)bVar115 + 2 >> 2) + 2 >> 2);
          pbVar14 = pbVar14 + 0x30;
          pbVar13 = pbVar13 + 0x40;
        } while (uVar16 != 0);
        if (uVar17 == uVar1) {
          return;
        }
        if ((uVar1 >> 3 & 1) == 0) {
          iVar108 = (int)uVar17 * 3;
          pbVar15 = pbVar15 + uVar17 * 4;
          param_1 = param_1 + uVar17 * 4;
          param_3 = param_3 + uVar17 * 3;
          goto LAB_001eade8;
        }
      }
      uVar16 = (ulong)(uVar3 / 3 + 1);
      uVar19 = uVar16 & 0x7ffffff8;
      pbVar14 = param_1 + uVar17 * 4;
      pbVar13 = param_3 + uVar17 * 3;
      param_3 = param_3 + uVar19 * 3;
      iVar108 = (int)uVar19 * 3;
      lVar18 = uVar17 - uVar19;
      param_1 = param_1 + uVar19 * 4;
      pbVar15 = pbVar15 + uVar19 * 4;
      do {
        bVar20 = *pbVar14;
        bVar26 = pbVar14[1];
        bVar37 = pbVar14[2];
        bVar23 = pbVar14[4];
        bVar30 = pbVar14[5];
        bVar42 = pbVar14[6];
        bVar49 = pbVar14[7];
        bVar24 = pbVar14[8];
        bVar31 = pbVar14[9];
        bVar43 = pbVar14[10];
        bVar50 = pbVar14[0xb];
        bVar25 = pbVar14[0xc];
        bVar32 = pbVar14[0xd];
        bVar44 = pbVar14[0xe];
        bVar51 = pbVar14[0xf];
        bVar33 = pbVar14[0x11];
        bVar45 = pbVar14[0x12];
        bVar34 = pbVar14[0x15];
        bVar46 = pbVar14[0x16];
        bVar35 = pbVar14[0x19];
        bVar47 = pbVar14[0x1a];
        bVar36 = pbVar14[0x1d];
        bVar48 = pbVar14[0x1e];
        pbVar2 = pbVar14 + param_2;
        bVar57 = pbVar2[1];
        bVar65 = pbVar2[2];
        bVar81 = pbVar2[3];
        bVar54 = pbVar2[4];
        bVar58 = pbVar2[5];
        bVar67 = pbVar2[6];
        bVar83 = pbVar2[7];
        bVar55 = pbVar2[8];
        bVar59 = pbVar2[9];
        bVar69 = pbVar2[10];
        bVar85 = pbVar2[0xb];
        bVar56 = pbVar2[0xc];
        bVar60 = pbVar2[0xd];
        bVar71 = pbVar2[0xe];
        bVar87 = pbVar2[0xf];
        bVar61 = pbVar2[0x11];
        bVar73 = pbVar2[0x12];
        bVar62 = pbVar2[0x15];
        bVar74 = pbVar2[0x16];
        bVar63 = pbVar2[0x19];
        bVar75 = pbVar2[0x1a];
        bVar64 = pbVar2[0x1d];
        bVar76 = pbVar2[0x1e];
        lVar18 = lVar18 + 8;
        auVar22._0_4_ = CONCAT13(0,CONCAT12(bVar49,(ushort)pbVar14[3]));
        auVar22[4] = bVar50;
        auVar22[5] = 0;
        auVar22[6] = bVar51;
        auVar22[7] = 0;
        auVar22[8] = pbVar14[0x13];
        auVar22[9] = 0;
        auVar22[10] = pbVar14[0x17];
        auVar22[0xb] = 0;
        auVar22[0xc] = pbVar14[0x1b];
        auVar22[0xd] = 0;
        auVar22[0xe] = pbVar14[0x1f];
        auVar22[0xf] = 0;
        auVar138[1] = 0;
        auVar138[0] = bVar20;
        auVar138[2] = bVar23;
        auVar138[3] = 0;
        auVar138[4] = bVar24;
        auVar138[5] = 0;
        auVar138[6] = bVar25;
        auVar138[7] = 0;
        auVar138[8] = pbVar14[0x10];
        auVar138[9] = 0;
        auVar138[10] = pbVar14[0x14];
        auVar138[0xb] = 0;
        auVar138[0xc] = pbVar14[0x18];
        auVar138[0xd] = 0;
        auVar138[0xe] = pbVar14[0x1c];
        auVar138[0xf] = 0;
        auVar4[1] = 0;
        auVar4[0] = bVar20;
        auVar4[2] = bVar23;
        auVar4[3] = 0;
        auVar4[4] = bVar24;
        auVar4[5] = 0;
        auVar4[6] = bVar25;
        auVar4[7] = 0;
        auVar4[8] = pbVar14[0x10];
        auVar4[9] = 0;
        auVar4[10] = pbVar14[0x14];
        auVar4[0xb] = 0;
        auVar4[0xc] = pbVar14[0x18];
        auVar4[0xd] = 0;
        auVar4[0xe] = pbVar14[0x1c];
        auVar4[0xf] = 0;
        auVar27 = NEON_ext(auVar138,auVar4,8,1);
        auVar126 = NEON_ext(auVar22,auVar22,8,1);
        uVar11 = (uint6)CONCAT14(bVar34,(uint)CONCAT12(bVar34,(ushort)bVar33)) & 0xffff0000ffff;
        auVar129._0_4_ = CONCAT13(0,CONCAT12(bVar54,(ushort)*pbVar2));
        auVar129[4] = bVar55;
        auVar129[5] = 0;
        auVar129[6] = bVar56;
        auVar129[7] = 0;
        auVar129[8] = pbVar2[0x10];
        auVar129[9] = 0;
        auVar129[10] = pbVar2[0x14];
        auVar129[0xb] = 0;
        auVar129[0xc] = pbVar2[0x18];
        auVar129[0xd] = 0;
        auVar129[0xe] = pbVar2[0x1c];
        auVar129[0xf] = 0;
        auVar28 = NEON_umull(auVar27._0_8_,0x3000300030003,2);
        auVar126 = NEON_umull(auVar126._0_8_,0x3000300030003,2);
        iVar38 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~(byte)uVar11)));
        auVar39._0_8_ =
             CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~(byte)(uVar11 >> 0x20),iVar38))));
        auVar39[8] = ~bVar35;
        auVar39[9] = 0xff;
        auVar39[10] = 0xff;
        auVar39[0xb] = 0xff;
        auVar40[0xc] = ~bVar36;
        auVar40._0_12_ = auVar39;
        auVar40[0xd] = 0xff;
        auVar40[0xe] = 0xff;
        auVar40[0xf] = 0xff;
        auVar82 = NEON_ext(auVar129,auVar129,8,1);
        auVar5[1] = 0;
        auVar5[0] = bVar81;
        auVar5[2] = bVar83;
        auVar5[3] = 0;
        auVar5[4] = bVar85;
        auVar5[5] = 0;
        auVar5[6] = bVar87;
        auVar5[7] = 0;
        auVar5[8] = pbVar2[0x13];
        auVar5[9] = 0;
        auVar5[10] = pbVar2[0x17];
        auVar5[0xb] = 0;
        auVar5[0xc] = pbVar2[0x1b];
        auVar5[0xd] = 0;
        auVar5[0xe] = pbVar2[0x1f];
        auVar5[0xf] = 0;
        auVar6[1] = 0;
        auVar6[0] = bVar81;
        auVar6[2] = bVar83;
        auVar6[3] = 0;
        auVar6[4] = bVar85;
        auVar6[5] = 0;
        auVar6[6] = bVar87;
        auVar6[7] = 0;
        auVar6[8] = pbVar2[0x13];
        auVar6[9] = 0;
        auVar6[10] = pbVar2[0x17];
        auVar6[0xb] = 0;
        auVar6[0xc] = pbVar2[0x1b];
        auVar6[0xd] = 0;
        auVar6[0xe] = pbVar2[0x1f];
        auVar6[0xf] = 0;
        auVar27 = NEON_ext(auVar5,auVar6,8,1);
        auVar82 = NEON_umull(auVar82._0_8_,0x3000300030003,2);
        iVar119 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar59)));
        auVar27 = NEON_umull(auVar27._0_8_,0x3000300030003,2);
        iVar124 = CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar61)));
        auVar125._0_8_ = CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar62,iVar124))));
        auVar125[8] = ~bVar63;
        auVar125[9] = 0xff;
        auVar125[10] = 0xff;
        auVar125[0xb] = 0xff;
        auVar127[0xc] = ~bVar64;
        auVar127._0_12_ = auVar125;
        auVar127[0xd] = 0xff;
        auVar127[0xe] = 0xff;
        auVar127[0xf] = 0xff;
        *pbVar13 = (byte)(((CONCAT12(bVar30,(ushort)bVar26) & 0xffff) +
                           (CONCAT12(bVar24,CONCAT11(bVar23,bVar20)) & 0xff) * 3 + 2 >> 2) * 3 +
                          ((CONCAT12(bVar58,(ushort)bVar57) & 0xffff) +
                           (auVar129._0_4_ & 0xffff) * 3 + 2 >> 2) + 2 >> 2);
        pbVar13[1] = (byte)((((((CONCAT12(bVar42,(ushort)bVar37) & 0xffff) -
                                CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar26))) >> 1 & 0xffff)
                               * 3 & 0xffff) +
                              ((CONCAT12(bVar67,(ushort)bVar65) & 0xffff) -
                               CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar57))) >> 1) & 0xffff)
                             + 2 & 0xffff) >> 2);
        pbVar13[2] = (byte)(((CONCAT12(bVar42,(ushort)bVar37) & 0xffff) +
                             (auVar22._0_4_ & 0xffff) * 3 + 2 >> 2) * 3 +
                            ((CONCAT12(bVar67,(ushort)bVar65) & 0xffff) +
                             (CONCAT12(bVar85,CONCAT11(bVar83,bVar81)) & 0xff) * 3 + 2 >> 2) + 2 >>
                           2);
        pbVar13[3] = (byte)(((uint)bVar30 + (uint)bVar23 * 3 + 2 >> 2) * 3 +
                            ((uint)bVar58 + (uint)bVar54 * 3 + 2 >> 2) + 2 >> 2);
        pbVar13[4] = (byte)((((((uint)(ushort)bVar42 -
                                CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar30))) >> 1 & 0xffff)
                               * 3 & 0xffff) +
                              ((uint)(ushort)bVar67 -
                               CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar58))) >> 1) & 0xffff)
                             + 2 & 0xffff) >> 2);
        pbVar13[5] = (byte)(((uint)(ushort)bVar42 + (uint)bVar49 * 3 + 2 >> 2) * 3 +
                            ((uint)(ushort)bVar67 + (uint)bVar83 * 3 + 2 >> 2) + 2 >> 2);
        pbVar13[6] = (byte)(((uint)bVar31 + (uint)bVar24 * 3 + 2 >> 2) * 3 +
                            ((uint)bVar59 + (uint)bVar55 * 3 + 2 >> 2) + 2 >> 2);
        pbVar13[7] = (byte)((((((uint)(ushort)bVar43 -
                                CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar31))) >> 1 & 0xffff)
                               * 3 & 0xffff) + ((uint)bVar69 - iVar119 >> 1) & 0xffff) + 2 & 0xffff)
                           >> 2);
        pbVar13[8] = (byte)(((uint)(ushort)bVar43 + (uint)bVar50 * 3 + 2 >> 2) * 3 +
                            ((uint)bVar69 + (uint)bVar85 * 3 + 2 >> 2) + 2 >> 2);
        pbVar13[9] = (byte)(((uint)bVar32 + (uint)bVar25 * 3 + 2 >> 2) * 3 +
                            ((uint)bVar60 + (uint)bVar56 * 3 + 2 >> 2) + 2 >> 2);
        pbVar13[10] = (byte)((((((uint)(ushort)bVar44 -
                                 CONCAT13(0xff,CONCAT12(0xff,CONCAT11(0xff,~bVar32))) >> 1 & 0xffff)
                                * 3 & 0xffff) +
                               ((uint)bVar71 -
                                (int)(CONCAT17(0xff,CONCAT16(0xff,CONCAT15(0xff,CONCAT14(~bVar60,
                                                  iVar119)))) >> 0x20) >> 1) & 0xffff) + 2 & 0xffff)
                            >> 2);
        pbVar13[0xb] = (byte)(((uint)(ushort)bVar44 + (uint)bVar51 * 3 + 2 >> 2) * 3 +
                              ((uint)bVar71 + (uint)bVar87 * 3 + 2 >> 2) + 2 >> 2);
        pbVar13[0xc] = (byte)((auVar28._0_4_ + (CONCAT12(bVar34,(ushort)bVar33) & 0xffff) + 2 >> 2)
                              * 3 + (auVar82._0_4_ + (uint)bVar61 + 2 >> 2) + 2 >> 2);
        pbVar13[0xd] = (byte)(((CONCAT12(bVar46,(ushort)bVar45) & 0xffff) - iVar38 >> 1) * 3 +
                              ((uint)bVar73 - iVar124 >> 1) + 2 >> 2);
        pbVar13[0xe] = (byte)(((auVar126._0_4_ + (CONCAT12(bVar46,(ushort)bVar45) & 0xffff) + 2 >> 2
                               ) * 3 + (auVar27._0_4_ + (uint)bVar73 + 2 >> 2) + 2 & 0xffffff) >> 2)
        ;
        pbVar13[0xf] = (byte)((auVar28._4_4_ + (uint)bVar34 + 2 >> 2) * 3 +
                              (auVar82._4_4_ + (uint)bVar62 + 2 >> 2) + 2 >> 2);
        pbVar13[0x10] =
             (byte)(((uint)(ushort)bVar46 - (int)((ulong)auVar39._0_8_ >> 0x20) >> 1) * 3 +
                    ((uint)bVar74 - (int)((ulong)auVar125._0_8_ >> 0x20) >> 1) + 2 >> 2);
        pbVar13[0x11] =
             (byte)(((auVar126._4_4_ + (uint)(ushort)bVar46 + 2 >> 2) * 3 +
                     (auVar27._4_4_ + (uint)bVar74 + 2 >> 2) + 2 & 0xffffff) >> 2);
        pbVar13[0x12] =
             (byte)((auVar28._8_4_ + (uint)bVar35 + 2 >> 2) * 3 +
                    (auVar82._8_4_ + (uint)bVar63 + 2 >> 2) + 2 >> 2);
        pbVar13[0x13] =
             (byte)(((uint)(ushort)bVar47 - auVar39._8_4_ >> 1) * 3 +
                    ((uint)bVar75 - auVar125._8_4_ >> 1) + 2 >> 2);
        pbVar13[0x14] =
             (byte)(((auVar126._8_4_ + (uint)(ushort)bVar47 + 2 >> 2) * 3 +
                     (auVar27._8_4_ + (uint)bVar75 + 2 >> 2) + 2 & 0xffffff) >> 2);
        pbVar13[0x15] =
             (byte)((auVar28._12_4_ + (uint)bVar36 + 2 >> 2) * 3 +
                    (auVar82._12_4_ + (uint)bVar64 + 2 >> 2) + 2 >> 2);
        pbVar13[0x16] =
             (byte)(((uint)bVar48 - auVar40._12_4_ >> 1) * 3 + ((uint)bVar76 - auVar127._12_4_ >> 1)
                    + 2 >> 2);
        pbVar13[0x17] =
             (byte)(((auVar126._12_4_ + (uint)bVar48 + 2 >> 2) * 3 +
                     (auVar27._12_4_ + (uint)bVar76 + 2 >> 2) + 2 & 0xffffff) >> 2);
        pbVar13 = pbVar13 + 0x18;
        pbVar14 = pbVar14 + 0x20;
      } while (lVar18 != 0);
      if (uVar19 == uVar16) {
        return;
      }
    }
  }
LAB_001eade8:
  do {
    bVar20 = *param_1;
    bVar23 = param_1[3];
    bVar24 = param_1[1];
    bVar25 = param_1[2];
    bVar26 = *pbVar15;
    bVar30 = pbVar15[1];
    bVar31 = pbVar15[2];
    bVar32 = pbVar15[3];
    iVar108 = iVar108 + 3;
    param_3[1] = (byte)(((uint)bVar24 + (uint)bVar25 + 1 >> 1) * 3 +
                        ((uint)bVar30 + (uint)bVar31 + 1 >> 1) + 2 >> 2);
    param_1 = param_1 + 4;
    pbVar15 = pbVar15 + 4;
    *param_3 = (byte)(((uint)bVar24 + (uint)bVar20 * 3 + 2 >> 2) * 3 +
                      ((uint)bVar30 + (uint)bVar26 * 3 + 2 >> 2) + 2 >> 2);
    param_3[2] = (byte)(((uint)bVar25 + (uint)bVar23 * 3 + 2 >> 2) * 3 +
                        ((uint)bVar31 + (uint)bVar32 * 3 + 2 >> 2) + 2 >> 2);
    param_3 = param_3 + 3;
  } while (iVar108 < param_4);
  return;
}

