// rea decompile_all
// name: FUN_00957508
// address: 0x957508
// body: available
// range: 0x957508-0x9576bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9576b8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00957508(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long *local_50;
  undefined8 local_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar5 = *(uint *)(param_2 + 1);
  if (0 < (int)uVar5) {
    if (uVar5 >> 0x1c != 0) {
      local_48 = CONCAT44(local_48._4_4_,0x1c);
      local_50 = (long *)0x2acbf7;
                    /* try { // try from 009576a4 to 009576bb has its CatchHandler @ 009576bc */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
                    /* try { // try from 00957544 to 00957547 has its CatchHandler @ 009576bc */
    pvVar3 = operator_new__((ulong)uVar5 << 3);
    *param_1 = (long)pvVar3;
    local_50 = (long *)0x0;
    local_48 = 0;
    *(uint *)((long)param_1 + 0xc) = uVar5;
    FUN_00805638(&local_50);
    uVar5 = *(uint *)(param_2 + 1);
  }
  if (uVar5 != 0) {
    uVar7 = 0;
    do {
      plVar6 = *(long **)(*param_2 + uVar7 * 8);
                    /* try { // try from 0095758c to 00957593 has its CatchHandler @ 009576d0 */
      plVar4 = operator_new(0x10);
      lVar8 = *plVar6;
      if (*(int *)(lVar8 + -4) != 0) {
        FUN_013a0a00(1,lVar8 + -8);
      }
      *plVar4 = lVar8;
      lVar8 = plVar6[1];
      if (*(int *)(lVar8 + -4) != 0) {
        FUN_013a0a00(1,lVar8 + -8);
      }
      iVar2 = (int)param_1[1];
      iVar1 = *(int *)((long)param_1 + 0xc);
      plVar4[1] = lVar8;
      if (iVar2 == iVar1) {
        local_50 = plVar4;
                    /* try { // try from 009575e4 to 009575f3 has its CatchHandler @ 009576c0 */
        FUN_008ad838(param_1,(long)iVar2,0,&local_50);
        plVar4 = local_50;
        if (local_50 != (long *)0x0) {
          if (*(int *)(local_50[1] + -4) != 0) {
            pvVar3 = (void *)(local_50[1] + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
            if (iVar2 == 1) {
              operator_delete__(pvVar3);
            }
          }
          lVar8 = *plVar4;
          if (*(int *)(lVar8 + -4) != 0) {
            pvVar3 = (void *)(lVar8 + -8);
            iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
            if (iVar2 == 1) {
              operator_delete__(pvVar3);
            }
          }
          operator_delete(plVar4);
        }
      }
      else {
        local_50 = (long *)0x0;
        *(long **)(*param_1 + (long)iVar2 * 8) = plVar4;
        *(int *)(param_1 + 1) = iVar2 + 1;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_2 + 1));
  }
  return;
}

