// rea decompile_all
// name: FUN_0118ad64
// address: 0x118ad64
// body: available
// range: 0x118ad64-0x118af33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x118af30 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118ad64(ulong *param_1,undefined4 param_2,int param_3,ulong param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong local_70;
  int local_68;
  undefined4 local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar9 = (uint)param_1[1];
  uVar11 = (ulong)uVar9;
  iVar7 = param_5 - param_3;
  iVar5 = 0x3ffffff - uVar9;
  if (iVar5 < iVar7) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar9;
  if ((int)uVar9 < 0) {
    uVar8 = uVar9 + 1;
  }
  iVar2 = (int)uVar8 >> 1;
  if (iVar5 <= (int)uVar8 >> 1) {
    iVar2 = iVar5;
  }
  if (iVar7 <= iVar2) {
    iVar7 = iVar2;
  }
  uVar8 = iVar7 + uVar9;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar6 = operator_new__((ulong)uVar8 << 5);
  local_70 = *param_1;
  local_68 = 0;
  if (uVar9 == 0) {
    local_68 = 0;
    iVar7 = 0;
  }
  else {
    puVar10 = (undefined8 *)(local_70 + 0x10);
    do {
      uVar11 = uVar11 - 1;
      puVar1 = (undefined4 *)((long)pvVar6 + (long)local_68 * 0x20);
      *puVar1 = *(undefined4 *)(puVar10 + -2);
      puVar1[2] = *(undefined4 *)(puVar10 + -1);
      uVar4 = *(undefined1 *)((long)puVar10 + -4);
      *(undefined8 *)(puVar1 + 4) = 0;
      *(undefined8 *)(puVar1 + 6) = 0;
      *(undefined1 *)(puVar1 + 3) = uVar4;
      *(undefined8 *)(puVar1 + 4) = *puVar10;
      *puVar10 = 0;
      puVar1[6] = *(undefined4 *)(puVar10 + 1);
      *(undefined4 *)(puVar10 + 1) = 0;
      uVar3 = puVar1[7];
      puVar1[7] = *(undefined4 *)((long)puVar10 + 0xc);
      *(undefined4 *)((long)puVar10 + 0xc) = uVar3;
      puVar10 = puVar10 + 4;
      iVar7 = local_68 + 1;
      local_68 = iVar7;
    } while (uVar11 != 0);
    local_70 = *param_1;
    local_68 = (int)param_1[1];
  }
  *param_1 = (ulong)pvVar6;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar7;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  uVar9 = (uint)(param_4 - local_70 >> 5);
  if ((local_70 + (long)local_68 * 0x20 <= param_4 || param_4 < local_70) || local_70 == 0) {
    uVar9 = 0xffffffff;
  }
  if ((int)uVar9 < 0) {
                    /* try { // try from 0118aecc to 0118aee3 has its CatchHandler @ 0118af34 */
    FUN_0118af4c(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 0118aeb4 to 0118aec7 has its CatchHandler @ 0118af38 */
    FUN_0118af4c(param_1,param_2,param_3,(void *)((long)pvVar6 + (ulong)uVar9 * 0x20),param_5);
  }
  FUN_0118bc88(&local_70);
  return;
}

