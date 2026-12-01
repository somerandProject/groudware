// rea decompile_all
// name: FUN_01107944
// address: 0x1107944
// body: available
// range: 0x1107944-0x1107abb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1107ab8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01107944(undefined8 *param_1,undefined4 param_2,int param_3,undefined8 *param_4,int param_5
                 )

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *local_70;
  int local_68;
  undefined4 uStack_64;
  char *local_60;
  undefined4 local_58;
  
  uVar5 = *(uint *)(param_1 + 1);
  iVar2 = param_5 - param_3;
  iVar3 = 0x7ffffff - uVar5;
  if (iVar3 < iVar2) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar5;
  if ((int)uVar5 < 0) {
    uVar6 = uVar5 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar3 <= (int)uVar6 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar2 <= iVar1) {
    iVar2 = iVar1;
  }
  uVar6 = iVar2 + uVar5;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 << 4);
  local_70 = (undefined8 *)*param_1;
  if (uVar5 == 0) {
    local_68 = 0;
    uVar7 = 0;
  }
  else {
    uVar7 = 0;
    puVar8 = (undefined8 *)((long)pvVar4 + 8);
    do {
      uVar7 = uVar7 + 1;
      puVar8[-1] = *local_70;
      *puVar8 = local_70[1];
      *local_70 = 0;
      local_70[1] = 0;
      local_70 = local_70 + 2;
      puVar8 = puVar8 + 2;
    } while (uVar5 != uVar7);
    local_70 = (undefined8 *)*param_1;
    local_68 = *(int *)(param_1 + 1);
  }
  uStack_64 = *(undefined4 *)((long)param_1 + 0xc);
  *param_1 = pvVar4;
  *(int *)(param_1 + 1) = (int)uVar7;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar5 = (uint)((ulong)((long)param_4 - (long)local_70) >> 4);
  if ((local_70 + (long)local_68 * 2 <= param_4 || param_4 < local_70) ||
      local_70 == (undefined8 *)0x0) {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 01107a54 to 01107a6b has its CatchHandler @ 01107abc */
    FUN_01107400(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 01107a3c to 01107a4f has its CatchHandler @ 01107ac0 */
    FUN_01107400(param_1,param_2,param_3,(void *)((long)pvVar4 + (ulong)uVar5 * 0x10),param_5);
  }
  FUN_01104824(&local_70);
  return;
}

