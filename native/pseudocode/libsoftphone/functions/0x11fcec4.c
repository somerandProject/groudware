// rea decompile_all
// name: FUN_011fcec4
// address: 0x11fcec4
// body: available
// range: 0x11fcec4-0x11fd0cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11fd0cc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011fcec4(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  void *pvVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  ulong uVar10;
  void *local_70;
  int local_68;
  int local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar1 = (uint)param_1[1];
  uVar10 = (ulong)uVar1;
  if (0x3333332 < (int)uVar1) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar1;
  if ((int)uVar1 < 0) {
    uVar7 = uVar1 + 1;
  }
  iVar9 = (int)uVar7 >> 1;
  if ((int)(0x3333333 - uVar1) <= (int)uVar7 >> 1) {
    iVar9 = 0x3333333 - uVar1;
  }
  if (iVar9 < 2) {
    iVar9 = 1;
  }
  uVar7 = iVar9 + uVar1;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 * 0x28);
  local_70 = (void *)*param_1;
  local_68 = 0;
  iVar9 = 0;
  iVar5 = 0;
  if (uVar1 != 0) {
    puVar8 = (undefined1 *)((long)local_70 + 0x10);
    do {
      puVar6 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x28);
      uVar10 = uVar10 - 1;
      *puVar6 = 0;
      puVar6[1] = 0;
      *puVar6 = *(undefined8 *)(puVar8 + -0x10);
      *(undefined8 *)(puVar8 + -0x10) = 0;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar8 + -8);
      *(undefined4 *)(puVar8 + -8) = 0;
      uVar2 = *(undefined4 *)((long)puVar6 + 0xc);
      *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)(puVar8 + -4);
      uVar3 = *puVar8;
      *(undefined4 *)(puVar8 + -4) = uVar2;
      *(undefined4 *)(puVar6 + 3) = 0;
      puVar6[4] = 0;
      *(undefined1 *)(puVar6 + 2) = uVar3;
      *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(puVar8 + 8);
      *(undefined4 *)(puVar8 + 8) = 0;
      puVar6[4] = *(undefined8 *)(puVar8 + 0x10);
      *(undefined8 *)(puVar8 + 0x10) = 0;
      puVar8 = puVar8 + 0x28;
      local_68 = local_68 + 1;
    } while (uVar10 != 0);
    local_70 = (void *)*param_1;
    iVar9 = (int)param_1[1];
    iVar5 = local_68;
  }
  local_64 = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)pvVar4;
  *(int *)(param_1 + 1) = iVar5;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  local_68 = iVar9;
  if ((((local_70 == (void *)0x0) || (param_4 < local_70)) ||
      ((void *)((long)local_70 + (long)iVar9 * 0x28) <= param_4)) ||
     (uVar10 = ((long)param_4 - (long)local_70 >> 3) * -0x3333333333333333, (int)uVar10 < 0)) {
                    /* try { // try from 011fd040 to 011fd053 has its CatchHandler @ 011fd0d4 */
    FUN_011fd0e8(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 011fd02c to 011fd03b has its CatchHandler @ 011fd0d0 */
    FUN_011fd0e8(param_1,param_2,param_3,(void *)((long)pvVar4 + (uVar10 & 0xffffffff) * 0x28));
  }
  FUN_011d0c84(&local_70,iVar9);
  if (local_64 != 0) {
    memset(local_70,0,(long)local_64 * 0x28);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

