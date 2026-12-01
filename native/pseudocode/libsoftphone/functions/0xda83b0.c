// rea decompile_all
// name: FUN_00da83b0
// address: 0xda83b0
// body: available
// range: 0xda83b0-0xda8593 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xda8590 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00da83b0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  char *local_50;
  int local_48;
  int local_44;
  char *local_40;
  undefined4 local_38;
  
  uVar7 = *(uint *)(param_1 + 1);
  uVar9 = (ulong)uVar7;
  iVar5 = *(int *)(param_2 + 1);
  iVar8 = 0x3ffffff - uVar7;
  if (iVar8 < iVar5) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar7;
  if ((int)uVar7 < 0) {
    uVar6 = uVar7 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if (iVar8 <= (int)uVar6 >> 1) {
    iVar2 = iVar8;
  }
  if (iVar5 <= iVar2) {
    iVar5 = iVar2;
  }
  uVar6 = iVar5 + uVar7;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 << 5);
  local_50 = (char *)*param_1;
  iVar5 = 0;
  local_48 = 0;
  iVar8 = 0;
  if (uVar7 != 0) {
    local_50 = local_50 + 0xc;
    do {
      uVar9 = uVar9 - 1;
      puVar1 = (undefined8 *)((long)pvVar4 + (long)local_48 * 0x20);
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = *(undefined8 *)(local_50 + -0xc);
      local_50[-0xc] = '\0';
      local_50[-0xb] = '\0';
      local_50[-10] = '\0';
      local_50[-9] = '\0';
      local_50[-8] = '\0';
      local_50[-7] = '\0';
      local_50[-6] = '\0';
      local_50[-5] = '\0';
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(local_50 + -4);
      local_50[-4] = '\0';
      local_50[-3] = '\0';
      local_50[-2] = '\0';
      local_50[-1] = '\0';
      uVar3 = *(undefined4 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)local_50;
      *(undefined4 *)local_50 = uVar3;
      *(undefined4 *)(puVar1 + 2) = 0;
      puVar1[3] = 0;
      *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(local_50 + 4);
      local_50[4] = '\0';
      local_50[5] = '\0';
      local_50[6] = '\0';
      local_50[7] = '\0';
      puVar1[3] = *(undefined8 *)(local_50 + 0xc);
      local_50[0xc] = '\0';
      local_50[0xd] = '\0';
      local_50[0xe] = '\0';
      local_50[0xf] = '\0';
      local_50[0x10] = '\0';
      local_50[0x11] = '\0';
      local_50[0x12] = '\0';
      local_50[0x13] = '\0';
      local_50 = local_50 + 0x20;
      iVar5 = local_48 + 1;
      local_48 = iVar5;
    } while (uVar9 != 0);
    local_50 = (char *)*param_1;
    iVar8 = *(int *)(param_1 + 1);
  }
  *param_1 = pvVar4;
  local_44 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar5;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  local_40 = (char *)*param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  uVar7 = (uint)((ulong)((long)local_40 - (long)local_50) >> 5);
  if ((local_50 + (long)iVar8 * 0x20 <= local_40 || local_40 < local_50) || local_50 == (char *)0x0)
  {
    uVar7 = 0xffffffff;
  }
  local_48 = iVar8;
  if ((int)uVar7 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 00da8518 to 00da8523 has its CatchHandler @ 00da8594 */
    FUN_00da8164(param_1,local_38,&local_40);
  }
  else {
    local_40 = (char *)((long)pvVar4 + (ulong)uVar7 * 0x20);
                    /* try { // try from 00da84f8 to 00da8503 has its CatchHandler @ 00da8598 */
    FUN_00da8164(param_1,local_38,&local_40);
  }
  FUN_00da6b08(&local_50,iVar8);
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 << 5);
  }
  if (local_50 != (char *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

