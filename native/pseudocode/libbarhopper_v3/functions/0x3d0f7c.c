// rea decompile_all
// name: FUN_003d0f7c
// address: 0x3d0f7c
// body: available
// range: 0x3d0f7c-0x3d145f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003d0f7c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 *param_4)

{
  int *piVar1;
  unkbyte9 *pVar2;
  undefined1 (*pauVar3) [12];
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  byte bVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined4 uVar14;
  undefined1 auVar15 [16];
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
  undefined8 uVar28;
  short sVar29;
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
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  uint uVar44;
  undefined1 (*pauVar45) [16];
  undefined8 *puVar46;
  int iVar47;
  int *piVar48;
  undefined1 (*pauVar49) [16];
  uint uVar50;
  ulong uVar51;
  undefined1 (*pauVar52) [16];
  undefined8 *puVar53;
  int *piVar54;
  ulong uVar55;
  ulong uVar56;
  int *piVar57;
  undefined8 *puVar58;
  undefined1 uVar59;
  undefined1 uVar60;
  undefined1 uVar61;
  undefined1 uVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined8 uVar83;
  int iVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 auVar89 [16];
  undefined1 auVar90 [16];
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  undefined1 auVar93 [16];
  undefined1 auVar94 [16];
  undefined1 auVar95 [16];
  undefined1 auVar96 [16];
  undefined1 auVar97 [16];
  undefined1 auVar98 [16];
  undefined1 auVar99 [16];
  undefined1 auVar100 [16];
  undefined1 auVar101 [16];
  undefined1 auVar102 [16];
  
  uVar83 = param_3._8_8_;
  pauVar52 = (undefined1 (*) [16])param_4[3];
  puVar53 = (undefined8 *)param_4[6];
  piVar54 = (int *)param_4[7];
  uVar56 = (ulong)*(uint *)((long)param_4 + 0x54);
  iVar4 = *(int *)(param_4 + 0xc);
  cVar10 = *(char *)((long)param_4 + 0x81);
  piVar1 = (int *)((long)param_4 + 0xa4);
  pauVar49 = (undefined1 (*) [16])param_4[3];
  uVar50 = *(uint *)(param_4 + 0xb);
  iVar5 = *(int *)((long)param_4 + 0x5c);
  uVar6 = *(uint *)(param_4 + 0xd);
  uVar7 = *(uint *)((long)param_4 + 0x6c);
  uVar51 = (ulong)*(uint *)(param_4 + 0xe);
  iVar8 = *(int *)((long)param_4 + 0x74);
  uVar59 = pauVar52[1][0];
  uVar60 = pauVar52[1][1];
  uVar61 = pauVar52[1][2];
  uVar62 = pauVar52[1][3];
  uVar63 = pauVar52[1][4];
  uVar64 = pauVar52[1][5];
  uVar65 = pauVar52[1][6];
  uVar66 = pauVar52[1][7];
  uVar67 = pauVar52[1][8];
  uVar68 = pauVar52[1][9];
  uVar69 = pauVar52[1][10];
  uVar70 = pauVar52[1][0xb];
  uVar71 = pauVar52[1][0xc];
  uVar72 = pauVar52[1][0xd];
  uVar73 = pauVar52[1][0xe];
  uVar74 = pauVar52[1][0xf];
  uVar75 = *(undefined1 *)puVar53;
  uVar76 = *(undefined1 *)((long)puVar53 + 1);
  uVar77 = *(undefined1 *)((long)puVar53 + 2);
  uVar78 = *(undefined1 *)((long)puVar53 + 3);
  uVar79 = *(undefined1 *)((long)puVar53 + 4);
  uVar80 = *(undefined1 *)((long)puVar53 + 5);
  uVar81 = *(undefined1 *)((long)puVar53 + 6);
  uVar82 = *(undefined1 *)((long)puVar53 + 7);
  auVar89._8_8_ = uVar83;
  auVar89._0_8_ = *puVar53;
  uVar14 = SIMD_PIECE(auVar89,0);
  auVar89 = NEON_sdot(*pauVar52,uVar14,1);
  piVar57 = piVar54;
  uVar44 = *(uint *)(param_4 + 10);
  do {
    uVar55 = (ulong)uVar44;
    iVar47 = 4;
    pauVar45 = pauVar52;
    puVar46 = puVar53;
    if (iVar8 != 4) {
      do {
        puVar58 = puVar46 + 4;
        iVar47 = iVar47 + 4;
        auVar16[1] = uVar76;
        auVar16[0] = uVar75;
        auVar16[2] = uVar77;
        auVar16[3] = uVar78;
        auVar16[4] = uVar79;
        auVar16[5] = uVar80;
        auVar16[6] = uVar81;
        auVar16[7] = uVar82;
        auVar16._8_8_ = uVar83;
        uVar14 = SIMD_PIECE(auVar16,0);
        auVar98[1] = uVar60;
        auVar98[0] = uVar59;
        auVar98[2] = uVar61;
        auVar98[3] = uVar62;
        auVar98[4] = uVar63;
        auVar98[5] = uVar64;
        auVar98[6] = uVar65;
        auVar98[7] = uVar66;
        auVar98[8] = uVar67;
        auVar98[9] = uVar68;
        auVar98[10] = uVar69;
        auVar98[0xb] = uVar70;
        auVar98[0xc] = uVar71;
        auVar98[0xd] = uVar72;
        auVar98[0xe] = uVar73;
        auVar98[0xf] = uVar74;
        NEON_sdot(auVar98,uVar14,1);
        uVar75 = *(undefined1 *)puVar58;
        uVar76 = *(undefined1 *)((long)puVar46 + 0x21);
        uVar77 = *(undefined1 *)((long)puVar46 + 0x22);
        uVar78 = *(undefined1 *)((long)puVar46 + 0x23);
        uVar79 = *(undefined1 *)((long)puVar46 + 0x24);
        uVar80 = *(undefined1 *)((long)puVar46 + 0x25);
        uVar81 = *(undefined1 *)((long)puVar46 + 0x26);
        uVar82 = *(undefined1 *)((long)puVar46 + 0x27);
        auVar17._8_8_ = uVar83;
        auVar17._0_8_ = *puVar58;
        uVar14 = SIMD_PIECE(auVar17,0);
        auVar89 = NEON_sdot(pauVar45[2],uVar14,1);
        uVar59 = pauVar45[3][0];
        uVar60 = pauVar45[3][1];
        uVar61 = pauVar45[3][2];
        uVar62 = pauVar45[3][3];
        uVar63 = pauVar45[3][4];
        uVar64 = pauVar45[3][5];
        uVar65 = pauVar45[3][6];
        uVar66 = pauVar45[3][7];
        uVar67 = pauVar45[3][8];
        uVar68 = pauVar45[3][9];
        uVar69 = pauVar45[3][10];
        uVar70 = pauVar45[3][0xb];
        uVar71 = pauVar45[3][0xc];
        uVar72 = pauVar45[3][0xd];
        uVar73 = pauVar45[3][0xe];
        uVar74 = pauVar45[3][0xf];
        pauVar45 = pauVar45 + 2;
        puVar46 = puVar58;
      } while (iVar47 < iVar8);
    }
    auVar91[1] = uVar76;
    auVar91[0] = uVar75;
    auVar91[2] = uVar77;
    auVar91[3] = uVar78;
    auVar91[4] = uVar79;
    auVar91[5] = uVar80;
    auVar91[6] = uVar81;
    auVar91[7] = uVar82;
    auVar91._8_8_ = uVar83;
    uVar14 = SIMD_PIECE(auVar91,0);
    auVar15[1] = uVar60;
    auVar15[0] = uVar59;
    auVar15[2] = uVar61;
    auVar15[3] = uVar62;
    auVar15[4] = uVar63;
    auVar15[5] = uVar64;
    auVar15[6] = uVar65;
    auVar15[7] = uVar66;
    auVar15[8] = uVar67;
    auVar15[9] = uVar68;
    auVar15[10] = uVar69;
    auVar15[0xb] = uVar70;
    auVar15[0xc] = uVar71;
    auVar15[0xd] = uVar72;
    auVar15[0xe] = uVar73;
    auVar15[0xf] = uVar74;
    auVar98 = NEON_sdot(auVar15,uVar14,1);
    if ((int)uVar44 < (int)uVar50) {
      pauVar52 = (undefined1 (*) [16])(*pauVar52 + (ulong)uVar6 * 8);
    }
    else {
      pauVar52 = pauVar49;
      if ((int)uVar56 < iVar5) {
        puVar53 = puVar53 + uVar7;
      }
    }
    uVar14 = *(undefined4 *)(param_4 + 9);
    iVar47 = *(int *)((long)param_4 + 0x4c);
    bVar11 = *(byte *)(param_4 + 0x10);
    pVar2 = (unkbyte9 *)param_4[4];
    if ((bVar11 & 8) != 0) {
      pVar2 = (unkbyte9 *)((long)param_4[4] + uVar55 * 4);
    }
    piVar48 = (int *)*param_4;
    if ((bVar11 & 1) != 0) {
      piVar48 = (int *)*param_4 + uVar55;
    }
    auVar91 = *pauVar52;
    auVar15 = *pauVar52;
    auVar17 = *pauVar52;
    auVar16 = *pauVar52;
    uVar59 = pauVar52[1][0];
    uVar60 = pauVar52[1][1];
    uVar61 = pauVar52[1][2];
    uVar62 = pauVar52[1][3];
    uVar63 = pauVar52[1][4];
    uVar64 = pauVar52[1][5];
    uVar65 = pauVar52[1][6];
    uVar66 = pauVar52[1][7];
    uVar67 = pauVar52[1][8];
    uVar68 = pauVar52[1][9];
    uVar69 = pauVar52[1][10];
    uVar70 = pauVar52[1][0xb];
    uVar71 = pauVar52[1][0xc];
    uVar72 = pauVar52[1][0xd];
    uVar73 = pauVar52[1][0xe];
    uVar74 = pauVar52[1][0xf];
    uVar75 = *(undefined1 *)puVar53;
    uVar76 = *(undefined1 *)((long)puVar53 + 1);
    uVar77 = *(undefined1 *)((long)puVar53 + 2);
    uVar78 = *(undefined1 *)((long)puVar53 + 3);
    uVar79 = *(undefined1 *)((long)puVar53 + 4);
    uVar80 = *(undefined1 *)((long)puVar53 + 5);
    uVar81 = *(undefined1 *)((long)puVar53 + 6);
    uVar82 = *(undefined1 *)((long)puVar53 + 7);
    uVar28 = *puVar53;
    uVar43 = *puVar53;
    uVar42 = *puVar53;
    uVar41 = *puVar53;
    auVar101._0_4_ = auVar89._0_4_ + *piVar48 + iVar47;
    auVar101._4_4_ = auVar89._4_4_ + piVar48[1] + iVar47;
    auVar101._8_4_ = auVar89._8_4_ + piVar48[2] + iVar47;
    auVar101._12_4_ = auVar89._12_4_ + piVar48[3] + iVar47;
    auVar99._0_4_ = auVar98._0_4_ + piVar48[4] + iVar47;
    auVar99._4_4_ = auVar98._4_4_ + piVar48[5] + iVar47;
    auVar99._8_4_ = auVar98._8_4_ + piVar48[6] + iVar47;
    auVar99._12_4_ = auVar98._12_4_ + piVar48[7] + iVar47;
    if ((bVar11 & 4) != 0) {
      iVar84 = *(int *)(param_4[2] + uVar56 * 4);
      iVar47 = *(int *)(param_4 + 8);
      auVar101._0_4_ = auVar101._0_4_ - iVar47 * iVar84;
      auVar101._4_4_ = auVar101._4_4_ - iVar47 * iVar84;
      auVar101._8_4_ = auVar101._8_4_ - iVar47 * iVar84;
      auVar101._12_4_ = auVar101._12_4_ - iVar47 * iVar84;
      auVar99._0_4_ = auVar99._0_4_ - iVar47 * iVar84;
      auVar99._4_4_ = auVar99._4_4_ - iVar47 * iVar84;
      auVar99._8_4_ = auVar99._8_4_ - iVar47 * iVar84;
      auVar99._12_4_ = auVar99._12_4_ - iVar47 * iVar84;
    }
    auVar90 = auVar101;
    auVar100 = auVar99;
    if ((bVar11 & 2) == 0) {
LAB_003d1118:
      pauVar3 = (undefined1 (*) [12])param_4[5];
      if ((bVar11 & 8) != 0) {
        pauVar3 = (undefined1 (*) [12])(*(undefined1 (*) [12])param_4[5] + uVar55 * 4);
      }
      iVar47 = (int)((ulong)*(undefined8 *)(*pauVar3 + 8) >> 0x20);
      iVar84 = (int)((ulong)*(undefined8 *)pauVar3[2] >> 0x20);
      uVar28 = *(undefined8 *)*(undefined1 (*) [12])(pauVar3[1] + 4);
      auVar22._8_4_ = 0xffffffff;
      auVar22._0_8_ = 0xffffffffffffffff;
      auVar22._12_4_ = 0xffffffff;
      auVar24._12_4_ = iVar47;
      auVar24._0_12_ = *pauVar3;
      auVar89 = NEON_smin(auVar22,auVar24,4);
      auVar23._8_4_ = 0xffffffff;
      auVar23._0_8_ = 0xffffffffffffffff;
      auVar23._12_4_ = 0xffffffff;
      auVar26._12_4_ = iVar84;
      auVar26._0_12_ = *(undefined1 (*) [12])(pauVar3[1] + 4);
      auVar98 = NEON_smin(auVar23,auVar26,4);
      auVar25._4_4_ = (int)((ulong)*(undefined8 *)*pauVar3 >> 0x20) - auVar89._4_4_;
      auVar25._0_4_ = (int)*(undefined8 *)*pauVar3 - auVar89._0_4_;
      auVar25._8_4_ = (int)*(undefined8 *)(*pauVar3 + 8) - auVar89._8_4_;
      auVar25._12_4_ = iVar47 - auVar89._12_4_;
      auVar91 = NEON_sshl(auVar90,auVar25,4);
      auVar27._4_4_ = (int)((ulong)uVar28 >> 0x20) - auVar98._4_4_;
      auVar27._0_4_ = (int)uVar28 - auVar98._0_4_;
      auVar27._8_4_ = (int)*(undefined8 *)pauVar3[2] - auVar98._8_4_;
      auVar27._12_4_ = iVar84 - auVar98._12_4_;
      auVar101 = NEON_sshl(auVar100,auVar27,4);
      uVar28 = *(undefined8 *)((long)pVar2 + 8);
      uVar40 = *(undefined8 *)((long)pVar2 + 0x18);
      auVar30[9] = (char)((ulong)uVar28 >> 8);
      auVar30._0_9_ = *pVar2;
      auVar30[10] = (char)((ulong)uVar28 >> 0x10);
      auVar30[0xb] = (char)((ulong)uVar28 >> 0x18);
      auVar30[0xc] = (char)((ulong)uVar28 >> 0x20);
      auVar30[0xd] = (char)((ulong)uVar28 >> 0x28);
      auVar30[0xe] = (char)((ulong)uVar28 >> 0x30);
      auVar30[0xf] = (char)((ulong)uVar28 >> 0x38);
      auVar91 = NEON_sqdmulh(auVar91,auVar30,4);
      auVar36[9] = (char)((ulong)uVar40 >> 8);
      auVar36._0_9_ = pVar2[1];
      auVar36[10] = (char)((ulong)uVar40 >> 0x10);
      auVar36[0xb] = (char)((ulong)uVar40 >> 0x18);
      auVar36[0xc] = (char)((ulong)uVar40 >> 0x20);
      auVar36[0xd] = (char)((ulong)uVar40 >> 0x28);
      auVar36[0xe] = (char)((ulong)uVar40 >> 0x30);
      auVar36[0xf] = (char)((ulong)uVar40 >> 0x38);
      auVar101 = NEON_sqdmulh(auVar101,auVar36,4);
      auVar89 = NEON_srshl(auVar91,auVar89,4);
      auVar98 = NEON_srshl(auVar101,auVar98,4);
      uVar85 = (undefined1)uVar14;
      uVar86 = (undefined1)((uint)uVar14 >> 8);
      auVar92._8_8_ = auVar89._8_8_;
      sVar29 = (short)uVar14;
      if (cVar10 == '\x03') {
        auVar96._0_8_ = CONCAT44(auVar89._4_4_ + (int)sVar29,auVar89._0_4_ + (int)sVar29);
        auVar96._8_4_ = auVar89._8_4_ + (int)sVar29;
        auVar96._12_4_ = auVar89._12_4_ + (int)sVar29;
        auVar102._0_4_ = auVar98._0_4_ + (int)sVar29;
        auVar102._4_4_ = auVar98._4_4_ + (int)sVar29;
        auVar102._8_4_ = auVar98._8_4_ + (int)sVar29;
        auVar102._12_4_ = auVar98._12_4_ + (int)sVar29;
        auVar97._8_8_ = auVar96._8_8_;
        auVar97._0_8_ = NEON_sqxtn(auVar96._0_8_,auVar96,4);
        auVar89 = NEON_sqxtn2(auVar97,auVar102,4);
        uVar12 = *(undefined2 *)(param_4 + 0xf);
        uVar13 = *(undefined2 *)((long)param_4 + 0x7c);
        uVar85 = (undefined1)uVar12;
        uVar86 = (undefined1)((ushort)uVar12 >> 8);
        uVar87 = (undefined1)uVar13;
        uVar88 = (undefined1)((ushort)uVar13 >> 8);
        auVar35[2] = uVar85;
        auVar35._0_2_ = uVar12;
        auVar35[3] = uVar86;
        auVar35[4] = uVar85;
        auVar35[5] = uVar86;
        auVar35[6] = uVar85;
        auVar35[7] = uVar86;
        auVar35[8] = uVar85;
        auVar35[9] = uVar86;
        auVar35[10] = uVar85;
        auVar35[0xb] = uVar86;
        auVar35[0xc] = uVar85;
        auVar35[0xd] = uVar86;
        auVar35[0xe] = uVar85;
        auVar35[0xf] = uVar86;
        auVar89 = NEON_smax(auVar89,auVar35,2);
        auVar39[2] = uVar87;
        auVar39._0_2_ = uVar13;
        auVar39[3] = uVar88;
        auVar39[4] = uVar87;
        auVar39[5] = uVar88;
        auVar39[6] = uVar87;
        auVar39[7] = uVar88;
        auVar39[8] = uVar87;
        auVar39[9] = uVar88;
        auVar39[10] = uVar87;
        auVar39[0xb] = uVar88;
        auVar39[0xc] = uVar87;
        auVar39[0xd] = uVar88;
        auVar39[0xe] = uVar87;
        auVar39[0xf] = uVar88;
        auVar89 = NEON_smin(auVar89,auVar39,2);
        iVar47 = iVar4 - uVar44;
        if (8 < iVar47) {
          iVar47 = 8;
        }
        if (iVar47 == 8) {
          piVar48 = piVar57;
          uVar55 = uVar51;
        }
        else {
          piVar48 = piVar1;
          uVar55 = 0x10;
        }
        Hint_Prefetch(uVar55,2,0,1);
        *(short *)piVar48 = auVar89._0_2_;
        *(short *)((long)piVar48 + 2) = auVar89._2_2_;
        *(short *)(piVar48 + 1) = auVar89._4_2_;
        *(short *)((long)piVar48 + 6) = auVar89._6_2_;
        *(short *)(piVar48 + 2) = auVar89._8_2_;
        *(short *)((long)piVar48 + 10) = auVar89._10_2_;
        *(short *)(piVar48 + 3) = auVar89._12_2_;
        *(short *)((long)piVar48 + 0xe) = auVar89._14_2_;
        auVar20._8_8_ = uVar83;
        auVar20._0_8_ = uVar43;
        uVar14 = SIMD_PIECE(auVar20,0);
        auVar89 = NEON_sdot(auVar15,uVar14,1);
        if (iVar47 != 8) {
          Hint_Prefetch(piVar57,2,0,1);
          uVar55 = 0;
          do {
            *(undefined2 *)((long)piVar57 + uVar55 * 2) = *(undefined2 *)((long)piVar1 + uVar55 * 2)
            ;
            uVar50 = (int)uVar55 + 1;
            uVar55 = (ulong)uVar50;
          } while ((int)uVar50 < iVar47);
        }
        piVar57 = piVar57 + 4;
      }
      else if (cVar10 == '\x02') {
        auVar94._0_8_ = NEON_sqxtn(auVar89._0_8_,auVar89,4);
        auVar94._8_8_ = auVar92._8_8_;
        auVar89 = NEON_sqxtn2(auVar94,auVar98,4);
        auVar33[2] = uVar85;
        auVar33._0_2_ = sVar29;
        auVar33[3] = uVar86;
        auVar33[4] = uVar85;
        auVar33[5] = uVar86;
        auVar33[6] = uVar85;
        auVar33[7] = uVar86;
        auVar33[8] = uVar85;
        auVar33[9] = uVar86;
        auVar33[10] = uVar85;
        auVar33[0xb] = uVar86;
        auVar33[0xc] = uVar85;
        auVar33[0xd] = uVar86;
        auVar33[0xe] = uVar85;
        auVar33[0xf] = uVar86;
        auVar89 = NEON_sqadd(auVar89,auVar33,2);
        auVar95._8_8_ = auVar89._8_8_;
        auVar95._0_8_ = NEON_sqxtn(auVar89._0_8_,auVar89,2);
        uVar85 = *(undefined1 *)(param_4 + 0xf);
        uVar86 = *(undefined1 *)((long)param_4 + 0x7c);
        auVar34[1] = uVar85;
        auVar34[0] = uVar85;
        auVar34[2] = uVar85;
        auVar34[3] = uVar85;
        auVar34[4] = uVar85;
        auVar34[5] = uVar85;
        auVar34[6] = uVar85;
        auVar34[7] = uVar85;
        auVar34[8] = uVar85;
        auVar34[9] = uVar85;
        auVar34[10] = uVar85;
        auVar34[0xb] = uVar85;
        auVar34[0xc] = uVar85;
        auVar34[0xd] = uVar85;
        auVar34[0xe] = uVar85;
        auVar34[0xf] = uVar85;
        auVar89 = NEON_smax(auVar95,auVar34,1);
        auVar38[1] = uVar86;
        auVar38[0] = uVar86;
        auVar38[2] = uVar86;
        auVar38[3] = uVar86;
        auVar38[4] = uVar86;
        auVar38[5] = uVar86;
        auVar38[6] = uVar86;
        auVar38[7] = uVar86;
        auVar38[8] = uVar86;
        auVar38[9] = uVar86;
        auVar38[10] = uVar86;
        auVar38[0xb] = uVar86;
        auVar38[0xc] = uVar86;
        auVar38[0xd] = uVar86;
        auVar38[0xe] = uVar86;
        auVar38[0xf] = uVar86;
        auVar89 = NEON_smin(auVar89,auVar38,1);
        iVar47 = iVar4 - uVar44;
        if (8 < iVar47) {
          iVar47 = 8;
        }
        if (iVar47 == 8) {
          piVar48 = piVar57;
          uVar55 = uVar51;
        }
        else {
          piVar48 = piVar1;
          uVar55 = 8;
        }
        Hint_Prefetch(uVar55,2,0,1);
        *(char *)piVar48 = auVar89[0];
        *(char *)((long)piVar48 + 1) = auVar89[1];
        *(char *)((long)piVar48 + 2) = auVar89[2];
        *(char *)((long)piVar48 + 3) = auVar89[3];
        *(char *)(piVar48 + 1) = auVar89[4];
        *(char *)((long)piVar48 + 5) = auVar89[5];
        *(char *)((long)piVar48 + 6) = auVar89[6];
        *(char *)((long)piVar48 + 7) = auVar89[7];
        auVar19._8_8_ = uVar83;
        auVar19._0_8_ = uVar42;
        uVar14 = SIMD_PIECE(auVar19,0);
        auVar89 = NEON_sdot(auVar17,uVar14,1);
        if (iVar47 != 8) {
          Hint_Prefetch(piVar57,2,0,1);
          uVar55 = 0;
          do {
            *(undefined1 *)((long)piVar57 + uVar55) = *(undefined1 *)((long)piVar1 + uVar55);
            uVar50 = (int)uVar55 + 1;
            uVar55 = (ulong)uVar50;
          } while ((int)uVar50 < iVar47);
        }
        piVar57 = piVar57 + 2;
      }
      else {
        auVar92._0_8_ = NEON_sqxtn(auVar89._0_8_,auVar89,4);
        auVar89 = NEON_sqxtn2(auVar92,auVar98,4);
        auVar31[2] = uVar85;
        auVar31._0_2_ = sVar29;
        auVar31[3] = uVar86;
        auVar31[4] = uVar85;
        auVar31[5] = uVar86;
        auVar31[6] = uVar85;
        auVar31[7] = uVar86;
        auVar31[8] = uVar85;
        auVar31[9] = uVar86;
        auVar31[10] = uVar85;
        auVar31[0xb] = uVar86;
        auVar31[0xc] = uVar85;
        auVar31[0xd] = uVar86;
        auVar31[0xe] = uVar85;
        auVar31[0xf] = uVar86;
        auVar89 = NEON_sqadd(auVar89,auVar31,2);
        auVar93._8_8_ = auVar89._8_8_;
        auVar93._0_8_ = NEON_sqxtun(auVar89._0_8_,auVar89,2);
        uVar85 = *(undefined1 *)(param_4 + 0xf);
        uVar86 = *(undefined1 *)((long)param_4 + 0x7c);
        auVar32[1] = uVar85;
        auVar32[0] = uVar85;
        auVar32[2] = uVar85;
        auVar32[3] = uVar85;
        auVar32[4] = uVar85;
        auVar32[5] = uVar85;
        auVar32[6] = uVar85;
        auVar32[7] = uVar85;
        auVar32[8] = uVar85;
        auVar32[9] = uVar85;
        auVar32[10] = uVar85;
        auVar32[0xb] = uVar85;
        auVar32[0xc] = uVar85;
        auVar32[0xd] = uVar85;
        auVar32[0xe] = uVar85;
        auVar32[0xf] = uVar85;
        auVar89 = NEON_umax(auVar93,auVar32,1);
        auVar37[1] = uVar86;
        auVar37[0] = uVar86;
        auVar37[2] = uVar86;
        auVar37[3] = uVar86;
        auVar37[4] = uVar86;
        auVar37[5] = uVar86;
        auVar37[6] = uVar86;
        auVar37[7] = uVar86;
        auVar37[8] = uVar86;
        auVar37[9] = uVar86;
        auVar37[10] = uVar86;
        auVar37[0xb] = uVar86;
        auVar37[0xc] = uVar86;
        auVar37[0xd] = uVar86;
        auVar37[0xe] = uVar86;
        auVar37[0xf] = uVar86;
        auVar89 = NEON_umin(auVar89,auVar37,1);
        iVar47 = iVar4 - uVar44;
        if (8 < iVar47) {
          iVar47 = 8;
        }
        if (iVar47 == 8) {
          piVar48 = piVar57;
          uVar55 = uVar51;
        }
        else {
          piVar48 = piVar1;
          uVar55 = 8;
        }
        Hint_Prefetch(uVar55,2,0,1);
        *(char *)piVar48 = auVar89[0];
        *(char *)((long)piVar48 + 1) = auVar89[1];
        *(char *)((long)piVar48 + 2) = auVar89[2];
        *(char *)((long)piVar48 + 3) = auVar89[3];
        *(char *)(piVar48 + 1) = auVar89[4];
        *(char *)((long)piVar48 + 5) = auVar89[5];
        *(char *)((long)piVar48 + 6) = auVar89[6];
        *(char *)((long)piVar48 + 7) = auVar89[7];
        auVar18._8_8_ = uVar83;
        auVar18._0_8_ = uVar41;
        uVar14 = SIMD_PIECE(auVar18,0);
        auVar89 = NEON_sdot(auVar16,uVar14,1);
        if (iVar47 != 8) {
          Hint_Prefetch(piVar57,2,0,1);
          uVar55 = 0;
          do {
            *(undefined1 *)((long)piVar57 + uVar55) = *(undefined1 *)((long)piVar1 + uVar55);
            uVar50 = (int)uVar55 + 1;
            uVar55 = (ulong)uVar50;
          } while ((int)uVar50 < iVar47);
        }
        piVar57 = piVar57 + 2;
      }
    }
    else {
      piVar48 = (int *)(param_4[1] + uVar55 * 4);
      iVar47 = *(int *)((long)param_4 + 0x44);
      auVar90._0_4_ = auVar101._0_4_ - *piVar48 * iVar47;
      auVar90._4_4_ = auVar101._4_4_ - piVar48[1] * iVar47;
      auVar90._8_4_ = auVar101._8_4_ - piVar48[2] * iVar47;
      auVar90._12_4_ = auVar101._12_4_ - piVar48[3] * iVar47;
      auVar100._0_4_ = auVar99._0_4_ - piVar48[4] * iVar47;
      auVar100._4_4_ = auVar99._4_4_ - piVar48[5] * iVar47;
      auVar100._8_4_ = auVar99._8_4_ - piVar48[6] * iVar47;
      auVar100._12_4_ = auVar99._12_4_ - piVar48[7] * iVar47;
      if (cVar10 != '\x04') goto LAB_003d1118;
      iVar47 = iVar4 - uVar44;
      if (8 < iVar47) {
        iVar47 = 8;
      }
      if (iVar47 == 8) {
        Hint_Prefetch(piVar57,2,0,1);
        *piVar57 = auVar90._0_4_;
        piVar57[1] = auVar90._4_4_;
        piVar57[2] = auVar90._8_4_;
        piVar57[3] = auVar90._12_4_;
        piVar57[4] = auVar100._0_4_;
        piVar57[5] = auVar100._4_4_;
        piVar57[6] = auVar100._8_4_;
        piVar57[7] = auVar100._12_4_;
      }
      else {
        Hint_Prefetch(piVar1,2,0,1);
        *piVar1 = auVar90._0_4_;
        *(int *)(param_4 + 0x15) = auVar90._4_4_;
        *(int *)((long)param_4 + 0xac) = auVar90._8_4_;
        *(int *)(param_4 + 0x16) = auVar90._12_4_;
        Hint_Prefetch((int *)((long)param_4 + 0xb4),2,0,1);
        *(int *)((long)param_4 + 0xb4) = auVar100._0_4_;
        *(int *)(param_4 + 0x17) = auVar100._4_4_;
        *(int *)((long)param_4 + 0xbc) = auVar100._8_4_;
        *(int *)(param_4 + 0x18) = auVar100._12_4_;
      }
      auVar21._8_8_ = uVar83;
      auVar21._0_8_ = uVar28;
      uVar14 = SIMD_PIECE(auVar21,0);
      auVar89 = NEON_sdot(auVar91,uVar14,1);
      if (iVar47 != 8) {
        Hint_Prefetch(piVar1,2,0,1);
        uVar55 = 0;
        do {
          piVar57[uVar55] = piVar1[uVar55];
          uVar50 = (int)uVar55 + 1;
          uVar55 = (ulong)uVar50;
        } while ((int)uVar50 < iVar47);
      }
      piVar57 = piVar57 + 8;
    }
    pauVar49 = (undefined1 (*) [16])param_4[3];
    uVar9 = *(uint *)(param_4 + 10);
    uVar50 = *(uint *)(param_4 + 0xb);
    if (uVar44 == uVar50) {
      uVar56 = (ulong)((int)uVar56 + 8);
      piVar54 = piVar54 + uVar51 * 2;
      piVar57 = piVar54;
    }
    else {
      uVar9 = uVar44 + 8;
    }
    uVar44 = uVar9;
    if (iVar5 < (int)uVar56) {
      return;
    }
  } while( true );
}

