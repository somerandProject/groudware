// rea decompile_all
// name: FUN_010ba958
// address: 0x10ba958
// body: available
// range: 0x10ba958-0x10bae43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10bac88 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bacb4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bace0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bad0c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bad38 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bad64 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bad90 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discove
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_010ba958(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_60 [4];
  undefined2 uStack_4e;
  undefined6 uStack_4c;
  char *local_40;
  undefined4 local_38;
  
  uVar1 = *param_2;
  stack0xffffffffffffffac = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
                    /* try { // try from 010ba9a0 to 010ba9a7 has its CatchHandler @ 010bae50 */
  FUN_0104f968(local_60,uVar1 >> 0x18);
  iVar3 = 0x10 - *param_1;
  if (local_60[0] + -1 <= iVar3) {
    iVar3 = local_60[0] + -1;
  }
  iVar2 = *param_1 + -1;
  *param_1 = iVar2;
  if (iVar3 != 0) {
    puVar4 = (undefined1 *)((ulong)local_60 | 4);
    do {
      if (iVar2 == 0x10) {
        local_38 = 0x1c;
        local_40 = "Requested capacity too large";
                    /* try { // try from 010bac74 to 010bac8b has its CatchHandler @ 010bae60 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar3 = iVar3 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = *puVar4;
      iVar2 = *param_1 + 1;
      *param_1 = iVar2;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0x10) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* try { // try from 010bad24 to 010bad67 has its CatchHandler @ 010bae60 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = 0;
  iVar3 = *param_1;
  *param_1 = iVar3 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar3 + 4) = 0x2e;
  if (*param_1 == 0x10) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  stack0xffffffffffffffac = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010baa5c to 010baa63 has its CatchHandler @ 010bae4c */
  FUN_0104f968(local_60,uVar1 >> 0x10 & 0xff);
  iVar3 = 0x10 - *param_1;
  if (local_60[0] + -1 <= iVar3) {
    iVar3 = local_60[0] + -1;
  }
  iVar2 = *param_1 + -1;
  *param_1 = iVar2;
  if (iVar3 != 0) {
    puVar4 = (undefined1 *)((ulong)local_60 | 4);
    do {
      if (iVar2 == 0x10) {
        local_38 = 0x1c;
        local_40 = "Requested capacity too large";
                    /* try { // try from 010baca0 to 010bacb7 has its CatchHandler @ 010bae5c */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar3 = iVar3 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = *puVar4;
      iVar2 = *param_1 + 1;
      *param_1 = iVar2;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0x10) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* try { // try from 010bad7c to 010badbf has its CatchHandler @ 010bae5c */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = 0;
  iVar3 = *param_1;
  *param_1 = iVar3 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar3 + 4) = 0x2e;
  if (*param_1 == 0x10) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  stack0xffffffffffffffac = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010bab18 to 010bab1f has its CatchHandler @ 010bae48 */
  FUN_0104f968(local_60,uVar1 >> 8 & 0xff);
  iVar3 = 0x10 - *param_1;
  if (local_60[0] + -1 <= iVar3) {
    iVar3 = local_60[0] + -1;
  }
  iVar2 = *param_1 + -1;
  *param_1 = iVar2;
  if (iVar3 != 0) {
    puVar4 = (undefined1 *)((ulong)local_60 | 4);
    do {
      if (iVar2 == 0x10) {
        local_38 = 0x1c;
        local_40 = "Requested capacity too large";
                    /* try { // try from 010baccc to 010bace3 has its CatchHandler @ 010bae58 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar3 = iVar3 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = *puVar4;
      iVar2 = *param_1 + 1;
      *param_1 = iVar2;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0x10) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* try { // try from 010badd4 to 010bae17 has its CatchHandler @ 010bae58 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = 0;
  iVar3 = *param_1;
  *param_1 = iVar3 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar3 + 4) = 0x2e;
  if (*param_1 == 0x10) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  stack0xffffffffffffffac = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  uStack_4e = 0;
  uStack_4c = 0;
  local_60[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010babd4 to 010babdb has its CatchHandler @ 010bae44 */
  FUN_0104f968(local_60,uVar1 & 0xff);
  iVar3 = 0x10 - *param_1;
  if (local_60[0] + -1 <= iVar3) {
    iVar3 = local_60[0] + -1;
  }
  iVar2 = *param_1 + -1;
  *param_1 = iVar2;
  if (iVar3 != 0) {
    puVar4 = (undefined1 *)((ulong)local_60 | 4);
    do {
      if (iVar2 == 0x10) {
        local_38 = 0x1c;
        local_40 = "Requested capacity too large";
                    /* try { // try from 010bacf8 to 010bad0f has its CatchHandler @ 010bae54 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar3 = iVar3 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = *puVar4;
      iVar2 = *param_1 + 1;
      *param_1 = iVar2;
      puVar4 = puVar4 + 1;
    } while (iVar3 != 0);
  }
  if (iVar2 == 0x10) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* try { // try from 010bae2c to 010bae43 has its CatchHandler @ 010bae54 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar2 + 4) = 0;
  *param_1 = *param_1 + 1;
  return;
}

