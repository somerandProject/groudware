// rea decompile_all
// name: FUN_00704ed0
// address: 0x704ed0
// body: available
// range: 0x704ed0-0x705103 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x705100 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00704ed0(long *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  int iVar8;
  undefined **local_d8;
  long local_d0;
  undefined8 *local_b8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [8];
  undefined4 local_90;
  long local_88;
  undefined8 *local_80;
  long alStack_70 [2];
  undefined1 auStack_60 [16];
  
  FUN_00705178(&local_88,&DAT_01437ca8,param_2);
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00704f0c to 00704f13 has its CatchHandler @ 00705120 */
  lVar5 = FUN_012e19c8(1);
  plVar6 = *(long **)(lVar5 + 8);
  local_d0 = *(long *)((long)alStack_70 + *(long *)(local_88 + -0x18));
  if (local_d0 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(local_d0 + 8);
    *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
  }
  local_d8 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00704f5c to 00704f5f has its CatchHandler @ 00705110 */
  uVar3 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar7);
  FUN_0126cb58(&local_d8);
  if (0 < (int)uVar3) {
    if (uVar3 >> 0x1b != 0) {
      local_d0 = CONCAT44(local_d0._4_4_,0x1c);
      local_d8 = (undefined **)0x2acbf7;
                    /* try { // try from 007050ec to 00705103 has its CatchHandler @ 00705120 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_d8,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
                    /* try { // try from 00704f7c to 00704f87 has its CatchHandler @ 00705120 */
    FUN_00707458(param_1,uVar3);
  }
                    /* try { // try from 00704f88 to 00704f8f has its CatchHandler @ 00705108 */
  lVar5 = FUN_012e19c8(1);
  plVar6 = *(long **)(lVar5 + 8);
  local_d0 = *(long *)((long)alStack_70 + *(long *)(local_88 + -0x18));
  if (local_d0 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined8 *)(local_d0 + 8);
    *(int *)(local_d0 + 4) = *(int *)(local_d0 + 4) + 1;
  }
  local_d8 = &PTR_FUN_013aa8a8;
                    /* try { // try from 00704fd4 to 00704fd7 has its CatchHandler @ 00705104 */
  iVar4 = (**(code **)(*plVar6 + 0x558))(plVar6,uVar7);
  FUN_0126cb58(&local_d8);
  if (iVar4 != 0) {
    iVar8 = 0;
    do {
                    /* try { // try from 00705050 to 0070505f has its CatchHandler @ 0070512c */
      FUN_007075f8(auStack_60,&local_88,iVar8);
                    /* try { // try from 00705060 to 0070506b has its CatchHandler @ 00705134 */
      FUN_006820ac(&local_d8,auStack_60);
      FUN_0126cb58(auStack_60);
                    /* try { // try from 00705074 to 0070507f has its CatchHandler @ 00705144 */
      thunk_FUN_00681968(auStack_98,&local_d8);
      iVar2 = (int)param_1[1];
      if (iVar2 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00705090 to 0070509f has its CatchHandler @ 00705128 */
        FUN_00707714(param_1,(long)iVar2,0,auStack_98);
      }
      else {
        puVar1 = (undefined8 *)(*param_1 + (long)iVar2 * 0x10);
        *puVar1 = &PTR_LAB_013ad4d0;
        *(undefined4 *)(puVar1 + 1) = local_90;
        *(int *)(param_1 + 1) = iVar2 + 1;
      }
      FUN_012c2f94(&local_d8,&PTR_PTR_013ad3f8);
      local_b8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_a8);
      iVar8 = iVar8 + 1;
    } while (iVar4 != iVar8);
  }
  local_80 = &DAT_013a97e0;
  FUN_0126cb58(alStack_70);
  return;
}

