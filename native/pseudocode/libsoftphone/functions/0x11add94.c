// rea decompile_all
// name: FUN_011add94
// address: 0x11add94
// body: available
// range: 0x11add94-0x11adeff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011add94(undefined8 *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auStack_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  puVar2 = param_1 + 6;
  local_40 = *param_1;
  local_38 = *(undefined4 *)(param_1 + 1);
  FUN_01087284(puVar2,&local_40);
  local_40 = param_1[2];
  local_38 = *(undefined4 *)(param_1 + 3);
  FUN_01087284(puVar2,&local_40);
  iVar8 = *(int *)(param_1 + 5);
  uVar10 = (ulong)iVar8;
  if (iVar8 == 0) {
    return;
  }
  local_50 = auStack_54;
  uVar7 = 0;
  local_48 = 2;
  if (iVar8 - 1U != 0) {
    uVar3 = (ulong)(iVar8 - 1U) + 1;
    iVar8 = 0;
    uVar9 = uVar3 & 0x1fffffffe;
    piVar11 = (int *)(param_1[4] + uVar10 * 0x10 + -8);
    uVar12 = uVar9;
    do {
      iVar4 = *piVar11;
      uVar12 = uVar12 - 2;
      piVar1 = piVar11 + -4;
      piVar11 = piVar11 + -8;
      uVar7 = iVar4 + uVar7;
      iVar8 = *piVar1 + iVar8;
    } while (uVar12 != 0);
    uVar7 = iVar8 + uVar7;
    uVar10 = uVar10 - uVar9;
    if (uVar3 == uVar9) goto LAB_011ade74;
  }
  piVar11 = (int *)(param_1[4] + uVar10 * 0x10 + -8);
  do {
    uVar5 = (int)uVar10 - 1;
    uVar10 = (ulong)uVar5;
    uVar7 = *piVar11 + uVar7;
    piVar11 = piVar11 + -4;
  } while (uVar5 != 0);
LAB_011ade74:
  puVar6 = (undefined8 *)FUN_0104a664(&local_50,0,uVar7 & 0xffff,2);
  local_40 = *puVar6;
  local_38 = *(undefined4 *)(puVar6 + 1);
  FUN_01087284(puVar2,&local_40);
  if (*(int *)(param_1 + 5) != 0) {
    lVar13 = 0;
    uVar10 = 0;
    do {
      local_40 = *(undefined8 *)(param_1[4] + lVar13);
      local_38 = *(undefined4 *)((undefined8 *)(param_1[4] + lVar13) + 1);
      FUN_01087284(puVar2,&local_40);
      uVar10 = uVar10 + 1;
      lVar13 = lVar13 + 0x10;
    } while (uVar10 != *(uint *)(param_1 + 5));
  }
  return;
}

