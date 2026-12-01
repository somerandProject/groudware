// rea decompile_all
// name: FUN_01146254
// address: 0x1146254
// body: available
// range: 0x1146254-0x114644f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x114644c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01146254(ulong *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  void *pvVar7;
  undefined8 *puVar8;
  ulong uVar9;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = (uint)param_1[1];
  uVar9 = (ulong)uVar2;
  iVar5 = param_5 - param_3;
  iVar3 = 0x2aaaaaa - uVar2;
  if (iVar3 < iVar5) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar3 <= (int)uVar6 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar5 <= iVar1) {
    iVar5 = iVar1;
  }
  uVar6 = iVar5 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  local_80 = operator_new__((ulong)uVar6 * 0x30);
  pvVar7 = (void *)*param_1;
  local_78 = 0;
  local_74 = uVar6;
  if (uVar2 == 0) {
    local_78 = 0;
    iVar5 = 0;
  }
  else {
    do {
      puVar8 = (undefined8 *)((long)local_80 + (long)local_78 * 0x30);
      *(undefined4 *)(puVar8 + 1) = 0;
      *(undefined1 *)((long)puVar8 + 0xc) = 0;
      *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
      FUN_0121c688(puVar8,pvVar7);
      *(undefined4 *)(puVar8 + 3) = 0;
      *(undefined1 *)((long)puVar8 + 0x1c) = 0;
      puVar8[2] = (undefined1 *)((long)puVar8 + 0x1c);
      FUN_0121c688(puVar8 + 2,(long)pvVar7 + 0x10);
      *(undefined1 *)((long)puVar8 + 0x2c) = 0;
      puVar8[4] = (undefined1 *)((long)puVar8 + 0x2c);
      *(undefined4 *)(puVar8 + 5) = 0;
      FUN_0121c688(puVar8 + 4,(long)pvVar7 + 0x20);
      uVar9 = uVar9 - 1;
      pvVar7 = (void *)((long)pvVar7 + 0x30);
      iVar5 = local_78 + 1;
      local_78 = iVar5;
    } while (uVar9 != 0);
    pvVar7 = (void *)*param_1;
    local_78 = (int)param_1[1];
    uVar6 = local_74;
  }
  local_74 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_80;
  *(int *)(param_1 + 1) = iVar5;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  if ((((pvVar7 == (void *)0x0) || (param_4 < pvVar7)) ||
      ((void *)((long)pvVar7 + (long)local_78 * 0x30) <= param_4)) ||
     (uVar9 = ((long)param_4 - (long)pvVar7 >> 4) * -0x5555555555555555, (int)uVar9 < 0)) {
    local_80 = pvVar7;
                    /* try { // try from 011463e4 to 011463fb has its CatchHandler @ 01146454 */
    FUN_01146468(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    pvVar4 = (void *)((long)local_80 + (uVar9 & 0xffffffff) * 0x30);
    local_80 = pvVar7;
                    /* try { // try from 011463cc to 011463df has its CatchHandler @ 01146450 */
    FUN_01146468(param_1,param_2,param_3,pvVar4,param_5);
  }
  FUN_00e3f0c4(&local_80);
  return;
}

