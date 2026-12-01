// rea decompile_all
// name: FUN_01077084
// address: 0x1077084
// body: available
// range: 0x1077084-0x10771e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10771e4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01077084(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  char *local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined8 uStack_68;
  int local_60;
  void *local_58;
  
  *param_1 = param_2;
  param_1[2] = 0;
  param_1[1] = 0;
  puVar4 = param_1 + 3;
  param_1[4] = 0;
  *puVar4 = 0;
  uVar2 = *(uint *)(param_3 + 1);
  if (0 < (int)uVar2) {
    if (0x2aaaaaa < uVar2) {
      uStack_78 = 0x1c;
      local_80 = "Requested capacity too large";
                    /* try { // try from 010771d0 to 010771e7 has its CatchHandler @ 010771e8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_80,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
                    /* try { // try from 010770dc to 010770e3 has its CatchHandler @ 010771e8 */
    FUN_010778f0(puVar4);
    uVar2 = *(uint *)(param_3 + 1);
  }
  if (uVar2 != 0) {
    uVar5 = 0;
    do {
                    /* try { // try from 0107714c to 01077153 has its CatchHandler @ 010771fc */
      FUN_01071afc(&local_80,*(undefined8 *)(*param_3 + uVar5 * 8));
      iVar1 = *(int *)(param_1 + 4);
      if (iVar1 == *(int *)((long)param_1 + 0x24)) {
                    /* try { // try from 01077164 to 01077173 has its CatchHandler @ 010771ec */
        FUN_01077a14(puVar4,(long)iVar1,0,&local_80);
        if (local_60 != 0) {
          memset(local_58,0,(long)local_60 << 3);
        }
        local_60 = 0x7fffffff;
        if (local_58 != (void *)0x0) {
          operator_delete__(local_58);
        }
      }
      else {
        puVar3 = (undefined8 *)(param_1[3] + (long)iVar1 * 0x30);
        puVar3[1] = CONCAT44(uStack_74,uStack_78);
        *puVar3 = local_80;
        puVar3[3] = uStack_68;
        puVar3[2] = uStack_70;
        *(undefined4 *)(puVar3 + 4) = 0;
        puVar3[5] = 0;
        *(int *)(puVar3 + 4) = local_60;
        puVar3[5] = local_58;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 != *(uint *)(param_3 + 1));
  }
  return;
}

