// rea decompile_all
// name: FUN_006b701c
// address: 0x6b701c
// body: available
// range: 0x6b701c-0x6b71ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6b71ec to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006b701c(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  void *local_70;
  int local_68;
  uint local_64;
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
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = uVar1 + 1;
  }
  iVar4 = (int)uVar5 >> 1;
  if ((int)(0x3333333 - uVar1) <= (int)uVar5 >> 1) {
    iVar4 = 0x3333333 - uVar1;
  }
  if (iVar4 < 2) {
    iVar4 = 1;
  }
  uVar5 = iVar4 + uVar1;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  local_70 = operator_new__((ulong)uVar5 * 0x28);
  pvVar6 = (void *)*param_1;
  local_68 = 0;
  if (uVar1 == 0) {
    local_68 = 0;
    iVar4 = 0;
  }
  else {
    lVar7 = (long)pvVar6 + 0x18;
    local_64 = uVar5;
    do {
      puVar8 = (undefined8 *)((long)local_70 + (long)local_68 * 0x28);
      *(undefined4 *)(puVar8 + 1) = 0;
      *(undefined1 *)((long)puVar8 + 0xc) = 0;
      *puVar8 = (undefined1 *)((long)puVar8 + 0xc);
      FUN_0121c688(puVar8,lVar7 + -0x18);
      uVar2 = *(undefined4 *)(lVar7 + -8);
      *(undefined1 *)((long)puVar8 + 0x24) = 0;
      puVar8[3] = (undefined1 *)((long)puVar8 + 0x24);
      *(undefined4 *)(puVar8 + 2) = uVar2;
      *(undefined4 *)(puVar8 + 4) = 0;
      FUN_0121c688(puVar8 + 3,lVar7);
      uVar9 = uVar9 - 1;
      lVar7 = lVar7 + 0x28;
      iVar4 = local_68 + 1;
      local_68 = iVar4;
    } while (uVar9 != 0);
    pvVar6 = (void *)*param_1;
    local_68 = (int)param_1[1];
    uVar5 = local_64;
  }
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_70;
  *(int *)(param_1 + 1) = iVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  if ((((pvVar6 == (void *)0x0) || (param_4 < pvVar6)) ||
      ((void *)((long)pvVar6 + (long)local_68 * 0x28) <= param_4)) ||
     (uVar9 = ((long)param_4 - (long)pvVar6 >> 3) * -0x3333333333333333, (int)uVar9 < 0)) {
    local_70 = pvVar6;
                    /* try { // try from 006b718c to 006b719f has its CatchHandler @ 006b71f4 */
    FUN_006b6d5c(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar3 = (void *)((long)local_70 + (uVar9 & 0xffffffff) * 0x28);
    local_70 = pvVar6;
                    /* try { // try from 006b7178 to 006b7187 has its CatchHandler @ 006b71f0 */
    FUN_006b6d5c(param_1,param_2,param_3,pvVar3);
  }
  FUN_006b7208(&local_70);
  return;
}

