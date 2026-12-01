// rea decompile_all
// name: FUN_0117db64
// address: 0x117db64
// body: available
// range: 0x117db64-0x117dc57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0117db64(undefined8 param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  long local_40;
  int local_38;
  
  iVar6 = (int)param_2[1];
  if (iVar6 == 0) {
    return param_1;
  }
  if (2 < iVar6) goto LAB_0117dba0;
  do {
    local_40 = *param_2;
LAB_0117dbf4:
    local_38 = iVar6;
    FUN_0121d03c(param_1,&local_40);
    lVar3 = *param_2;
    iVar2 = (int)param_2[1] - iVar6;
    lVar1 = (long)iVar6;
    *(int *)(param_2 + 1) = iVar2;
    *param_2 = lVar3 + lVar1;
    if (iVar2 == 0) {
      return param_1;
    }
    iVar6 = iVar2 + -1;
    *(int *)(param_2 + 1) = iVar6;
    *param_2 = lVar3 + lVar1 + 1;
  } while (iVar6 < 3);
LAB_0117dba0:
  iVar2 = 0;
  local_40 = *param_2;
  uVar5 = 3;
  do {
    uVar4 = (long)(int)uVar5 - 1;
    if (*(char *)(local_40 + (long)(int)uVar4 + (long)iVar2) != (&UNK_002b89f6)[(int)uVar5]) {
      if (iVar2 == iVar6 + -3) goto LAB_0117dbf4;
      iVar2 = iVar2 + 1;
      uVar4 = 3;
    }
    uVar5 = uVar4 & 0xffffffff;
  } while ((int)uVar4 != 0);
  iVar6 = iVar2;
  goto LAB_0117dbf4;
}

