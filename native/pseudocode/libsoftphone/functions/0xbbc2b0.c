// rea decompile_all
// name: FUN_00bbc2b0
// address: 0xbbc2b0
// body: available
// range: 0xbbc2b0-0xbbc4a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xbbc4a4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbc2b0(ulong *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = (uint)param_1[1];
  uVar10 = (ulong)uVar2;
  iVar5 = param_5 - param_3;
  iVar3 = 0x2492492 - uVar2;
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
  local_80 = operator_new__((ulong)uVar6 * 0x38);
  pvVar8 = (void *)*param_1;
  local_78 = 0;
  local_74 = uVar6;
  if (uVar2 == 0) {
    local_78 = 0;
    iVar5 = 0;
  }
  else {
    do {
      puVar9 = (undefined8 *)((long)local_80 + (long)local_78 * 0x38);
      *(undefined4 *)(puVar9 + 1) = 0;
      *(undefined1 *)((long)puVar9 + 0xc) = 0;
      *puVar9 = (undefined1 *)((long)puVar9 + 0xc);
      FUN_0121c688(puVar9,pvVar8);
      uVar12 = *(undefined8 *)((long)pvVar8 + 0x18);
      uVar11 = *(undefined8 *)((long)pvVar8 + 0x10);
      uVar7 = *(undefined8 *)((long)pvVar8 + 0x1e);
      *(undefined1 *)((long)puVar9 + 0x34) = 0;
      puVar9[5] = (undefined1 *)((long)puVar9 + 0x34);
      *(undefined8 *)((long)puVar9 + 0x1e) = uVar7;
      puVar9[3] = uVar12;
      puVar9[2] = uVar11;
      *(undefined4 *)(puVar9 + 6) = 0;
      FUN_0121c688(puVar9 + 5,(long)pvVar8 + 0x28);
      uVar10 = uVar10 - 1;
      pvVar8 = (void *)((long)pvVar8 + 0x38);
      iVar5 = local_78 + 1;
      local_78 = iVar5;
    } while (uVar10 != 0);
    pvVar8 = (void *)*param_1;
    local_78 = (int)param_1[1];
    uVar6 = local_74;
  }
  local_74 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_80;
  *(int *)(param_1 + 1) = iVar5;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  if ((((pvVar8 == (void *)0x0) || (param_4 < pvVar8)) ||
      ((void *)((long)pvVar8 + (long)local_78 * 0x38) <= param_4)) ||
     (uVar10 = ((long)param_4 - (long)pvVar8 >> 3) * 0x6db6db6db6db6db7, (int)uVar10 < 0)) {
    local_80 = pvVar8;
                    /* try { // try from 00bbc43c to 00bbc453 has its CatchHandler @ 00bbc4ac */
    FUN_00bbc4c0(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    pvVar4 = (void *)((long)local_80 + (uVar10 & 0xffffffff) * 0x38);
    local_80 = pvVar8;
                    /* try { // try from 00bbc424 to 00bbc437 has its CatchHandler @ 00bbc4a8 */
    FUN_00bbc4c0(param_1,param_2,param_3,pvVar4,param_5);
  }
  FUN_00ae2224(&local_80);
  return;
}

