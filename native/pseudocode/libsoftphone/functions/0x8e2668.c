// rea decompile_all
// name: FUN_008e2668
// address: 0x8e2668
// body: available
// range: 0x8e2668-0x8e2853 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8e2804 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x8e2850 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e2668(undefined8 *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *__s;
  int iVar8;
  undefined8 *puVar9;
  ulong uVar10;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar10 = (ulong)uVar2;
  iVar3 = param_5 - param_3;
  iVar8 = 0x7ffffff - uVar2;
  if (iVar8 < iVar3) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar2;
  if ((int)uVar2 < 0) {
    uVar5 = uVar2 + 1;
  }
  iVar1 = (int)uVar5 >> 1;
  if (iVar8 <= (int)uVar5 >> 1) {
    iVar1 = iVar8;
  }
  if (iVar3 <= iVar1) {
    iVar3 = iVar1;
  }
  uVar5 = iVar3 + uVar2;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar5 << 4);
  __s = (void *)*param_1;
  if (uVar2 != 0) {
    puVar6 = (undefined4 *)((long)__s + 8);
    puVar7 = (undefined4 *)((long)pvVar4 + 8);
    do {
      *(undefined ***)(puVar7 + -2) = &PTR_LAB_013ad4d0;
      uVar10 = uVar10 - 1;
      *puVar7 = *puVar6;
      puVar6 = puVar6 + 4;
      puVar7 = puVar7 + 4;
    } while (uVar10 != 0);
  }
  iVar3 = *(int *)((long)param_1 + 0xc);
  *param_1 = pvVar4;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar5 = (uint)((ulong)((long)param_4 - (long)__s) >> 4);
  if (((void *)((long)__s + (long)(int)uVar2 * 0x10) <= param_4 || param_4 < __s) ||
      __s == (void *)0x0) {
    uVar5 = 0xffffffff;
  }
  if ((int)uVar5 < 0) {
                    /* try { // try from 008e2774 to 008e278b has its CatchHandler @ 008e2854 */
    FUN_008e286c(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 008e275c to 008e276f has its CatchHandler @ 008e2858 */
    FUN_008e286c(param_1,param_2,param_3,(void *)((long)pvVar4 + (ulong)uVar5 * 0x10),param_5);
  }
  if (uVar2 != 0) {
    iVar8 = uVar2 - 1;
    (*(code *)**(undefined8 **)((long)__s + (long)iVar8 * 0x10))();
    if (iVar8 != 0) {
      puVar9 = (undefined8 *)((long)__s + (long)(int)(uVar2 - 2) * 0x10);
      do {
        iVar8 = iVar8 + -1;
        (**(code **)*puVar9)(puVar9);
        puVar9 = puVar9 + -2;
      } while (iVar8 != 0);
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 << 4);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

