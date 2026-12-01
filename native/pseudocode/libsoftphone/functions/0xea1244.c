// rea decompile_all
// name: FUN_00ea1244
// address: 0xea1244
// body: available
// range: 0xea1244-0xea1427 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xea1424 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ea1244(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  void *pvVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar1 = (uint)param_1[1];
  uVar8 = (ulong)uVar1;
  if (0x2492491 < (int)uVar1) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar1;
  if ((int)uVar1 < 0) {
    uVar4 = uVar1 + 1;
  }
  iVar3 = (int)uVar4 >> 1;
  if ((int)(0x2492492 - uVar1) <= (int)uVar4 >> 1) {
    iVar3 = 0x2492492 - uVar1;
  }
  if (iVar3 < 2) {
    iVar3 = 1;
  }
  uVar4 = iVar3 + uVar1;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  local_70 = operator_new__((ulong)uVar4 * 0x38);
  pvVar6 = (void *)*param_1;
  local_68 = 0;
  local_64 = uVar4;
  if (uVar1 == 0) {
    local_68 = 0;
    iVar3 = 0;
  }
  else {
    do {
      puVar7 = (undefined8 *)((long)local_70 + (long)local_68 * 0x38);
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined1 *)((long)puVar7 + 0xc) = 0;
      *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
      FUN_0121c688(puVar7,pvVar6);
      uVar10 = *(undefined8 *)((long)pvVar6 + 0x18);
      uVar9 = *(undefined8 *)((long)pvVar6 + 0x10);
      uVar5 = *(undefined8 *)((long)pvVar6 + 0x1e);
      *(undefined1 *)((long)puVar7 + 0x34) = 0;
      puVar7[5] = (undefined1 *)((long)puVar7 + 0x34);
      *(undefined8 *)((long)puVar7 + 0x1e) = uVar5;
      puVar7[3] = uVar10;
      puVar7[2] = uVar9;
      *(undefined4 *)(puVar7 + 6) = 0;
      FUN_0121c688(puVar7 + 5,(long)pvVar6 + 0x28);
      uVar8 = uVar8 - 1;
      pvVar6 = (void *)((long)pvVar6 + 0x38);
      iVar3 = local_68 + 1;
      local_68 = iVar3;
    } while (uVar8 != 0);
    pvVar6 = (void *)*param_1;
    local_68 = (int)param_1[1];
    uVar4 = local_64;
  }
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_70;
  *(int *)(param_1 + 1) = iVar3;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  if ((((pvVar6 == (void *)0x0) || (param_4 < pvVar6)) ||
      ((void *)((long)pvVar6 + (long)local_68 * 0x38) <= param_4)) ||
     (uVar8 = ((long)param_4 - (long)pvVar6 >> 3) * 0x6db6db6db6db6db7, (int)uVar8 < 0)) {
    local_70 = pvVar6;
                    /* try { // try from 00ea13c4 to 00ea13d7 has its CatchHandler @ 00ea142c */
    FUN_00ea1440(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar2 = (void *)((long)local_70 + (uVar8 & 0xffffffff) * 0x38);
    local_70 = pvVar6;
                    /* try { // try from 00ea13b0 to 00ea13bf has its CatchHandler @ 00ea1428 */
    FUN_00ea1440(param_1,param_2,param_3,pvVar2);
  }
  FUN_00ae2224(&local_70);
  return;
}

