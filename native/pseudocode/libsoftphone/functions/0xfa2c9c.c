// rea decompile_all
// name: FUN_00fa2c9c
// address: 0xfa2c9c
// body: available
// range: 0xfa2c9c-0xfa2d8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00fa2c9c(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4,
                  int param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  undefined8 local_38;
  
  uVar3 = FUN_00fa2af0();
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  if ((param_5 - 0xdU < 5) || (param_5 == 0x13)) {
    if (*(int *)(param_2 + 1) != 3) {
LAB_00fa2d20:
      iVar2 = FUN_00fa382c(param_2,&local_38);
      if (iVar2 != 0) goto LAB_00fa2d30;
LAB_00fa2d58:
      pcVar5 = "perform bitwise operation on";
      goto LAB_00fa2d7c;
    }
    local_38 = *param_2;
LAB_00fa2d30:
    if (*(int *)(param_3 + 1) == 3) {
      local_38 = *param_3;
    }
    else {
      iVar2 = FUN_00fa382c(param_3,&local_38);
      if (iVar2 == 0) goto LAB_00fa2d58;
    }
    FUN_00f8dd2c(param_1,param_2,param_3);
  }
  else if (param_5 == 0x16) {
    FUN_00f8dca4(param_1,param_2,param_3);
    goto LAB_00fa2d20;
  }
  pcVar5 = "perform arithmetic on";
LAB_00fa2d7c:
  lVar4 = FUN_00f8dccc(param_1,param_2,param_3,pcVar5);
  iVar2 = FUN_00fa2af0();
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = (*(int **)(lVar4 + 0x10))[2];
    uVar3 = (ulong)uVar1;
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        uVar3 = (ulong)(**(int **)(lVar4 + 0x10) != 0);
      }
      else {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}

