// rea decompile_all
// name: FUN_00b7f4a0
// address: 0xb7f4a0
// body: available
// range: 0xb7f4a0-0xb7f68b inclusive
// range: 0xb7f690-0xb7f76b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb7f688 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb7f6a0 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb7f6b4 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb7f740 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb7f754 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb7f768 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00b7f4a0(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [13];
  char local_93;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  uint6 local_60;
  char local_51;
  char *local_50;
  undefined4 local_48;
  
  FUN_00b8a540(auStack_70,param_3);
  if (local_51 == '\0') {
                    /* try { // try from 00b7f50c to 00b7f517 has its CatchHandler @ 00b7f7bc */
    iVar3 = FUN_00b8abf0(param_2,auStack_70);
    if (iVar3 == (int)param_2[1]) {
      puVar4 = (undefined8 *)__cxa_allocate_exception(0xf8);
      local_88 = 0x24;
      local_90 = "No parser found for message type %{}";
      if (local_51 != '\0') {
                    /* try { // try from 00b7f744 to 00b7f757 has its CatchHandler @ 00b7f7ac */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
      }
                    /* try { // try from 00b7f62c to 00b7f63b has its CatchHandler @ 00b7f7ac */
      FUN_00652d10(&local_80,&local_90,auStack_70);
      local_50 = "";
      if (local_80 != (char *)0x0) {
        local_50 = local_80;
      }
      local_48 = local_78;
                    /* try { // try from 00b7f65c to 00b7f667 has its CatchHandler @ 00b7f798 */
      FUN_0107f418(puVar4,&local_50);
      *puVar4 = &PTR_FUN_013db6e0;
                    /* try { // try from 00b7f674 to 00b7f68b has its CatchHandler @ 00b7f788 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar4,&PTR_PTR_013db438,FUN_0065e6a0);
    }
    if (local_51 != '\0') {
                    /* try { // try from 00b7f690 to 00b7f6a3 has its CatchHandler @ 00b7f7c8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
    }
                    /* try { // try from 00b7f52c to 00b7f583 has its CatchHandler @ 00b7f7c8 */
    iVar3 = FUN_00b8abf0(param_2,auStack_70);
    bVar2 = iVar3 == (int)param_2[1];
    pcVar1 = (char *)0x0;
    if (!bVar2) {
      pcVar1 = (char *)(*param_2 + (long)iVar3 * 0x20 + 0x10);
    }
    local_48 = 0xf;
    local_50 = "this->find(key)";
    FUN_0107f7f8(bVar2,&local_50,"/builds/master/acrobits/ali/src/ali_array_map.h",0x25d0000002f);
    local_50 = pcVar1;
    if (local_51 != '\0') {
                    /* try { // try from 00b7f6a4 to 00b7f6b7 has its CatchHandler @ 00b7f7c4 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
    }
                    /* try { // try from 00b7f5a0 to 00b7f5ab has its CatchHandler @ 00b7f7c4 */
    FUN_00b8a820(auStack_a0,&local_50,(ulong)local_60);
    if (local_93 != '\0') {
      puVar4 = (undefined8 *)__cxa_allocate_exception(0xf8);
      local_b8 = 0x34;
      local_c0 = "No parser found for message type %{} and version %{}";
      if (local_51 != '\0') {
                    /* try { // try from 00b7f758 to 00b7f76b has its CatchHandler @ 00b7f7a8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
      }
                    /* try { // try from 00b7f6e0 to 00b7f6f3 has its CatchHandler @ 00b7f7a8 */
      FUN_00b8aa80(&local_b0,&local_c0,auStack_70,&local_60);
      local_50 = "";
      if (local_b0 != (char *)0x0) {
        local_50 = local_b0;
      }
      local_48 = local_a8;
                    /* try { // try from 00b7f714 to 00b7f71f has its CatchHandler @ 00b7f77c */
      FUN_0107f418(puVar4,&local_50);
      *puVar4 = &PTR_FUN_013db6e0;
                    /* try { // try from 00b7f72c to 00b7f743 has its CatchHandler @ 00b7f76c */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(puVar4,&PTR_PTR_013db438,FUN_0065e6a0);
    }
                    /* try { // try from 00b7f5b4 to 00b7f5db has its CatchHandler @ 00b7f7c0 */
    puVar4 = (undefined8 *)FUN_00b8aae0(pcVar1,auStack_a0);
    (**(code **)(*(long *)*puVar4 + 0x10))(param_1,(long *)*puVar4,param_2 + 2,param_3);
    if (local_51 == '\0') {
      FUN_0121c4d4(auStack_70);
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  return;
}

