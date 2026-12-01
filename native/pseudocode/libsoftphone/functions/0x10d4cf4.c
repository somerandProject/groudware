// rea decompile_all
// name: FUN_010d4cf4
// address: 0x10d4cf4
// body: available
// range: 0x10d4cf4-0x10d4f03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d4eb8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d4f00 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d4cf4(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 *__s;
  uint uVar7;
  ulong uVar8;
  char *local_60;
  undefined4 local_58;
  
  uVar7 = *(uint *)(param_1 + 1);
  uVar8 = (ulong)uVar7;
  if (0x7fffffe < (int)uVar7) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar7;
  if ((int)uVar7 < 0) {
    uVar5 = uVar7 + 1;
  }
  iVar1 = (int)uVar5 >> 1;
  if ((int)(0x7ffffff - uVar7) <= (int)uVar5 >> 1) {
    iVar1 = 0x7ffffff - uVar7;
  }
  if (iVar1 < 2) {
    iVar1 = 1;
  }
  uVar5 = iVar1 + uVar7;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar5 << 4);
  __s = (undefined8 *)*param_1;
  if (uVar7 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    puVar6 = (undefined4 *)((long)pvVar3 + 8);
    do {
      uVar4 = uVar4 + 1;
      *(undefined8 *)(puVar6 + -2) = *__s;
      *__s = &DAT_003217e4;
      *puVar6 = *(undefined4 *)(__s + 1);
      puVar6 = puVar6 + 4;
      __s = __s + 2;
    } while (uVar8 != uVar4);
    __s = (undefined8 *)*param_1;
  }
  iVar1 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar3;
  *(int *)(param_1 + 1) = (int)uVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar5 = (uint)((ulong)((long)param_4 - (long)__s) >> 4);
  if ((__s + (long)(int)uVar7 * 2 <= param_4 || param_4 < __s) || __s == (undefined8 *)0x0) {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 010d4e0c to 010d4e1f has its CatchHandler @ 010d4f04 */
    FUN_010d4a64(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 010d4df8 to 010d4e07 has its CatchHandler @ 010d4f08 */
    FUN_010d4a64(param_1,param_2,param_3,(void *)((long)pvVar3 + (ulong)uVar5 * 0x10));
  }
  if (uVar7 != 0) {
    while( true ) {
      uVar7 = uVar7 - 1;
      uVar8 = (long)(int)uVar8 - 1;
      if (*(int *)(__s[uVar8 * 2] + -4) != 0) {
        pvVar3 = (void *)(__s[uVar8 * 2] + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar3);
        if (iVar2 == 1) {
          operator_delete__(pvVar3);
        }
      }
      if (uVar7 == 0) break;
      uVar8 = uVar8 & 0xffffffff;
    }
  }
  if (iVar1 != 0) {
    memset(__s,0,(long)(iVar1 << 4));
  }
  if (__s == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

