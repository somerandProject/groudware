// rea decompile_all
// name: FUN_00fd3920
// address: 0xfd3920
// body: available
// range: 0xfd3920-0xfd3ad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd3920(long *param_1,undefined1 *param_2,uint param_3)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  ulong uVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint local_40;
  undefined4 uStack_3c;
  long local_38;
  
  *param_2 = 0;
  uVar5 = (**(code **)(*param_1 + 0x30))(param_1,&local_38);
  if ((int)uVar5 != 0 || local_38 < 0x10) {
    return uVar5;
  }
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,&local_40,4,local_38 + -0x10);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar9 = ((ulong)local_40 << 0x20 & 0xff00ff00ff00ff00) >> 8 |
          ((ulong)local_40 << 0x20 & 0xff00ff00ff00ff) << 8;
  uVar1 = (uVar9 & 0xffff0000ffff0000) >> 0x10;
  uVar9 = uVar9 << 0x10;
  uVar6 = uVar1 | uVar9;
  uVar2 = uVar6 >> 0x20;
  uVar11 = (uint)(uVar6 >> 0x20);
  if (param_3 <= uVar11) {
    return uVar5;
  }
  if (uVar11 == 0) {
    return uVar5;
  }
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,&local_40,4,local_38 + -0xc);
  uVar12 = local_40;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,&local_40,8,local_38 + -8);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if (CONCAT44(uStack_3c,local_40) != -0x289c5edf06fa2a27) {
    return 0;
  }
  uVar5 = (**(code **)(*param_1 + 0x10))(param_1,param_2,uVar2,(local_38 - uVar2) + -0x10);
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  uVar12 = (uVar12 & 0xff00ff00) >> 8 | (uVar12 & 0xff00ff) << 8;
  uVar12 = uVar12 >> 0x10 | uVar12 << 0x10;
  if (uVar11 < 8) {
    uVar6 = 0;
  }
  else {
    iVar14 = 0;
    iVar15 = 0;
    uVar6 = (uVar1 & 0xfffffff800000000 | uVar9) >> 0x20;
    iVar16 = 0;
    iVar17 = 0;
    iVar18 = 0;
    iVar19 = 0;
    iVar13 = 0;
    puVar8 = (uint *)(param_2 + 4);
    uVar9 = uVar6;
    do {
      uVar3 = puVar8[-1];
      uVar4 = *puVar8;
      puVar8 = puVar8 + 2;
      uVar9 = uVar9 - 8;
      uVar12 = uVar12 - (uVar3 & 0xff);
      iVar13 = iVar13 - (uVar3 >> 8 & 0xff);
      iVar14 = iVar14 - (uVar3 >> 0x10 & 0xff);
      iVar15 = iVar15 - (uVar3 >> 0x18);
      iVar16 = iVar16 - (uVar4 & 0xff);
      iVar17 = iVar17 - (uVar4 >> 8 & 0xff);
      iVar18 = iVar18 - (uVar4 >> 0x10 & 0xff);
      iVar19 = iVar19 - (uVar4 >> 0x18);
    } while (uVar9 != 0);
    uVar12 = iVar16 + uVar12 + iVar17 + iVar13 + iVar18 + iVar14 + iVar19 + iVar15;
    if (uVar6 == uVar2) goto LAB_00fd3ac0;
  }
  lVar7 = uVar2 - uVar6;
  pbVar10 = param_2 + uVar6;
  do {
    lVar7 = lVar7 + -1;
    uVar12 = uVar12 - *pbVar10;
    pbVar10 = pbVar10 + 1;
  } while (lVar7 != 0);
LAB_00fd3ac0:
  if (uVar12 != 0) {
    uVar11 = 0;
  }
  param_2[uVar11] = 0;
  return 0;
}

