// rea decompile_all
// name: FUN_00b4e538
// address: 0xb4e538
// body: available
// range: 0xb4e538-0xb4e6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb4e6f0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b4e538(ulong *param_1,undefined4 param_2,int param_3,ulong param_4,int param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong local_70;
  int local_68;
  undefined4 local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar8 = (uint)param_1[1];
  uVar10 = (ulong)uVar8;
  iVar6 = param_5 - param_3;
  iVar4 = 0x3ffffff - uVar8;
  if (iVar4 < iVar6) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar8;
  if ((int)uVar8 < 0) {
    uVar7 = uVar8 + 1;
  }
  iVar2 = (int)uVar7 >> 1;
  if (iVar4 <= (int)uVar7 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar6 <= iVar2) {
    iVar6 = iVar2;
  }
  uVar7 = iVar6 + uVar8;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar7 << 5);
  local_70 = *param_1;
  local_68 = 0;
  if (uVar8 == 0) {
    local_68 = 0;
    iVar6 = 0;
  }
  else {
    puVar9 = (undefined4 *)(local_70 + 0x1c);
    do {
      uVar11 = *(undefined8 *)(puVar9 + -7);
      uVar10 = uVar10 - 1;
      puVar1 = (undefined8 *)((long)pvVar5 + (long)local_68 * 0x20);
      puVar1[1] = *(undefined8 *)(puVar9 + -5);
      *puVar1 = uVar11;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[2] = *(undefined8 *)(puVar9 + -3);
      *(undefined8 *)(puVar9 + -3) = 0;
      *(undefined4 *)(puVar1 + 3) = puVar9[-1];
      puVar9[-1] = 0;
      uVar3 = *(undefined4 *)((long)puVar1 + 0x1c);
      *(undefined4 *)((long)puVar1 + 0x1c) = *puVar9;
      *puVar9 = uVar3;
      iVar6 = local_68 + 1;
      puVar9 = puVar9 + 8;
      local_68 = iVar6;
    } while (uVar10 != 0);
    local_70 = *param_1;
    local_68 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar5;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar6;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  uVar8 = (uint)(param_4 - local_70 >> 5);
  if ((local_70 + (long)local_68 * 0x20 <= param_4 || param_4 < local_70) || local_70 == 0) {
    uVar8 = 0xffffffff;
  }
  if ((int)uVar8 < 0) {
                    /* try { // try from 00b4e68c to 00b4e6a3 has its CatchHandler @ 00b4e6f4 */
    FUN_00b4e70c(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00b4e674 to 00b4e687 has its CatchHandler @ 00b4e6f8 */
    FUN_00b4e70c(param_1,param_2,param_3,(void *)((long)pvVar5 + (ulong)uVar8 * 0x20),param_5);
  }
  FUN_00b4dfd4(&local_70);
  return;
}

