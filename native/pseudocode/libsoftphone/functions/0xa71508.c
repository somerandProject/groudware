// rea decompile_all
// name: FUN_00a71508
// address: 0xa71508
// body: available
// range: 0xa71508-0xa716ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa716fc to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a71508(ulong *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  int iVar5;
  undefined8 *puVar6;
  ulong uVar7;
  void *local_80;
  int local_78;
  uint local_74;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = (uint)param_1[1];
  uVar7 = (ulong)uVar1;
  if (0x6bca19 < (int)uVar1) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar3 = uVar1;
  if ((int)uVar1 < 0) {
    uVar3 = uVar1 + 1;
  }
  iVar5 = (int)uVar3 >> 1;
  if ((int)(0x6bca1a - uVar1) <= (int)uVar3 >> 1) {
    iVar5 = 0x6bca1a - uVar1;
  }
  if (iVar5 < 2) {
    iVar5 = 1;
  }
  uVar3 = iVar5 + uVar1;
  if ((int)uVar3 < 5) {
    uVar3 = 4;
  }
  local_80 = operator_new__((ulong)uVar3 * 0x130);
  pvVar4 = (void *)*param_1;
  local_78 = 0;
  local_74 = uVar3;
  if (uVar1 == 0) {
    iVar5 = 0;
    local_78 = 0;
  }
  else {
    do {
      puVar6 = (undefined8 *)((long)local_80 + (long)local_78 * 0x130);
      *(undefined4 *)(puVar6 + 1) = 0;
      *(undefined1 *)((long)puVar6 + 0xc) = 0;
      *puVar6 = (undefined1 *)((long)puVar6 + 0xc);
      FUN_0121c688(puVar6,pvVar4);
                    /* try { // try from 00a715c8 to 00a715cb has its CatchHandler @ 00a71710 */
      FUN_00a7172c(puVar6 + 2,(long)pvVar4 + 0x10);
      uVar7 = uVar7 - 1;
      pvVar4 = (void *)((long)pvVar4 + 0x130);
      local_78 = local_78 + 1;
    } while (uVar7 != 0);
    pvVar4 = (void *)*param_1;
    iVar5 = (int)param_1[1];
    uVar3 = local_74;
  }
  local_74 = *(int *)((long)param_1 + 0xc);
  *param_1 = (ulong)local_80;
  *(int *)(param_1 + 1) = local_78;
  *(uint *)((long)param_1 + 0xc) = uVar3;
  local_78 = iVar5;
  if ((((pvVar4 == (void *)0x0) || (param_4 < pvVar4)) ||
      ((void *)((long)pvVar4 + (long)iVar5 * 0x130) <= param_4)) ||
     (uVar7 = ((long)param_4 - (long)pvVar4 >> 4) * -0x79435e50d79435e5, (int)uVar7 < 0)) {
    local_80 = pvVar4;
                    /* try { // try from 00a7166c to 00a7167f has its CatchHandler @ 00a71708 */
    FUN_00a711b8(param_1,param_2,param_3,param_4);
  }
  else {
    pvVar2 = (void *)((long)local_80 + (uVar7 & 0xffffffff) * 0x130);
    local_80 = pvVar4;
                    /* try { // try from 00a71658 to 00a71667 has its CatchHandler @ 00a71700 */
    FUN_00a711b8(param_1,param_2,param_3,pvVar2);
  }
  FUN_00a4c79c(&local_80,iVar5);
  if (local_74 != 0) {
    memset(local_80,0,(long)(int)local_74 * 0x130);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  return;
}

