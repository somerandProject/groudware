// rea decompile_all
// name: FUN_00befbbc
// address: 0xbefbbc
// body: available
// range: 0xbefbbc-0xbefca7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00befbbc(long *param_1)

{
  long *plVar1;
  void *__s;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  
  iVar2 = (int)param_1[1];
  if (iVar2 != 0) {
    iVar3 = iVar2;
    while( true ) {
      iVar3 = iVar3 + -1;
      lVar4 = *param_1;
      lVar5 = (long)iVar2 + -1;
      *(int *)(param_1 + 1) = (int)lVar5;
      plVar6 = (long *)(lVar4 + lVar5 * 0x68 + 0x60);
      plVar1 = (long *)*plVar6;
      if (plVar1 != (long *)0x0) {
                    /* try { // try from 00befc14 to 00befc17 has its CatchHandler @ 00befca8 */
        (**(code **)(*plVar1 + 0x18))(plVar1,lVar4 + lVar5 * 0x68 + 0x38);
        *plVar6 = 0;
      }
      plVar6 = (long *)(lVar4 + lVar5 * 0x68 + 0x30);
      plVar1 = (long *)*plVar6;
      if (plVar1 != (long *)0x0) {
                    /* try { // try from 00befc40 to 00befc43 has its CatchHandler @ 00befcac */
        (**(code **)(*plVar1 + 0x18))(plVar1,lVar4 + lVar5 * 0x68 + 8);
        *plVar6 = 0;
      }
      if (iVar3 == 0) break;
      iVar2 = (int)param_1[1];
    }
  }
  __s = (void *)*param_1;
  if (*(int *)((long)param_1 + 0xc) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0xc) * 0x68);
    __s = (void *)*param_1;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *param_1 = -1;
  param_1[1] = 0x3fffffff7fffffff;
  return;
}

