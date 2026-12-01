// rea decompile_all
// name: FUN_00992174
// address: 0x992174
// body: available
// range: 0x992174-0x992267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00992174(long *param_1)

{
  int iVar1;
  long *plVar2;
  void *__s;
  int iVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  
  iVar3 = (int)param_1[1];
  if (iVar3 != 0) {
    iVar5 = iVar3;
    while( true ) {
      iVar5 = iVar5 + -1;
      lVar4 = *param_1;
      lVar7 = (long)iVar3 + -1;
      *(int *)(param_1 + 1) = (int)lVar7;
      plVar6 = (long *)(lVar4 + lVar7 * 0x10 + 8);
      plVar2 = (long *)*plVar6;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
      *plVar6 = -1;
      plVar2 = *(long **)(lVar4 + lVar7 * 0x10);
      if (plVar2 != (long *)0x0) {
        if ((int)plVar2[0x14] - 1U < 2) {
                    /* try { // try from 009921e4 to 009921eb has its CatchHandler @ 00992268 */
          FUN_0096ea60(plVar2);
        }
        iVar3 = *(int *)((long)plVar2 + 0xa4);
        iVar1 = iVar3 + -1;
        *(int *)((long)plVar2 + 0xa4) = iVar1;
        if (iVar1 == 0 || iVar3 < 1) {
          (**(code **)(*plVar2 + 8))(plVar2);
        }
      }
      if (iVar5 == 0) break;
      iVar3 = (int)param_1[1];
    }
  }
  __s = (void *)*param_1;
  if (*(int *)((long)param_1 + 0xc) != 0) {
    memset(__s,0,(long)*(int *)((long)param_1 + 0xc) << 4);
    __s = (void *)*param_1;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  *param_1 = -1;
  param_1[1] = 0x3fffffff7fffffff;
  return;
}

