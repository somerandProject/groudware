// rea decompile_all
// name: FUN_009aee28
// address: 0x9aee28
// body: available
// range: 0x9aee28-0x9af01b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9af018 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009aee28(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  int iVar11;
  int local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar7 = *(uint *)(param_1 + 1);
  uVar10 = (ulong)uVar7;
  iVar11 = *(int *)(param_2 + 1);
  iVar4 = 0x7ffffff - uVar7;
  if (iVar4 < iVar11) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar7;
  if ((int)uVar7 < 0) {
    uVar6 = uVar7 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if (iVar4 <= (int)uVar6 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar11 <= iVar2) {
    iVar11 = iVar2;
  }
  uVar6 = iVar11 + uVar7;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar6 << 4);
  pcVar9 = (char *)*param_1;
  local_58 = 0;
  if (uVar7 == 0) {
    iVar11 = 0;
    local_58 = 0;
  }
  else {
    pcVar9 = pcVar9 + 0xc;
    do {
      puVar1 = (undefined8 *)((long)pvVar5 + (long)local_58 * 0x10);
      uVar10 = uVar10 - 1;
      *puVar1 = 0;
      puVar1[1] = 0;
      *puVar1 = *(undefined8 *)(pcVar9 + -0xc);
      pcVar9[-0xc] = '\0';
      pcVar9[-0xb] = '\0';
      pcVar9[-10] = '\0';
      pcVar9[-9] = '\0';
      pcVar9[-8] = '\0';
      pcVar9[-7] = '\0';
      pcVar9[-6] = '\0';
      pcVar9[-5] = '\0';
      *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(pcVar9 + -4);
      pcVar9[-4] = '\0';
      pcVar9[-3] = '\0';
      pcVar9[-2] = '\0';
      pcVar9[-1] = '\0';
      uVar3 = *(undefined4 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar1 + 0xc) = *(undefined4 *)pcVar9;
      *(undefined4 *)pcVar9 = uVar3;
      local_58 = local_58 + 1;
      pcVar9 = pcVar9 + 0x10;
    } while (uVar10 != 0);
    pcVar9 = (char *)*param_1;
    iVar11 = (int)param_1[1];
  }
  *param_1 = (long)pvVar5;
  iVar4 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = local_58;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  local_50 = (char *)*param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
  uVar7 = (uint)((ulong)((long)local_50 - (long)pcVar9) >> 4);
  if ((pcVar9 + (long)iVar11 * 0x10 <= local_50 || local_50 < pcVar9) || pcVar9 == (char *)0x0) {
    uVar7 = 0xffffffff;
  }
  if ((int)uVar7 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 009aef74 to 009aef7f has its CatchHandler @ 009af01c */
    FUN_009aed38(param_1,local_48,&local_50);
  }
  else {
    local_50 = (char *)((long)pvVar5 + (ulong)uVar7 * 0x10);
                    /* try { // try from 009aef54 to 009aef5f has its CatchHandler @ 009af020 */
    FUN_009aed38(param_1,local_48,&local_50);
  }
  if (iVar11 != 0) {
    uVar10 = (long)iVar11 - 1;
    FUN_006772d4(pcVar9 + uVar10 * 0x10);
    if ((int)uVar10 != 0) {
      pcVar8 = pcVar9 + (long)(iVar11 + -2) * 0x10;
      do {
        uVar7 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar7;
        FUN_006772d4(pcVar8);
        pcVar8 = pcVar8 + -0x10;
      } while (uVar7 != 0);
    }
  }
  if (iVar4 != 0) {
    memset(pcVar9,0,(long)iVar4 << 4);
  }
  if (pcVar9 != (char *)0x0) {
    operator_delete__(pcVar9);
  }
  return;
}

