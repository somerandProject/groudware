// rea decompile_all
// name: FUN_00dabb40
// address: 0xdabb40
// body: available
// range: 0xdabb40-0xdabcbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdabcb8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00dabb40(long *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  long lVar3;
  char *local_50;
  undefined4 local_48;
  
  iVar1 = (int)param_1[1];
  if (param_2 < iVar1) {
    if (iVar1 != param_2) {
      param_2 = param_2 - iVar1;
      while( true ) {
        param_2 = param_2 + 1;
        lVar3 = *param_1 + ((long)iVar1 + -1) * 0x60;
        *(int *)(param_1 + 1) = (int)((long)iVar1 + -1);
        FUN_0121c4d4(lVar3 + 0x50);
        FUN_0121c4d4(lVar3 + 0x40);
        FUN_0121c4d4(lVar3 + 0x30);
        FUN_0121c4d4(lVar3 + 8);
        if (param_2 == 0) break;
        iVar1 = (int)param_1[1];
      }
    }
  }
  else if (iVar1 < param_2) {
    if (*(int *)((long)param_1 + 0xc) < param_2) {
      if (0x1555555 < param_2) {
        local_48 = 0x1c;
        local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
      }
      FUN_00dbafe0(param_1,param_2);
      iVar1 = (int)param_1[1];
    }
    for (param_2 = param_2 - iVar1; param_2 != 0; param_2 = param_2 + -1) {
      puVar2 = (undefined8 *)(*param_1 + (long)iVar1 * 0x60);
      puVar2[1] = 0;
      *puVar2 = 0;
      puVar2[3] = 0;
      puVar2[2] = 0;
      puVar2[9] = 0;
      puVar2[8] = 0;
      puVar2[0xb] = 0;
      puVar2[10] = 0;
      puVar2[5] = 0;
      puVar2[4] = 0;
      puVar2[7] = 0;
      puVar2[6] = 0;
      *(undefined4 *)(puVar2 + 3) = 0;
      puVar2[1] = (long)puVar2 + 0x14;
      puVar2[9] = 0;
      *(undefined1 *)((long)puVar2 + 0x4c) = 0;
      *(undefined2 *)((long)puVar2 + 0x2c) = 0;
      puVar2[7] = 0;
      *(undefined8 *)((long)puVar2 + 0x24) = 0;
      *(undefined8 *)((long)puVar2 + 0x1c) = 0;
      puVar2[8] = (undefined1 *)((long)puVar2 + 0x4c);
      puVar2[0xb] = 0;
      *(undefined1 *)((long)puVar2 + 0x5c) = 0;
      lVar3 = param_1[1];
      puVar2[6] = (long)puVar2 + 0x3c;
      puVar2[10] = (undefined1 *)((long)puVar2 + 0x5c);
      iVar1 = (int)lVar3 + 1;
      *(int *)(param_1 + 1) = iVar1;
    }
  }
  return param_1;
}

