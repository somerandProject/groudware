// rea decompile_all
// name: FUN_00a8fda0
// address: 0xa8fda0
// body: available
// range: 0xa8fda0-0xa8ff4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa8ff4c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a8fda0(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *local_70;
  uint local_68;
  int local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_1 + 1);
  if (0x3fffffe < (int)uVar2) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar2;
  if ((int)uVar2 < 0) {
    uVar5 = uVar2 + 1;
  }
  iVar1 = (int)uVar5 >> 1;
  if ((int)(0x3ffffff - uVar2) <= (int)uVar5 >> 1) {
    iVar1 = 0x3ffffff - uVar2;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar5 = iVar1 + uVar2;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  puVar3 = operator_new__((ulong)uVar5 << 5);
  local_70 = (undefined8 *)*param_1;
  if (uVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    puVar4 = puVar3;
    do {
      uVar6 = uVar6 + 1;
      *puVar4 = *local_70;
      *local_70 = 0;
      uVar7 = local_70[1];
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(local_70 + 2);
      puVar4[1] = uVar7;
      uVar7 = local_70[3];
      local_70[3] = 0;
      local_70 = local_70 + 4;
      puVar4[3] = uVar7;
      puVar4 = puVar4 + 4;
    } while (uVar2 != uVar6);
    local_70 = (undefined8 *)*param_1;
  }
  local_64 = *(int *)((long)param_1 + 0xc);
  *param_1 = puVar3;
  *(int *)(param_1 + 1) = (int)uVar6;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar5 = (uint)((ulong)((long)param_4 - (long)local_70) >> 5);
  if ((local_70 + (long)(int)uVar2 * 4 <= param_4 || param_4 < local_70) ||
      local_70 == (undefined8 *)0x0) {
    uVar5 = 0xffffffff;
  }
  local_68 = uVar2;
  if ((int)uVar5 < 0) {
                    /* try { // try from 00a8fec4 to 00a8fed7 has its CatchHandler @ 00a8ff50 */
    FUN_00a8ff68(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00a8feb0 to 00a8febf has its CatchHandler @ 00a8ff54 */
    FUN_00a8ff68(param_1,param_2,param_3,puVar3 + (ulong)uVar5 * 4);
  }
  FUN_00a8e9c4(&local_70,uVar2);
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 << 5);
  }
  if (local_70 != (undefined8 *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

