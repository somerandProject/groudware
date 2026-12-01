// rea decompile_all
// name: FUN_00c82478
// address: 0xc82478
// body: available
// range: 0xc82478-0xc82683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc82634 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xc82680 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c82478(long *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *__s;
  undefined8 *puVar7;
  ulong uVar8;
  void *pvVar9;
  char *local_70;
  undefined4 local_68;
  
  uVar6 = *(uint *)(param_1 + 1);
  iVar4 = param_5 - param_3;
  iVar2 = 0xffffff - uVar6;
  if (iVar2 < iVar4) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar6;
  if ((int)uVar6 < 0) {
    uVar5 = uVar6 + 1;
  }
  iVar1 = (int)uVar5 >> 1;
  if (iVar2 <= (int)uVar5 >> 1) {
    iVar1 = iVar2;
  }
  if (iVar4 <= iVar1) {
    iVar4 = iVar1;
  }
  uVar5 = iVar4 + uVar6;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar5 << 7);
  __s = (void *)*param_1;
  if (uVar6 == 0) {
    iVar4 = 0;
    uVar8 = 0;
  }
  else {
    uVar8 = 0;
    pvVar9 = pvVar3;
    do {
                    /* try { // try from 00c82514 to 00c8251f has its CatchHandler @ 00c8268c */
      FUN_00c8234c(pvVar9,__s);
      uVar8 = uVar8 + 1;
      pvVar9 = (void *)((long)pvVar9 + 0x80);
      __s = (void *)((long)__s + 0x80);
    } while (uVar6 != uVar8);
    __s = (void *)*param_1;
    iVar4 = (int)param_1[1];
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar3;
  *(int *)(param_1 + 1) = (int)uVar8;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  uVar6 = (uint)((ulong)((long)param_4 - (long)__s) >> 7);
  if (((void *)((long)__s + (long)iVar4 * 0x80) <= param_4 || param_4 < __s) || __s == (void *)0x0)
  {
    uVar6 = 0xffffffff;
  }
  if ((int)uVar6 < 0) {
                    /* try { // try from 00c825a0 to 00c825b7 has its CatchHandler @ 00c82684 */
    FUN_00c826a0(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00c82588 to 00c8259b has its CatchHandler @ 00c82688 */
    FUN_00c826a0(param_1,param_2,param_3,(void *)((long)pvVar3 + (ulong)uVar6 * 0x80),param_5);
  }
  if (iVar4 != 0) {
    uVar8 = (long)iVar4 - 1;
    (*(code *)**(undefined8 **)((long)__s + uVar8 * 0x80))();
    if ((int)uVar8 != 0) {
      puVar7 = (undefined8 *)((long)__s + (long)(iVar4 + -2) * 0x80);
      do {
        uVar6 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar6;
        (**(code **)*puVar7)(puVar7);
        puVar7 = puVar7 + -0x10;
      } while (uVar6 != 0);
    }
  }
  if (iVar2 != 0) {
    memset(__s,0,(long)iVar2 << 7);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

