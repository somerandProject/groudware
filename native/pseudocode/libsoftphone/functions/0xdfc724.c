// rea decompile_all
// name: FUN_00dfc724
// address: 0xdfc724
// body: available
// range: 0xdfc724-0xdfc82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00dfc724(long param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar1 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar6 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar6;
  if (iVar1 <= 0x80 - iVar6) {
    iVar2 = iVar1;
  }
  uVar4 = uVar3;
  if ((iVar2 == 0) &&
     (iVar1 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar1, iVar1 == 0x80)) {
    uVar4 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar4) {
      uVar3 = uVar4;
    }
    iVar6 = uVar4 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar6 * 8 + 0x918) = "resetCurrentContact";
  *(uint *)(param_1 + 0x914) = uVar4 + 1;
  FUN_0122c3b8(&local_50);
  uVar7 = *(undefined8 *)(param_1 + 0x3b8);
  uVar9 = *(undefined8 *)(param_1 + 0x3c0);
  uVar11 = *(undefined8 *)(param_1 + 0x3b0);
  uVar10 = *(undefined8 *)(param_1 + 0x3a8);
  *(undefined8 *)(param_1 + 0x3b0) = uStack_48;
  *(undefined8 *)(param_1 + 0x3a8) = local_50;
  *(undefined8 *)(param_1 + 0x3b8) = local_40;
  uVar5 = *(undefined8 *)(param_1 + 0x3c8);
  *(undefined8 *)(param_1 + 0x3c0) = local_38;
  uVar8 = *(undefined8 *)(param_1 + 0x3d0);
  *(undefined8 *)(param_1 + 0x3c8) = local_30;
  *(undefined8 *)(param_1 + 0x3d0) = local_28;
  local_50 = uVar10;
  uStack_48 = uVar11;
  local_40 = uVar7;
  local_38 = uVar9;
  local_30 = uVar5;
  local_28 = uVar8;
  FUN_0122c6f4(&local_50);
  return param_1;
}

