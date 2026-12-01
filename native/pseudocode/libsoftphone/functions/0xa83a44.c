// rea decompile_all
// name: FUN_00a83a44
// address: 0xa83a44
// body: available
// range: 0xa83a44-0xa83cb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa83c64 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa83cb0 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a83a44(long *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  ulong uVar4;
  uint uVar5;
  void *__s;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 1);
  iVar9 = param_5 - param_3;
  iVar7 = 0x3333333 - uVar1;
  if (iVar7 < iVar9) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = uVar1 + 1;
  }
  iVar2 = (int)uVar5 >> 1;
  if (iVar7 <= (int)uVar5 >> 1) {
    iVar2 = iVar7;
  }
  if (iVar9 <= iVar2) {
    iVar9 = iVar2;
  }
  uVar5 = iVar9 + uVar1;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar5 * 0x28);
  __s = (void *)*param_1;
  if (uVar1 == 0) {
    iVar7 = 0;
    iVar9 = 0;
  }
  else {
    lVar8 = 0;
    iVar9 = 0;
    do {
      puVar6 = (undefined8 *)((long)pvVar3 + lVar8);
      *puVar6 = &PTR_FUN_013d4dc0;
                    /* try { // try from 00a83b10 to 00a83b1b has its CatchHandler @ 00a83cd0 */
      FUN_0121c350(puVar6 + 1,(long)__s + lVar8 + 8,0,0x7fffffff);
                    /* try { // try from 00a83b24 to 00a83b2f has its CatchHandler @ 00a83cbc */
      FUN_0121c350(puVar6 + 3,(long)__s + lVar8 + 0x18,0,0x7fffffff);
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 0x28;
    } while ((ulong)uVar1 * 0x28 != lVar8);
    __s = (void *)*param_1;
    iVar7 = (int)param_1[1];
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar3;
  *(int *)(param_1 + 1) = iVar9;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  if ((((__s == (void *)0x0) || (param_4 < __s)) ||
      ((void *)((long)__s + (long)iVar7 * 0x28) <= param_4)) ||
     (uVar4 = ((long)param_4 - (long)__s >> 3) * -0x3333333333333333, (int)uVar4 < 0)) {
                    /* try { // try from 00a83bcc to 00a83bdf has its CatchHandler @ 00a83cb8 */
    FUN_00a83ce4(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00a83bb4 to 00a83bc7 has its CatchHandler @ 00a83cb4 */
    FUN_00a83ce4(param_1,param_2,param_3,(void *)((long)pvVar3 + (uVar4 & 0xffffffff) * 0x28),
                 param_5);
  }
  if (iVar7 != 0) {
    uVar4 = (long)iVar7 - 1;
    (*(code *)**(undefined8 **)((long)__s + uVar4 * 0x28))();
    if ((int)uVar4 != 0) {
      puVar6 = (undefined8 *)((long)__s + (long)(iVar7 + -2) * 0x28);
      do {
        uVar1 = (int)uVar4 - 1;
        uVar4 = (ulong)uVar1;
        (**(code **)*puVar6)(puVar6);
        puVar6 = puVar6 + -5;
      } while (uVar1 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 * 0x28);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

