// rea decompile_all
// name: FUN_00991000
// address: 0x991000
// body: available
// range: 0x991000-0x991163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x991160 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00991000(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 *local_70;
  uint local_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar6 = (ulong)uVar2;
  if (0x7fffffe < (int)uVar2) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar4 = uVar2;
  if ((int)uVar2 < 0) {
    uVar4 = uVar2 + 1;
  }
  iVar1 = (int)uVar4 >> 1;
  if ((int)(0x7ffffff - uVar2) <= (int)uVar4 >> 1) {
    iVar1 = 0x7ffffff - uVar2;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar4 = iVar1 + uVar2;
  if ((int)uVar4 < 5) {
    uVar4 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar4 << 4);
  local_70 = (undefined8 *)*param_1;
  if (uVar2 != 0) {
    puVar5 = (undefined1 *)((long)pvVar3 + 8);
    do {
      uVar6 = uVar6 - 1;
      *(undefined8 *)(puVar5 + -8) = *local_70;
      *local_70 = 0;
      *puVar5 = *(undefined1 *)(local_70 + 1);
      local_70 = local_70 + 2;
      puVar5 = puVar5 + 0x10;
    } while (uVar6 != 0);
    local_70 = (undefined8 *)*param_1;
  }
  uStack_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = pvVar3;
  *(uint *)((long)param_1 + 0xc) = uVar4;
  uVar4 = (uint)((ulong)((long)param_4 - (long)local_70) >> 4);
  if ((local_70 + (long)(int)uVar2 * 2 <= param_4 || param_4 < local_70) ||
      local_70 == (undefined8 *)0x0) {
    uVar4 = 0xffffffff;
  }
  local_68 = uVar2;
  if ((int)uVar4 < 0) {
                    /* try { // try from 00991100 to 00991113 has its CatchHandler @ 00991164 */
    FUN_0099117c(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 009910ec to 009910fb has its CatchHandler @ 00991168 */
    FUN_0099117c(param_1,param_2,param_3,(void *)((long)pvVar3 + (ulong)uVar4 * 0x10));
  }
  FUN_00777f04(&local_70);
  return;
}

