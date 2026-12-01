// rea decompile_all
// name: FUN_00e5f53c
// address: 0xe5f53c
// body: available
// range: 0xe5f53c-0xe5f70f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe5f70c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e5f53c(ulong *param_1,undefined4 param_2,undefined4 param_3,ulong param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  void *pvVar4;
  int iVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined2 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong local_70;
  int local_68;
  undefined4 local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar1 = (uint)param_1[1];
  uVar9 = (ulong)uVar1;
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
  iVar5 = (int)uVar7 >> 1;
  if ((int)(0x3333333 - uVar1) <= (int)uVar7 >> 1) {
    iVar5 = 0x3333333 - uVar1;
  }
  if (iVar5 < 2) {
    iVar5 = 1;
  }
  uVar7 = iVar5 + uVar1;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 * 0x28);
  local_70 = *param_1;
  local_68 = 0;
  if (uVar1 == 0) {
    local_68 = 0;
    iVar5 = 0;
  }
  else {
    puVar8 = (undefined2 *)(local_70 + 0x20);
    do {
      puVar6 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x28);
      uVar10 = *(undefined8 *)(puVar8 + -0x10);
      uVar9 = uVar9 - 1;
      puVar6[1] = *(undefined8 *)(puVar8 + -0xc);
      *puVar6 = uVar10;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[2] = *(undefined8 *)(puVar8 + -8);
      *(undefined8 *)(puVar8 + -8) = 0;
      *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(puVar8 + -4);
      *(undefined4 *)(puVar8 + -4) = 0;
      uVar2 = *(undefined4 *)((long)puVar6 + 0x1c);
      *(undefined4 *)((long)puVar6 + 0x1c) = *(undefined4 *)(puVar8 + -2);
      uVar3 = *puVar8;
      *(undefined4 *)(puVar8 + -2) = uVar2;
      puVar8 = puVar8 + 0x14;
      *(undefined2 *)(puVar6 + 4) = uVar3;
      iVar5 = local_68 + 1;
      local_68 = iVar5;
    } while (uVar9 != 0);
    local_70 = *param_1;
    local_68 = (int)param_1[1];
  }
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)pvVar4;
  *(int *)(param_1 + 1) = iVar5;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  if ((((local_70 == 0) || (param_4 < local_70)) || (local_70 + (long)local_68 * 0x28 <= param_4))
     || (uVar9 = ((long)(param_4 - local_70) >> 3) * -0x3333333333333333, (int)uVar9 < 0)) {
                    /* try { // try from 00e5f6ac to 00e5f6bf has its CatchHandler @ 00e5f714 */
    FUN_00e5f728(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 00e5f698 to 00e5f6a7 has its CatchHandler @ 00e5f710 */
    FUN_00e5f728(param_1,param_2,param_3,(void *)((long)pvVar4 + (uVar9 & 0xffffffff) * 0x28));
  }
  FUN_00e5f458(&local_70);
  return;
}

