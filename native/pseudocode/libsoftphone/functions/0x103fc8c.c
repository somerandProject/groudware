// rea decompile_all
// name: FUN_0103fc8c
// address: 0x103fc8c
// body: available
// range: 0x103fc8c-0x104007f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0103fc8c(long *param_1,undefined8 *param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  char cVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  tm *ptVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  int iVar18;
  long lStack_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong local_78;
  double local_70;
  undefined8 uStack_68;
  
  uStack_88 = param_1[1];
  local_90 = *param_1;
  local_78 = param_1[3];
  uStack_80 = param_1[2];
  uStack_68 = param_1[5];
  local_70 = (double)param_1[4];
  FUN_01040080(&local_90);
  lVar9 = uStack_68;
  if ((int)uStack_88 - 0x7f6U < 0xffffffbd) {
    lVar12 = 0;
    local_78 = 0;
    iVar14 = 3;
    local_70 = 0.0;
    uStack_88._0_4_ = 2000;
    uStack_80 = 1;
    uStack_88 = 0x1000007d0;
    iVar13 = 1;
  }
  else {
    local_70 = (double)(int)(local_70 + 0.5);
    iVar14 = (int)uStack_80 + 2;
    lVar12 = (long)(local_70 * 1000.0);
    iVar13 = uStack_88._4_4_;
  }
  uVar3 = local_78;
  bVar7 = (char)uStack_68 == '\0';
  if (bVar7) {
    iVar13 = 1;
  }
  iVar15 = 3;
  if (!bVar7) {
    iVar15 = iVar14;
  }
  iVar14 = 2000;
  if (!bVar7) {
    iVar14 = (int)uStack_88;
  }
  iVar17 = iVar13 + 0xc;
  if (2 < iVar13) {
    iVar17 = iVar13;
  }
  uVar1 = iVar14 - (uint)(iVar13 < 3);
  local_78 = local_78 & 0xffffffff;
  uVar4 = local_78;
  cVar6 = uStack_68._1_1_;
  uStack_68._0_3_ = CONCAT12(1,(undefined2)uStack_68);
  uVar5 = uStack_68;
  lVar16 = (long)(((double)(int)((((iVar17 * 0x4ab51 + 0x4ab51) / 10000 + iVar15) -
                                 (uVar1 >> 2 & 0x3fff) / 0x19) + (uVar1 >> 4 & 0xfff) / 0x19 +
                                (uVar1 * 0x8ead + 0xa445afc) / 100) + -1524.5) * 86400000.0);
  uStack_68 = uVar5;
  if (cVar6 != '\0') {
    local_78._0_4_ = (int)uVar3;
    lVar16 = lVar12 + lVar16 + (long)uStack_80._4_4_ * 3600000 + (long)(int)local_78 * 60000;
    uStack_68._3_1_ = SUB81(lVar9,3);
    bVar7 = uStack_68._3_1_ != '\0';
    local_90 = lVar16;
    if (bVar7) {
      uStack_68 = CONCAT44((int)((ulong)lVar9 >> 0x20),0x10000);
    }
  }
  lStack_98 = lVar16 / 1000 + -0x3118a36940;
  local_78 = uVar4;
  if (DAT_0141bbdc == 0) {
    lVar9 = 0;
  }
  else {
    lVar9 = (*DAT_0141bc50)(2);
    if (lVar9 != 0) {
      (*DAT_0141bc60)(lVar9);
      bVar7 = false;
      goto LAB_0103febc;
    }
  }
  bVar7 = true;
LAB_0103febc:
  ptVar10 = localtime(&lStack_98);
  bVar8 = DAT_0141bd80 != 0;
  if (bVar8 || ptVar10 == (tm *)0x0) {
    lVar12 = 0;
    iVar18 = 0;
    iVar17 = 0;
    iVar15 = 0;
    iVar13 = 0x76c;
    iVar14 = 2;
  }
  else {
    iVar15 = ptVar10->tm_mon;
    iVar17 = ptVar10->tm_hour * 3600000;
    iVar18 = ptVar10->tm_min * 60000;
    lVar12 = (long)ptVar10->tm_sec * 1000;
    iVar14 = ptVar10->tm_mday + 2;
    iVar13 = ptVar10->tm_year + 0x76c;
  }
  if (!bVar7) {
    (*DAT_0141bc70)(lVar9);
  }
  if (bVar8 || ptVar10 == (tm *)0x0) {
    *(undefined4 *)((long)param_2 + 0x24) = 1;
    *(undefined1 *)((long)param_2 + 0x29) = 1;
    FUN_00fb8048(*param_2,"local time unavailable",0xffffffff,1,0xffffffffffffffff);
    lVar16 = 0;
    *param_3 = 1;
  }
  else {
    iVar13 = iVar13 - (uint)(iVar15 < 2);
    iVar11 = 0xd;
    if (1 < iVar15) {
      iVar11 = 1;
    }
    iVar2 = (int)((ulong)((long)iVar13 * -0x51eb851f) >> 0x20);
    lVar16 = (lVar12 + (iVar17 + iVar18) +
             (long)(((double)(((iVar2 >> 5) - (iVar2 >> 0x1f)) + iVar14 + iVar13 / 400 +
                              ((iVar11 + iVar15) * 0x4ab51 + 0x4ab51) / 10000 +
                             (iVar13 * 0x8ead + 0xa445afc) / 100) + -1524.5) * 86400000.0)) - lVar16
    ;
    *param_3 = 0;
  }
  return lVar16;
}

