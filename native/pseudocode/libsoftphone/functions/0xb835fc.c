// rea decompile_all
// name: FUN_00b835fc
// address: 0xb835fc
// body: available
// range: 0xb835fc-0xb83707 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b835fc(long *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  void *__s;
  int iVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long *plVar8;
  int iVar9;
  
  if (param_2 != 0) {
    do {
      lVar5 = *param_1;
      lVar6 = (long)(int)param_1[1] + -1;
      lVar1 = lVar5 + lVar6 * 0x20;
      *(int *)(param_1 + 1) = (int)lVar6;
      piVar7 = (int *)(lVar1 + 0x18);
      iVar3 = *piVar7;
      plVar8 = (long *)(lVar1 + 0x10);
      if (iVar3 != 0) {
        iVar9 = iVar3;
        while( true ) {
          iVar9 = iVar9 + -1;
          *piVar7 = (int)((long)iVar3 + -1);
          plVar4 = (long *)(*plVar8 + ((long)iVar3 + -1) * 0x18 + 0x10);
          plVar2 = (long *)*plVar4;
          if (plVar2 != (long *)0x0) {
            (**(code **)(*plVar2 + 8))();
          }
          *plVar4 = -1;
          if (iVar9 == 0) break;
          iVar3 = *piVar7;
        }
      }
      __s = (void *)*plVar8;
      if (*(int *)(lVar1 + 0x1c) != 0) {
        memset(__s,0,(long)*(int *)(lVar1 + 0x1c) * 0x18);
        __s = (void *)*plVar8;
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      *plVar8 = -1;
      piVar7[0] = 0x7fffffff;
      piVar7[1] = 0x3fffffff;
      FUN_0121c4d4(lVar5 + lVar6 * 0x20);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

