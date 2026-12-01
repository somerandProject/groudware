// rea decompile_all
// name: FUN_01209e90
// address: 0x1209e90
// body: available
// range: 0x1209e90-0x120a0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x120a0d8 to 0x120af3c FUN_0120af3c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01209e90(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  
  lVar9 = (long)*(int *)(param_1 + 1);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*param_2;
  }
  if (*(int *)(param_1 + 1) != *(int *)(param_2 + 1)) {
    return 0;
  }
  while (lVar9 != 0) {
    bVar3 = *(byte *)((long)puVar1 + lVar9 + -1);
    bVar4 = *(byte *)((long)puVar2 + lVar9 + -1);
    lVar9 = lVar9 + -1;
    uVar11 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar11 = (uint)bVar3;
    }
    uVar12 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar12 = (uint)bVar4;
    }
    if (uVar11 != uVar12) {
      return 0;
    }
  }
  iVar5 = *(int *)(param_1 + 3);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[2];
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_2[2];
  }
  if (iVar5 != *(int *)(param_2 + 3)) {
    return 0;
  }
  if ((iVar5 != 0) && (iVar5 = memcmp(puVar1,puVar2,(long)iVar5), iVar5 != 0)) {
    return 0;
  }
  uVar6 = FUN_00de64ec(param_1 + 4,param_2 + 4);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar6 = FUN_0120a7a0(param_1 + 6,param_2 + 6);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x12);
  if (iVar5 != *(int *)(param_2 + 0x12)) {
    return 0;
  }
  lVar9 = (long)iVar5 + 1;
  lVar10 = (long)iVar5 * 0xa0 + -0xa0;
  lVar7 = param_1[0x11] + lVar10;
  lVar10 = param_2[0x11] + lVar10;
  while (lVar9 = lVar9 + -1, lVar9 != 0) {
    uVar6 = FUN_01216bb4(lVar7,lVar10);
    lVar7 = lVar7 + -0xa0;
    lVar10 = lVar10 + -0xa0;
    if ((uVar6 & 1) == 0) {
      return 0;
    }
  }
  if (*(int *)(param_1 + 0x13) != *(int *)(param_2 + 0x13)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x15);
  puVar1 = &DAT_002bc31a;
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_1[0x14];
  }
  puVar2 = &DAT_002bc31a;
  if ((undefined4 *)param_2[0x14] != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_2[0x14];
  }
  if (iVar5 != *(int *)(param_2 + 0x15)) {
    return 0;
  }
  if ((iVar5 != 0) && (iVar5 = memcmp(puVar1,puVar2,(long)iVar5), iVar5 != 0)) {
    return 0;
  }
  uVar6 = FUN_0096e758(param_1 + 0x16,param_2 + 0x16);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar6 = FUN_00de64ec(param_1 + 0x18,param_2 + 0x18);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar6 = FUN_0120a984(param_1 + 0x1a,param_2 + 0x1a);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar6 = FUN_0096e758(param_1 + 0x3e,param_2 + 0x3e);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar6 = FUN_0120ab68(param_1 + 0x40,param_2 + 0x40);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x43) != *(char *)(param_2 + 0x43)) {
    return 0;
  }
  uVar6 = FUN_00de64ec(param_1 + 0x44,param_2 + 0x44);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar6 = FUN_0120ac00(param_1 + 0x46,param_2 + 0x46);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x48) != *(int *)(param_2 + 0x48)) {
    return 0;
  }
  uVar6 = FUN_0120ac98(param_1 + 0x49,param_2 + 0x49);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar6 = FUN_0120ad88(param_1 + 0x4b,param_2 + 0x4b);
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  uVar8 = FUN_0120af3c(param_1 + 0x4d,param_2 + 0x4d);
  return uVar8;
}

