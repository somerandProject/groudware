// rea decompile_all
// name: FUN_01216d68
// address: 0x1216d68
// body: available
// range: 0x1216d68-0x1216f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1216f34 to 0x1217028 FUN_01217028 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01216d68(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  uVar6 = FUN_01216f38();
  if ((uVar6 & 1) == 0) {
    return 0;
  }
  lVar8 = (long)*(int *)(param_2 + 0x68);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x60) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_2 + 0x60);
  }
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_1 + 0x60);
  }
  if (*(int *)(param_2 + 0x68) != *(int *)(param_1 + 0x68)) {
    return 0;
  }
  while (lVar8 != 0) {
    bVar3 = *(byte *)((long)puVar1 + lVar8 + -1);
    bVar4 = *(byte *)((long)puVar2 + lVar8 + -1);
    lVar8 = lVar8 + -1;
    uVar9 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar9 = (uint)bVar3;
    }
    uVar10 = bVar4 | 0x20;
    if (0x19 < bVar4 - 0x41) {
      uVar10 = (uint)bVar4;
    }
    if (uVar9 != uVar10) {
      return 0;
    }
  }
  lVar8 = (long)*(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x78) != *(int *)(param_2 + 0x78)) {
    return 0;
  }
  while (lVar8 = lVar8 + -1, lVar8 != -1) {
    uVar6 = FUN_00a24604(*(undefined8 *)(*(long *)(param_1 + 0x70) + lVar8 * 8),
                         *(undefined8 *)(*(long *)(param_2 + 0x70) + lVar8 * 8));
    if ((uVar6 & 1) == 0) {
      return 0;
    }
  }
  iVar5 = *(int *)(param_1 + 0x88);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x80) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x80);
  }
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x80) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_2 + 0x80);
  }
  if (iVar5 != *(int *)(param_2 + 0x88)) {
    return 0;
  }
  if ((iVar5 != 0) && (iVar5 = memcmp(puVar1,puVar2,(long)iVar5), iVar5 != 0)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0x98);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x90) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0x90);
  }
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x90) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_2 + 0x90);
  }
  if (iVar5 != *(int *)(param_2 + 0x98)) {
    return 0;
  }
  if ((iVar5 != 0) && (iVar5 = memcmp(puVar1,puVar2,(long)iVar5), iVar5 != 0)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0xa8);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xa0) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0xa0);
  }
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0xa0) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_2 + 0xa0);
  }
  if (iVar5 != *(int *)(param_2 + 0xa8)) {
    return 0;
  }
  if ((iVar5 != 0) && (iVar5 = memcmp(puVar1,puVar2,(long)iVar5), iVar5 != 0)) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0xb8);
  puVar1 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0xb0) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)(param_1 + 0xb0);
  }
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0xb0) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(param_2 + 0xb0);
  }
  if (iVar5 != *(int *)(param_2 + 0xb8)) {
    return 0;
  }
  if ((iVar5 == 0) || (iVar5 = memcmp(puVar1,puVar2,(long)iVar5), iVar5 == 0)) {
    uVar7 = FUN_01217028(param_1 + 0xc0,param_2 + 0xc0);
    return uVar7;
  }
  return 0;
}

