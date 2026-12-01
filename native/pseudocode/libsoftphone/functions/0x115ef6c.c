// rea decompile_all
// name: FUN_0115ef6c
// address: 0x115ef6c
// body: available
// range: 0x115ef6c-0x115f057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0115ef6c(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 *__s1;
  int iVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  long *plVar6;
  void *__s2;
  
  iVar4 = FUN_01161808();
  if (((iVar4 != (int)param_1[1]) &&
      (plVar6 = *(long **)(*param_1 + (long)iVar4 * 0x10 + 8), plVar6 != (long *)0x0)) &&
     (iVar4 = (int)plVar6[1], iVar4 != 0)) {
    __s2 = (void *)*param_3;
    iVar1 = *(int *)(param_3 + 1);
    pcVar2 = (char *)(*plVar6 + (long)iVar4 * 0x38);
    do {
      if ((*(uint *)(pcVar2 + -0x34) | 2) == 3) {
        bVar3 = *(int *)(pcVar2 + -0x28) == iVar1;
        if ((bVar3) && (iVar1 != 0)) {
          __s1 = &DAT_002bc31a;
          if (*(undefined4 **)(pcVar2 + -0x30) != (undefined4 *)0x0) {
            __s1 = *(undefined4 **)(pcVar2 + -0x30);
          }
          iVar5 = memcmp(__s1,__s2,(long)iVar1);
          bVar3 = iVar5 == 0;
        }
        if ((bool)pcVar2[-0x38] == bVar3) {
          return 1;
        }
      }
      iVar4 = iVar4 + -1;
      pcVar2 = pcVar2 + -0x38;
    } while (iVar4 != 0);
  }
  return 0;
}

