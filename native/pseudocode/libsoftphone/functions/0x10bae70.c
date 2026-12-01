// rea decompile_all
// name: FUN_010bae70
// address: 0x10bae70
// body: available
// range: 0x10bae70-0x10bb893 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10bb4c8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bb4f4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bb520 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bb54c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bb578 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bb5a4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x10bb5d0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discove
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_010bae70(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  undefined1 *puVar11;
  int local_88 [5];
  undefined1 local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  uVar5 = param_2[4];
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  uVar6 = param_2[5];
  *param_1 = 1;
  uVar7 = param_2[6];
  local_88[3] = 0;
  local_88[4] = 0;
  uVar8 = param_2[7];
  local_88[1] = 0;
  local_88[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_74 = 0;
  local_88[0] = 1;
                    /* try { // try from 010baee4 to 010baeeb has its CatchHandler @ 010bb8b0 */
  FUN_0104fc7c(local_88,uVar1);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb4b4 to 010bb4cb has its CatchHandler @ 010bb8d4 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb614 to 010bb62b has its CatchHandler @ 010bb8d4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  iVar10 = *param_1;
  *param_1 = iVar10 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar10 + 4) = 0x3a;
  if (*param_1 == 0x29) {
    local_88[2] = 0x1c;
    local_88[0] = 0x2acbf7;
    local_88[1] = 0;
                    /* try { // try from 010bb640 to 010bb657 has its CatchHandler @ 010bb8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_88,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_74 = 0;
  local_88[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010baf9c to 010bafa7 has its CatchHandler @ 010bb8ac */
  FUN_0104fc7c(local_88,uVar2);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb4e0 to 010bb4f7 has its CatchHandler @ 010bb8d0 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb66c to 010bb683 has its CatchHandler @ 010bb8d0 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  iVar10 = *param_1;
  *param_1 = iVar10 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar10 + 4) = 0x3a;
  if (*param_1 == 0x29) {
    local_88[2] = 0x1c;
    local_88[0] = 0x2acbf7;
    local_88[1] = 0;
                    /* try { // try from 010bb698 to 010bb6af has its CatchHandler @ 010bb8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_88,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_74 = 0;
  local_88[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010bb058 to 010bb063 has its CatchHandler @ 010bb8a8 */
  FUN_0104fc7c(local_88,uVar3);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb50c to 010bb523 has its CatchHandler @ 010bb8cc */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb6c4 to 010bb6db has its CatchHandler @ 010bb8cc */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  iVar10 = *param_1;
  *param_1 = iVar10 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar10 + 4) = 0x3a;
  if (*param_1 == 0x29) {
    local_88[2] = 0x1c;
    local_88[0] = 0x2acbf7;
    local_88[1] = 0;
                    /* try { // try from 010bb6f0 to 010bb707 has its CatchHandler @ 010bb8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_88,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_74 = 0;
  local_88[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010bb114 to 010bb11f has its CatchHandler @ 010bb8a4 */
  FUN_0104fc7c(local_88,uVar4);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb538 to 010bb54f has its CatchHandler @ 010bb8c8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb71c to 010bb733 has its CatchHandler @ 010bb8c8 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  iVar10 = *param_1;
  *param_1 = iVar10 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar10 + 4) = 0x3a;
  if (*param_1 == 0x29) {
    local_88[2] = 0x1c;
    local_88[0] = 0x2acbf7;
    local_88[1] = 0;
                    /* try { // try from 010bb748 to 010bb75f has its CatchHandler @ 010bb8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_88,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_74 = 0;
  local_88[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010bb1d0 to 010bb1db has its CatchHandler @ 010bb8a0 */
  FUN_0104fc7c(local_88,uVar5);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb564 to 010bb57b has its CatchHandler @ 010bb8c4 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb774 to 010bb78b has its CatchHandler @ 010bb8c4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  iVar10 = *param_1;
  *param_1 = iVar10 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar10 + 4) = 0x3a;
  if (*param_1 == 0x29) {
    local_88[2] = 0x1c;
    local_88[0] = 0x2acbf7;
    local_88[1] = 0;
                    /* try { // try from 010bb7a0 to 010bb7b7 has its CatchHandler @ 010bb8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_88,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_74 = 0;
  local_88[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010bb28c to 010bb297 has its CatchHandler @ 010bb89c */
  FUN_0104fc7c(local_88,uVar6);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb590 to 010bb5a7 has its CatchHandler @ 010bb8c0 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb7cc to 010bb7e3 has its CatchHandler @ 010bb8c0 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  iVar10 = *param_1;
  *param_1 = iVar10 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar10 + 4) = 0x3a;
  if (*param_1 == 0x29) {
    local_88[2] = 0x1c;
    local_88[0] = 0x2acbf7;
    local_88[1] = 0;
                    /* try { // try from 010bb7f8 to 010bb80f has its CatchHandler @ 010bb8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_88,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_74 = 0;
  local_88[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010bb348 to 010bb353 has its CatchHandler @ 010bb898 */
  FUN_0104fc7c(local_88,uVar7);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb5bc to 010bb5d3 has its CatchHandler @ 010bb8bc */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb824 to 010bb83b has its CatchHandler @ 010bb8bc */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  iVar10 = *param_1;
  *param_1 = iVar10 + 1;
  *(undefined1 *)((long)param_1 + (long)iVar10 + 4) = 0x3a;
  if (*param_1 == 0x29) {
    local_88[2] = 0x1c;
    local_88[0] = 0x2acbf7;
    local_88[1] = 0;
                    /* try { // try from 010bb850 to 010bb867 has its CatchHandler @ 010bb8b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(local_88,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  local_88[3] = 0;
  local_88[4] = 0;
  local_88[1] = 0;
  local_88[2] = 0;
  *(undefined1 *)((long)param_1 + (long)*param_1 + 4) = 0;
  local_74 = 0;
  local_88[0] = 1;
  *param_1 = *param_1 + 1;
                    /* try { // try from 010bb404 to 010bb40f has its CatchHandler @ 010bb894 */
  FUN_0104fc7c(local_88,uVar8);
  iVar10 = 0x29 - *param_1;
  if (local_88[0] + -1 <= iVar10) {
    iVar10 = local_88[0] + -1;
  }
  iVar9 = *param_1 + -1;
  *param_1 = iVar9;
  if (iVar10 != 0) {
    puVar11 = (undefined1 *)((ulong)local_88 | 4);
    do {
      if (iVar9 == 0x29) {
        local_68 = 0x1c;
        local_70 = "Requested capacity too large";
                    /* try { // try from 010bb5e8 to 010bb5ff has its CatchHandler @ 010bb8b8 */
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      iVar10 = iVar10 + -1;
      *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = *puVar11;
      iVar9 = *param_1 + 1;
      *param_1 = iVar9;
      puVar11 = puVar11 + 1;
    } while (iVar10 != 0);
  }
  if (iVar9 == 0x29) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* try { // try from 010bb87c to 010bb893 has its CatchHandler @ 010bb8b8 */
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
  }
  *(undefined1 *)((long)param_1 + (long)iVar9 + 4) = 0;
  *param_1 = *param_1 + 1;
  return;
}

