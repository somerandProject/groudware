// rea decompile_all
// name: FUN_00d69fe4
// address: 0xd69fe4
// body: available
// range: 0xd69fe4-0xd6a24b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xd6a1fc to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd6a248 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d69fe4(long *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  void *__s;
  void *pvVar8;
  ulong uVar9;
  int iVar10;
  char *local_70;
  undefined4 local_68;
  
  uVar2 = *(uint *)(param_1 + 1);
  iVar10 = *(int *)(param_2 + 1);
  iVar3 = 0x1111111 - uVar2;
  if (iVar3 < iVar10) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar3 <= (int)uVar6 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar10 <= iVar1) {
    iVar10 = iVar1;
  }
  uVar6 = iVar10 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 * 0x78);
  __s = (void *)*param_1;
  if (uVar2 == 0) {
    iVar10 = 0;
    uVar9 = 0;
  }
  else {
    uVar9 = 0;
    pvVar8 = pvVar4;
    do {
                    /* try { // try from 00d6a07c to 00d6a087 has its CatchHandler @ 00d6a254 */
      FUN_00a02698(pvVar8,__s);
      uVar9 = uVar9 + 1;
      pvVar8 = (void *)((long)pvVar8 + 0x78);
      __s = (void *)((long)__s + 0x78);
    } while (uVar2 != uVar9);
    __s = (void *)*param_1;
    iVar10 = (int)param_1[1];
  }
  *param_1 = (long)pvVar4;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = (int)uVar9;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pvVar8 = (void *)*param_2;
  if ((((__s == (void *)0x0) || (pvVar8 < __s)) ||
      ((void *)((long)__s + (long)iVar10 * 0x78) <= pvVar8)) ||
     (uVar7 = ((long)pvVar8 - (long)__s >> 3) * -0x1111111111111111, (int)uVar7 < 0)) {
    uVar2 = *(uint *)(param_2 + 1);
    uVar7 = (ulong)uVar2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar2 != 0) {
      while( true ) {
        uVar7 = uVar7 - 1;
                    /* try { // try from 00d6a15c to 00d6a163 has its CatchHandler @ 00d6a250 */
        FUN_00a02698((void *)((long)pvVar4 + (long)(int)uVar9 * 0x78),pvVar8);
        uVar2 = (int)param_1[1] + 1;
        uVar9 = (ulong)uVar2;
        *(uint *)(param_1 + 1) = uVar2;
        if (uVar7 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar8 = (void *)((long)pvVar8 + 0x78);
      }
    }
  }
  else {
    uVar5 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      pvVar8 = (void *)((long)pvVar4 + (uVar7 & 0xffffffff) * 0x78);
      while( true ) {
        uVar5 = uVar5 - 1;
                    /* try { // try from 00d6a118 to 00d6a11f has its CatchHandler @ 00d6a24c */
        FUN_00a02698((void *)((long)pvVar4 + (long)(int)uVar9 * 0x78),pvVar8);
        uVar2 = (int)param_1[1] + 1;
        uVar9 = (ulong)uVar2;
        *(uint *)(param_1 + 1) = uVar2;
        if (uVar5 == 0) break;
        pvVar4 = (void *)*param_1;
        pvVar8 = (void *)((long)pvVar8 + 0x78);
      }
    }
  }
  if (iVar10 != 0) {
    uVar9 = (long)iVar10 - 1;
    FUN_00d9f44c((void *)((long)__s + uVar9 * 0x78));
    if ((int)uVar9 != 0) {
      pvVar4 = (void *)((long)__s + uVar9 * 0x78);
      do {
        pvVar4 = (void *)((long)pvVar4 + -0x78);
        FUN_00d9f44c(pvVar4);
        uVar2 = (int)uVar9 - 1;
        uVar9 = (ulong)uVar2;
      } while (uVar2 != 0);
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 * 0x78);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

