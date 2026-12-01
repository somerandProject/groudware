// rea decompile_all
// name: FUN_00cd7354
// address: 0xcd7354
// body: available
// range: 0xcd7354-0xcd7547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcd7544 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd7354(ulong *param_1,ulong *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  void *local_60;
  undefined8 local_58;
  char *local_50;
  int local_48;
  
  iVar3 = (int)param_1[1];
  iVar7 = (int)param_2[1];
  iVar4 = 0xf0f0f0 - iVar3;
  if (iVar4 < iVar7) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  iVar1 = iVar3;
  if (iVar3 < 0) {
    iVar1 = iVar3 + 1;
  }
  iVar2 = iVar1 >> 1;
  if (iVar4 <= iVar1 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar7 <= iVar2) {
    iVar7 = iVar2;
  }
  uVar6 = iVar7 + iVar3;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  local_60 = operator_new__((ulong)uVar6 * 0x88);
  local_50 = (char *)*param_1;
  local_58 = (ulong)uVar6 << 0x20;
                    /* try { // try from 00cd73dc to 00cd73eb has its CatchHandler @ 00cd7548 */
  local_48 = iVar3;
  FUN_00cd3848(&local_60,iVar3,&local_50);
  pvVar8 = (void *)*param_1;
  *param_1 = (ulong)local_60;
  uVar11 = param_1[1];
  param_1[1] = local_58;
  pvVar10 = (void *)*param_2;
  iVar7 = (int)local_58;
  local_58 = uVar11;
  if ((((pvVar8 == (void *)0x0) || (pvVar10 < pvVar8)) ||
      ((void *)((long)pvVar8 + (long)(int)uVar11 * 0x88) <= pvVar10)) ||
     (uVar11 = ((long)pvVar10 - (long)pvVar8 >> 3) * -0xf0f0f0f0f0f0f0f, (int)uVar11 < 0)) {
    uVar9 = param_2[1];
    uVar11 = (ulong)(uint)uVar9;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar9 != 0) {
      local_60 = pvVar8;
      do {
                    /* try { // try from 00cd74b0 to 00cd74b7 has its CatchHandler @ 00cd7550 */
        FUN_00cd1e4c(*param_1 + (long)iVar7 * 0x88,pvVar10);
        uVar11 = uVar11 - 1;
        pvVar10 = (void *)((long)pvVar10 + 0x88);
        iVar7 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar7;
        pvVar8 = local_60;
      } while (uVar11 != 0);
    }
  }
  else {
    uVar9 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      pvVar10 = (void *)((long)local_60 + (uVar11 & 0xffffffff) * 0x88);
      pvVar5 = local_60;
      local_60 = pvVar8;
      while( true ) {
        uVar9 = uVar9 - 1;
                    /* try { // try from 00cd7464 to 00cd746b has its CatchHandler @ 00cd754c */
        FUN_00cd1e4c((void *)((long)pvVar5 + (long)iVar7 * 0x88),pvVar10);
        iVar7 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar7;
        pvVar8 = local_60;
        if (uVar9 == 0) break;
        pvVar5 = (void *)*param_1;
        pvVar10 = (void *)((long)pvVar10 + 0x88);
      }
    }
  }
  local_60 = pvVar8;
  FUN_00cd0b4c(&local_60,local_58 & 0xffffffff);
  if (local_58._4_4_ != 0) {
    memset(local_60,0,(long)local_58._4_4_ * 0x88);
  }
  if (local_60 != (void *)0x0) {
    operator_delete__(local_60);
  }
  return;
}

