// rea decompile_all
// name: FUN_011cd854
// address: 0x11cd854
// body: available
// range: 0x11cd854-0x11cd9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11cd9a0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_011cd854(long *param_1,int param_2)

{
  void *__s;
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  char *local_60;
  undefined4 local_58;
  
  iVar1 = (int)param_1[1];
  if (param_2 < iVar1) {
    if (iVar1 != param_2) {
      param_2 = param_2 - iVar1;
      while( true ) {
        param_2 = param_2 + 1;
        lVar2 = *param_1 + ((long)iVar1 + -1) * 0x28;
        *(int *)(param_1 + 1) = (int)((long)iVar1 + -1);
        puVar3 = (undefined8 *)(lVar2 + 0x10);
        __s = (void *)*puVar3;
        *(undefined4 *)(lVar2 + 0x18) = 0;
        if (*(int *)(lVar2 + 0x1c) != 0) {
          memset(__s,0,(long)*(int *)(lVar2 + 0x1c));
          __s = (void *)*puVar3;
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
        *puVar3 = 0xffffffffffffffff;
        *(undefined8 *)(lVar2 + 0x18) = 0x3fffffff7fffffff;
        if (param_2 == 0) break;
        iVar1 = (int)param_1[1];
      }
    }
  }
  else if (iVar1 < param_2) {
    if (*(int *)((long)param_1 + 0xc) < param_2) {
      if (0x3333333 < param_2) {
        local_58 = 0x1c;
        local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
      FUN_00e5f378(param_1,param_2);
      iVar1 = (int)param_1[1];
    }
    for (param_2 = param_2 - iVar1; param_2 != 0; param_2 = param_2 + -1) {
      puVar3 = (undefined8 *)(*param_1 + (long)iVar1 * 0x28);
      *(undefined2 *)(puVar3 + 4) = 0;
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[3] = 0;
      puVar3[2] = 0;
      iVar1 = (int)param_1[1] + 1;
      *(int *)(param_1 + 1) = iVar1;
    }
  }
  return param_1;
}

