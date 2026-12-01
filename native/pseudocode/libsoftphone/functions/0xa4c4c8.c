// rea decompile_all
// name: FUN_00a4c4c8
// address: 0xa4c4c8
// body: available
// range: 0xa4c4c8-0xa4c66f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa4c66c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a4c4c8(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  char *local_50;
  int local_48;
  uint local_44;
  char *local_40;
  undefined4 local_38;
  
  uVar8 = *(uint *)(param_1 + 1);
  uVar9 = (ulong)uVar8;
  iVar5 = *(int *)(param_2 + 1);
  iVar4 = 0x3ffffff - uVar8;
  if (iVar4 < iVar5) {
    local_38 = 0x1c;
    local_40 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_40,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar8;
  if ((int)uVar8 < 0) {
    uVar6 = uVar8 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if (iVar4 <= (int)uVar6 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar5 <= iVar2) {
    iVar5 = iVar2;
  }
  uVar6 = iVar5 + uVar8;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  local_50 = operator_new__((ulong)uVar6 << 5);
  pcVar7 = (char *)*param_1;
  local_48 = 0;
  if (uVar8 == 0) {
    local_48 = 0;
    iVar5 = 0;
  }
  else {
    pcVar7 = pcVar7 + 0x10;
    local_44 = uVar6;
    do {
      pcVar1 = local_50 + (long)local_48 * 0x20;
      *(undefined8 *)pcVar1 = *(undefined8 *)(pcVar7 + -0x10);
      pcVar7[-0x10] = '\0';
      pcVar7[-0xf] = '\0';
      pcVar7[-0xe] = '\0';
      pcVar7[-0xd] = '\0';
      pcVar7[-0xc] = '\0';
      pcVar7[-0xb] = '\0';
      pcVar7[-10] = '\0';
      pcVar7[-9] = '\0';
      uVar3 = *(undefined4 *)(pcVar7 + -8);
      pcVar1[0x1c] = '\0';
      *(char **)(pcVar1 + 0x10) = pcVar1 + 0x1c;
      *(undefined4 *)(pcVar1 + 8) = uVar3;
      pcVar1[0x18] = '\0';
      pcVar1[0x19] = '\0';
      pcVar1[0x1a] = '\0';
      pcVar1[0x1b] = '\0';
      FUN_0121c688(pcVar1 + 0x10,pcVar7);
      uVar9 = uVar9 - 1;
      pcVar7 = pcVar7 + 0x20;
      iVar5 = local_48 + 1;
      local_48 = iVar5;
    } while (uVar9 != 0);
    pcVar7 = (char *)*param_1;
    local_48 = *(int *)(param_1 + 1);
    uVar6 = local_44;
  }
  *param_1 = local_50;
  local_44 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar5;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  local_40 = (char *)*param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
  uVar8 = (uint)((ulong)((long)local_40 - (long)pcVar7) >> 5);
  if ((pcVar7 + (long)local_48 * 0x20 <= local_40 || local_40 < pcVar7) || pcVar7 == (char *)0x0) {
    uVar8 = 0xffffffff;
  }
  if ((int)uVar8 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
                    /* try { // try from 00a4c61c to 00a4c627 has its CatchHandler @ 00a4c670 */
    local_50 = pcVar7;
    FUN_00a4c3d4(param_1,local_38,&local_40);
  }
  else {
    local_40 = local_50 + (ulong)uVar8 * 0x20;
                    /* try { // try from 00a4c5fc to 00a4c607 has its CatchHandler @ 00a4c674 */
    local_50 = pcVar7;
    FUN_00a4c3d4(param_1,local_38,&local_40);
  }
  FUN_00a3d7d4(&local_50);
  return;
}

