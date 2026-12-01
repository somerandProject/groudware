// rea decompile_all
// name: FUN_0118eb3c
// address: 0x118eb3c
// body: available
// range: 0x118eb3c-0x118ed77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x118ed28 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x118ed74 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0118eb3c(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  void *pvVar4;
  uint uVar5;
  void *__s;
  undefined8 *puVar6;
  ulong uVar7;
  int iVar8;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 1);
  if (0xbe82f9 < (int)uVar1) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = uVar1 + 1;
  }
  iVar8 = (int)uVar5 >> 1;
  if ((int)(0xbe82fa - uVar1) <= (int)uVar5 >> 1) {
    iVar8 = 0xbe82fa - uVar1;
  }
  if (iVar8 < 2) {
    iVar8 = 1;
  }
  uVar5 = iVar8 + uVar1;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  puVar3 = operator_new__((ulong)uVar5 * 0xac);
  __s = (void *)*param_1;
  if (uVar1 == 0) {
    uVar7 = 0;
    iVar8 = 0;
  }
  else {
    uVar7 = 0;
    puVar6 = puVar3;
    do {
      *(undefined8 *)((long)puVar6 + 0xa3) = 0;
      *(undefined8 *)((long)puVar6 + 0x9b) = 0;
      puVar6[0x11] = 0;
      puVar6[0x10] = 0;
      puVar6[0x13] = 0;
      puVar6[0x12] = 0;
      puVar6[0xd] = 0;
      puVar6[0xc] = 0;
      puVar6[0xf] = 0;
      puVar6[0xe] = 0;
      puVar6[9] = 0;
      puVar6[8] = 0;
      puVar6[0xb] = 0;
      puVar6[10] = 0;
      puVar6[5] = 0;
      puVar6[4] = 0;
      puVar6[7] = 0;
      puVar6[6] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
                    /* try { // try from 0118ebf8 to 0118ec03 has its CatchHandler @ 0118ed88 */
      FUN_011a1a84(puVar6,__s);
      uVar7 = uVar7 + 1;
      puVar6 = (undefined8 *)((long)puVar6 + 0xac);
      __s = (void *)((long)__s + 0xac);
    } while (uVar1 != uVar7);
    __s = (void *)*param_1;
    iVar8 = (int)param_1[1];
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)puVar3;
  *(int *)(param_1 + 1) = (int)uVar7;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  if ((((__s == (void *)0x0) || (param_4 < __s)) ||
      ((void *)((long)__s + (long)iVar8 * 0xac) <= param_4)) ||
     (uVar7 = ((long)param_4 - (long)__s >> 2) * 0x2fa0be83, (int)uVar7 < 0)) {
                    /* try { // try from 0118ec9c to 0118ecaf has its CatchHandler @ 0118ed80 */
    FUN_0118eda4(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 0118ec88 to 0118ec97 has its CatchHandler @ 0118ed78 */
    FUN_0118eda4(param_1,param_2,param_3,(long)puVar3 + (uVar7 & 0xffffffff) * 0xac);
  }
  if (iVar8 != 0) {
    uVar7 = (long)iVar8 - 1;
    FUN_00d8fbc0((void *)((long)__s + uVar7 * 0xac));
    if ((int)uVar7 != 0) {
      pvVar4 = (void *)((long)__s + uVar7 * 0xac);
      do {
        pvVar4 = (void *)((long)pvVar4 + -0xac);
        FUN_00d8fbc0(pvVar4);
        uVar1 = (int)uVar7 - 1;
        uVar7 = (ulong)uVar1;
      } while (uVar1 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0xac);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

