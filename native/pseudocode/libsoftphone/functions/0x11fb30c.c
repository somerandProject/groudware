// rea decompile_all
// name: FUN_011fb30c
// address: 0x11fb30c
// body: available
// range: 0x11fb30c-0x11fb4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11fb4a8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011fb30c(ulong *param_1,undefined4 param_2,undefined4 param_3,ulong param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong local_60;
  int local_58;
  undefined4 local_54;
  char *local_50;
  undefined4 local_48;
  
  uVar5 = (uint)param_1[1];
  uVar7 = (ulong)uVar5;
  if (0x3fffffe < (int)uVar5) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar5;
  if ((int)uVar5 < 0) {
    uVar4 = uVar5 + 1;
  }
  iVar3 = (int)uVar4 >> 1;
  if ((int)(0x3ffffff - uVar5) <= (int)uVar4 >> 1) {
    iVar3 = 0x3ffffff - uVar5;
  }
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  uVar4 = iVar3 + uVar5;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  pvVar2 = operator_new__((ulong)uVar4 << 5);
  local_60 = *param_1;
  local_58 = 0;
  if (uVar5 == 0) {
    local_58 = 0;
    iVar3 = 0;
  }
  else {
    puVar6 = (undefined8 *)(local_60 + 0x10);
    do {
      uVar7 = uVar7 - 1;
      puVar1 = (undefined4 *)((long)pvVar2 + (long)local_58 * 0x20);
      *puVar1 = *(undefined4 *)(puVar6 + -2);
      puVar1[2] = 0;
      *(undefined8 *)(puVar1 + 4) = 0;
      puVar1[2] = *(undefined4 *)(puVar6 + -1);
      *(undefined4 *)(puVar6 + -1) = 0;
      *(undefined8 *)(puVar1 + 4) = *puVar6;
      *puVar6 = 0;
      *(undefined8 *)(puVar1 + 6) = puVar6[1];
      iVar3 = local_58 + 1;
      puVar6 = puVar6 + 4;
      local_58 = iVar3;
    } while (uVar7 != 0);
    local_60 = *param_1;
    local_58 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar2;
  local_54 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar3;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  uVar5 = (uint)(param_4 - local_60 >> 5);
  if ((local_60 + (long)local_58 * 0x20 <= param_4 || param_4 < local_60) || local_60 == 0) {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 011fb44c to 011fb45f has its CatchHandler @ 011fb4ac */
    FUN_011fb4c4(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 011fb438 to 011fb447 has its CatchHandler @ 011fb4b0 */
    FUN_011fb4c4(param_1,param_2,param_3,(void *)((long)pvVar2 + (ulong)uVar5 * 0x20));
  }
  FUN_011d0b5c(&local_60);
  return;
}

