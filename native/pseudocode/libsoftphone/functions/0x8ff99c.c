// rea decompile_all
// name: FUN_008ff99c
// address: 0x8ff99c
// body: available
// range: 0x8ff99c-0x8ffa5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008ff99c(int *param_1,int *param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if ((*param_1 == *param_2) && (iVar3 = param_1[4], iVar3 == param_2[4])) {
    if (iVar3 != 0) {
      piVar5 = (int *)(*(long *)(param_1 + 2) + (long)iVar3 * 0x10 + -8);
      piVar4 = (int *)(*(long *)(param_2 + 2) + (long)iVar3 * 0x10 + -8);
      do {
        iVar1 = *piVar5;
        __s1 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar5 + -2) != (undefined4 *)0x0) {
          __s1 = *(undefined4 **)(piVar5 + -2);
        }
        __s2 = &DAT_002bc31a;
        if (*(undefined4 **)(piVar4 + -2) != (undefined4 *)0x0) {
          __s2 = *(undefined4 **)(piVar4 + -2);
        }
        if ((iVar1 != *piVar4) ||
           ((iVar1 != 0 && (iVar1 = memcmp(__s1,__s2,(long)iVar1), iVar1 != 0)))) goto LAB_008ffa40;
        iVar3 = iVar3 + -1;
        piVar4 = piVar4 + -4;
        piVar5 = piVar5 + -4;
      } while (iVar3 != 0);
    }
    uVar2 = 1;
  }
  else {
LAB_008ffa40:
    uVar2 = 0;
  }
  return uVar2;
}

