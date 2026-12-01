// rea decompile_all
// name: FUN_012458c4
// address: 0x12458c4
// body: available
// range: 0x12458c4-0x1245afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_012458c4(long param_1,long param_2,uint param_3,int *param_4)

{
  long lVar1;
  uint uVar2;
  short *psVar17;
  short *psVar16;
  short *psVar15;
  short *psVar14;
  short *psVar13;
  short *psVar12;
  short *psVar11;
  short *psVar10;
  short *psVar9;
  short *psVar8;
  short *psVar7;
  short *psVar6;
  short *psVar5;
  short *psVar4;
  short *psVar3;
  short *psVar32;
  short *psVar31;
  short *psVar30;
  short *psVar29;
  short *psVar28;
  short *psVar27;
  short *psVar26;
  short *psVar25;
  short *psVar24;
  short *psVar23;
  short *psVar22;
  short *psVar21;
  short *psVar20;
  short *psVar19;
  short *psVar18;
  ulong uVar33;
  ulong uVar34;
  uint uVar35;
  short *psVar36;
  short *psVar37;
  ulong uVar38;
  ulong uVar39;
  short *psVar40;
  int iVar41;
  int iVar42;
  int iVar44;
  undefined8 uVar43;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  int iVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  short sVar74;
  
  if ((int)param_3 < 1) {
    iVar66 = 0;
    iVar42 = 0;
    uVar43 = 0;
    goto LAB_01245a48;
  }
  uVar33 = (ulong)param_3 - 1;
  if (uVar33 < 0x1c) {
    uVar34 = 0;
    iVar41 = 0;
    iVar51 = 0;
    iVar42 = 0;
    iVar66 = 0;
LAB_012459c8:
    lVar1 = uVar34 * 2 + 4;
    psVar37 = (short *)(param_1 + lVar1);
    psVar36 = (short *)(param_2 + lVar1);
    do {
      uVar34 = uVar34 + 4;
      sVar74 = *psVar37;
      iVar66 = iVar66 + (int)psVar36[-2] * (int)psVar37[-2];
      psVar7 = psVar37 + 1;
      iVar42 = iVar42 + (int)psVar36[-1] * (int)psVar37[-1];
      psVar17 = psVar36 + 1;
      psVar37 = psVar37 + 4;
      iVar51 = iVar51 + (int)*psVar36 * (int)sVar74;
      psVar36 = psVar36 + 4;
      iVar41 = iVar41 + (int)*psVar17 * (int)*psVar7;
    } while (uVar34 < param_3);
    uVar43 = CONCAT44(iVar51,iVar41);
  }
  else {
    uVar33 = (uVar33 >> 2) + 1;
    psVar37 = (short *)(param_2 + 0x20);
    iVar41 = 0;
    iVar44 = 0;
    iVar45 = 0;
    iVar46 = 0;
    uVar38 = uVar33 & 0x7ffffffffffffff8;
    iVar47 = 0;
    iVar48 = 0;
    iVar49 = 0;
    iVar50 = 0;
    uVar34 = uVar38 << 2;
    iVar51 = 0;
    iVar52 = 0;
    iVar53 = 0;
    iVar54 = 0;
    iVar55 = 0;
    iVar56 = 0;
    iVar57 = 0;
    iVar58 = 0;
    iVar42 = 0;
    iVar59 = 0;
    iVar60 = 0;
    iVar61 = 0;
    iVar62 = 0;
    iVar63 = 0;
    iVar64 = 0;
    iVar65 = 0;
    iVar66 = 0;
    iVar67 = 0;
    iVar68 = 0;
    iVar69 = 0;
    iVar70 = 0;
    iVar71 = 0;
    iVar72 = 0;
    iVar73 = 0;
    psVar36 = (short *)(param_1 + 0x20);
    uVar39 = uVar38;
    do {
      uVar39 = uVar39 - 8;
      psVar40 = psVar37 + -0x10;
      psVar3 = psVar37 + -0xf;
      psVar4 = psVar37 + -0xe;
      psVar5 = psVar37 + -0xd;
      psVar6 = psVar37 + -0xc;
      psVar7 = psVar37 + -0xb;
      psVar8 = psVar37 + -10;
      psVar9 = psVar37 + -9;
      psVar10 = psVar37 + -8;
      psVar11 = psVar37 + -7;
      psVar12 = psVar37 + -6;
      psVar13 = psVar37 + -5;
      psVar14 = psVar37 + -4;
      psVar15 = psVar37 + -3;
      psVar16 = psVar37 + -2;
      psVar17 = psVar37 + -1;
      sVar74 = *psVar37;
      psVar18 = psVar37 + 1;
      psVar19 = psVar37 + 2;
      psVar20 = psVar37 + 3;
      psVar21 = psVar37 + 4;
      psVar22 = psVar37 + 5;
      psVar23 = psVar37 + 6;
      psVar24 = psVar37 + 7;
      psVar25 = psVar37 + 8;
      psVar26 = psVar37 + 9;
      psVar27 = psVar37 + 10;
      psVar28 = psVar37 + 0xb;
      psVar29 = psVar37 + 0xc;
      psVar30 = psVar37 + 0xd;
      psVar31 = psVar37 + 0xe;
      psVar32 = psVar37 + 0xf;
      psVar37 = psVar37 + 0x20;
      iVar66 = iVar66 + (int)*psVar40 * (int)psVar36[-0x10];
      iVar67 = iVar67 + (int)*psVar6 * (int)psVar36[-0xc];
      iVar68 = iVar68 + (int)*psVar10 * (int)psVar36[-8];
      iVar69 = iVar69 + (int)*psVar14 * (int)psVar36[-4];
      iVar42 = iVar42 + (int)*psVar3 * (int)psVar36[-0xf];
      iVar59 = iVar59 + (int)*psVar7 * (int)psVar36[-0xb];
      iVar60 = iVar60 + (int)*psVar11 * (int)psVar36[-7];
      iVar61 = iVar61 + (int)*psVar15 * (int)psVar36[-3];
      iVar51 = iVar51 + (int)*psVar4 * (int)psVar36[-0xe];
      iVar52 = iVar52 + (int)*psVar8 * (int)psVar36[-10];
      iVar53 = iVar53 + (int)*psVar12 * (int)psVar36[-6];
      iVar54 = iVar54 + (int)*psVar16 * (int)psVar36[-2];
      iVar41 = iVar41 + (int)*psVar5 * (int)psVar36[-0xd];
      iVar44 = iVar44 + (int)*psVar9 * (int)psVar36[-9];
      iVar45 = iVar45 + (int)*psVar13 * (int)psVar36[-5];
      iVar46 = iVar46 + (int)*psVar17 * (int)psVar36[-1];
      iVar70 = iVar70 + (int)sVar74 * (int)*psVar36;
      iVar71 = iVar71 + (int)*psVar21 * (int)psVar36[4];
      iVar72 = iVar72 + (int)*psVar25 * (int)psVar36[8];
      iVar73 = iVar73 + (int)*psVar29 * (int)psVar36[0xc];
      iVar62 = iVar62 + (int)*psVar18 * (int)psVar36[1];
      iVar63 = iVar63 + (int)*psVar22 * (int)psVar36[5];
      iVar64 = iVar64 + (int)*psVar26 * (int)psVar36[9];
      iVar65 = iVar65 + (int)*psVar30 * (int)psVar36[0xd];
      iVar55 = iVar55 + (int)*psVar19 * (int)psVar36[2];
      iVar56 = iVar56 + (int)*psVar23 * (int)psVar36[6];
      iVar57 = iVar57 + (int)*psVar27 * (int)psVar36[10];
      iVar58 = iVar58 + (int)*psVar31 * (int)psVar36[0xe];
      iVar47 = iVar47 + (int)*psVar20 * (int)psVar36[3];
      iVar48 = iVar48 + (int)*psVar24 * (int)psVar36[7];
      iVar49 = iVar49 + (int)*psVar28 * (int)psVar36[0xb];
      iVar50 = iVar50 + (int)*psVar32 * (int)psVar36[0xf];
      psVar36 = psVar36 + 0x20;
    } while (uVar39 != 0);
    iVar66 = iVar70 + iVar66 + iVar71 + iVar67 + iVar72 + iVar68 + iVar73 + iVar69;
    iVar42 = iVar62 + iVar42 + iVar63 + iVar59 + iVar64 + iVar60 + iVar65 + iVar61;
    iVar51 = iVar55 + iVar51 + iVar56 + iVar52 + iVar57 + iVar53 + iVar58 + iVar54;
    iVar41 = iVar47 + iVar41 + iVar48 + iVar44 + iVar49 + iVar45 + iVar50 + iVar46;
    if (uVar33 != uVar38) goto LAB_012459c8;
    uVar43 = CONCAT44(iVar51,iVar41);
  }
  if (iVar66 < -0x3fffffff) {
    iVar66 = -0x40000000;
  }
  else if (0x3ffffffe < iVar66) {
    iVar66 = 0x3fffffff;
  }
LAB_01245a48:
  if (iVar42 < -0x3fffffff) {
    iVar42 = -0x40000000;
  }
  if (0x3ffffffe < iVar42) {
    iVar42 = 0x3fffffff;
  }
  uVar43 = NEON_smax(uVar43,0xc0000000c0000000,4);
  uVar43 = NEON_smin(uVar43,0x3fffffff3fffffff,4);
  uVar43 = NEON_smax(CONCAT44((int)((ulong)uVar43 >> 0x20) + iVar66,(int)uVar43 + iVar42),
                     0xc0000000c0000000,4);
  uVar43 = NEON_smin(uVar43,0x3fffffff3fffffff,4);
  iVar42 = (int)uVar43 + (int)((ulong)uVar43 >> 0x20);
  if (iVar42 < -0x3fffffff) {
    iVar42 = -0x40000000;
  }
  if (0x3ffffffe < iVar42) {
    iVar42 = 0x3fffffff;
  }
  uVar2 = iVar42 << 1 | 1;
  if (uVar2 == 0xffffffff) {
    uVar35 = 0x1f;
  }
  else {
    uVar35 = uVar2 ^ iVar42 >> 0x1e;
    if ((int)uVar35 < 0x40000000) {
      sVar74 = 0;
      do {
        uVar35 = uVar35 * 2;
        sVar74 = sVar74 + 1;
      } while ((int)uVar35 < 0x40000000);
      uVar35 = (uint)sVar74;
    }
    else {
      uVar35 = 0;
    }
  }
  *param_4 = 0x1e - uVar35;
  return uVar2 << (ulong)(uVar35 & 0x1f);
}

