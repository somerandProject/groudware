// rea decompile_all
// name: FUN_00b38b5c
// address: 0xb38b5c
// body: available
// range: 0xb38b5c-0xb38dcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb38dcc to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b38b5c(long *param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  char local_89;
  undefined4 *local_88;
  undefined4 local_80;
  undefined1 local_7c;
  undefined2 uStack_7b;
  undefined1 local_79;
  undefined7 uStack_78;
  char local_71;
  undefined4 *local_70;
  undefined4 local_68;
  
  lVar1 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((int)lVar1 == 0) {
    iVar2 = 0;
  }
  else {
    lVar3 = *param_2;
    lVar1 = lVar3 + (long)(int)lVar1 * 0x10;
    do {
      local_88 = (undefined4 *)0x0;
      local_80 = 0;
      local_7c = 0;
      uStack_7b = 0;
      local_79 = 0;
      uStack_78 = 0;
      local_71 = 1;
                    /* try { // try from 00b38bd4 to 00b38be7 has its CatchHandler @ 00b38dd4 */
      FUN_0121c350(&local_88,lVar3,0,0x7fffffff);
      local_71 = '\0';
      do {
        iVar2 = (int)param_1[1];
        if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b38c08 to 00b38c37 has its CatchHandler @ 00b38de0 */
          FUN_008b2610(param_1,(long)iVar2,0,&local_88,1);
        }
        else {
          FUN_0121c350(*param_1 + (long)iVar2 * 0x10,&local_88,0,0x7fffffff);
          *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        }
        if (local_71 != '\0') {
                    /* try { // try from 00b38dbc to 00b38dcf has its CatchHandler @ 00b38ddc */
                    /* WARNING: Subroutine does not return */
          FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
        }
                    /* try { // try from 00b38c4c to 00b38ccf has its CatchHandler @ 00b38de4 */
        iVar2 = FUN_008e6370(&DAT_0145cbc8,&local_88);
        if (iVar2 == DAT_0145cbd0) {
          local_70 = &DAT_002bc31a;
          if (local_88 != (undefined4 *)0x0) {
            local_70 = local_88;
          }
          local_68 = local_80;
          FUN_00b3af7c(&local_a0,&local_70);
          if (local_89 == '\0') goto LAB_00b38cd4;
          if (local_71 == '\0') {
            FUN_0121c4d4(&local_88);
            local_71 = '\x01';
          }
        }
        else {
          local_a0 = 0;
          uStack_98 = 0;
          local_91 = 0;
          uStack_90 = 0;
          local_89 = 1;
          FUN_0121c350(&local_a0,DAT_0145cbc8 + (long)iVar2 * 0x20 + 0x10,0,0x7fffffff);
          local_89 = '\0';
LAB_00b38cd4:
          if (local_71 == '\0') {
            FUN_0121cd54(&local_88,&local_a0,0,0x7fffffff);
          }
          else {
            local_80 = 0;
            local_7c = 0;
            local_88 = (undefined4 *)&local_7c;
            FUN_0121c688(&local_88,&local_a0);
            local_71 = '\0';
          }
        }
        if (local_89 == '\0') {
          FUN_0121c4d4(&local_a0);
        }
      } while (local_71 == '\0');
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != lVar1);
    iVar2 = *(int *)((long)param_1 + 0xc);
    if ((int)param_1[1] != iVar2) {
                    /* try { // try from 00b38d5c to 00b38d9b has its CatchHandler @ 00b38dd0 */
      FUN_0121c350(*param_1 + (long)(int)param_1[1] * 0x10,&DAT_0145cba8,0,0x7fffffff);
      *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      return;
    }
  }
  FUN_008b2610(param_1,iVar2,0,&DAT_0145cba8,1);
  return;
}

