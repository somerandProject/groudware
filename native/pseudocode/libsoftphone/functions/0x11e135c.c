// rea decompile_all
// name: FUN_011e135c
// address: 0x11e135c
// body: available
// range: 0x11e135c-0x11e1557 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_011e135c(undefined4 *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *local_a0;
  undefined4 local_98;
  int *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  int *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  int *local_50;
  int local_48;
  
  local_60 = *(undefined4 **)(param_1 + 2);
  local_58 = *param_1;
  piVar7 = (int *)(param_2 + 8);
  local_48 = *piVar7;
  local_50 = *(int **)(param_2 + 0x10);
  if (local_50 == piVar7) {
    local_48 = 1;
  }
  if (local_60 == param_1) {
    local_58 = 1;
  }
  uVar3 = FUN_0109c854(&local_50,&local_60);
  if ((uVar3 >> 7 & 1) != 0) {
    piVar6 = (int *)(param_2 + 0x18);
    iVar2 = *piVar6;
    piVar8 = *(int **)(param_2 + 0x20);
    if (piVar8 == piVar6) {
      iVar2 = 1;
    }
    local_50 = piVar8;
    local_48 = iVar2;
    iVar4 = FUN_0109c3a4(&local_50);
    if ((iVar2 - iVar4 < 2) && ((uint)piVar8[iVar2 + -1] < 2)) {
      local_50 = *(int **)(param_2 + 0x10);
      local_48 = *(undefined4 *)(param_2 + 8);
      lVar1 = 0;
      if (*(int **)(param_2 + 0x20) != piVar6) {
        lVar1 = (long)(*(int *)(param_2 + 0x18) + -1);
      }
      uVar3 = (*(int **)(param_2 + 0x20))[lVar1];
      if (local_50 == piVar7) {
        local_48 = 1;
      }
      FUN_0109becc(piVar6,&local_50,0);
      local_70 = *(int **)(param_2 + 0x20);
      local_68 = *(undefined4 *)(param_2 + 0x18);
      if (local_70 == piVar6) {
        local_68 = 1;
      }
      FUN_011b40a0(param_1,piVar6,&local_70);
      local_80 = *(undefined4 **)(param_1 + 6);
      local_78 = param_1[4];
      if (local_80 == param_1 + 4) {
        local_78 = 1;
      }
      FUN_011e11e4(param_1,piVar6,&local_80);
      local_90 = *(int **)(param_2 + 0x10);
      local_88 = *(undefined4 *)(param_2 + 8);
      if (local_90 == piVar7) {
        local_88 = 1;
      }
      FUN_011b40a0(param_1,piVar6,&local_90);
      local_a0 = *(undefined4 **)(param_1 + 10);
      local_98 = param_1[8];
      if (local_a0 == param_1 + 8) {
        local_98 = 1;
      }
      FUN_011e11e4(param_1,piVar6,&local_a0);
      uVar5 = FUN_011e1664(param_1,piVar6);
      if ((uVar5 & 1) == 0) {
        return 0;
      }
      lVar1 = 0;
      if (*(int **)(param_2 + 0x20) != piVar6) {
        lVar1 = (long)(*(int *)(param_2 + 0x18) + -1);
      }
      if ((((*(int **)(param_2 + 0x20))[lVar1] ^ uVar3) & 1) != 0) {
        FUN_011e1558(param_1,piVar6);
      }
      return 1;
    }
  }
  return 0;
}

