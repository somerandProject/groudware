// rea decompile_all
// name: FUN_00a27aec
// address: 0xa27aec
// body: available
// range: 0xa27aec-0xa27d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa27d14 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xa27d64 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a27aec(long *param_1,undefined4 param_2,int param_3,void *param_4,int param_5)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  void *__s;
  uint uVar6;
  uint uVar7;
  void *__s_00;
  int iVar8;
  ulong uVar9;
  int local_88;
  char *local_80;
  undefined4 local_78;
  
  uVar7 = *(uint *)(param_1 + 1);
  uVar9 = (ulong)uVar7;
  iVar8 = param_5 - param_3;
  iVar4 = 0x3ffffff - uVar7;
  if (iVar4 < iVar8) {
    local_78 = 0x1c;
    local_80 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_80,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar7;
  if ((int)uVar7 < 0) {
    uVar6 = uVar7 + 1;
  }
  iVar2 = (int)uVar6 >> 1;
  if (iVar4 <= (int)uVar6 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar8 <= iVar2) {
    iVar8 = iVar2;
  }
  uVar6 = iVar8 + uVar7;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar6 << 5);
  __s_00 = (void *)*param_1;
  local_88 = 0;
  if (uVar7 == 0) {
    iVar8 = 0;
    local_88 = 0;
  }
  else {
    do {
      puVar1 = (undefined8 *)((long)pvVar5 + (long)local_88 * 0x20);
      *(undefined4 *)(puVar1 + 1) = 0;
      *(undefined1 *)((long)puVar1 + 0xc) = 0;
      *puVar1 = (undefined1 *)((long)puVar1 + 0xc);
      FUN_0121c688(puVar1,__s_00);
      puVar1[2] = 0;
      puVar1[3] = 0;
      uVar9 = uVar9 - 1;
      puVar1[2] = *(undefined8 *)((long)__s_00 + 0x10);
      *(undefined8 *)((long)__s_00 + 0x10) = 0;
      *(undefined4 *)(puVar1 + 3) = *(undefined4 *)((long)__s_00 + 0x18);
      *(undefined4 *)((long)__s_00 + 0x18) = 0;
      uVar3 = *(undefined4 *)((long)puVar1 + 0x1c);
      *(undefined4 *)((long)puVar1 + 0x1c) = *(undefined4 *)((long)__s_00 + 0x1c);
      *(undefined4 *)((long)__s_00 + 0x1c) = uVar3;
      __s_00 = (void *)((long)__s_00 + 0x20);
      local_88 = local_88 + 1;
    } while (uVar9 != 0);
    __s_00 = (void *)*param_1;
    iVar8 = (int)param_1[1];
  }
  iVar4 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar5;
  *(int *)(param_1 + 1) = local_88;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  uVar7 = (uint)((ulong)((long)param_4 - (long)__s_00) >> 5);
  if (((void *)((long)__s_00 + (long)iVar8 * 0x20) <= param_4 || param_4 < __s_00) ||
      __s_00 == (void *)0x0) {
    uVar7 = 0xffffffff;
  }
  if ((int)uVar7 < 0) {
                    /* try { // try from 00a27c5c to 00a27c73 has its CatchHandler @ 00a27d68 */
    FUN_00a27d80(param_1,param_2,param_3,param_4,param_5);
  }
  else {
                    /* try { // try from 00a27c44 to 00a27c57 has its CatchHandler @ 00a27d6c */
    FUN_00a27d80(param_1,param_2,param_3,(void *)((long)pvVar5 + (ulong)uVar7 * 0x20),param_5);
  }
  if (iVar8 != 0) {
    pvVar5 = (void *)((long)__s_00 + (long)iVar8 * 0x20);
    do {
      *(undefined4 *)((long)pvVar5 + -8) = 0;
      __s = *(void **)((long)pvVar5 + -0x10);
      if (*(int *)((long)pvVar5 + -4) != 0) {
        memset(__s,0,(long)*(int *)((long)pvVar5 + -4) << 3);
        __s = *(void **)((long)pvVar5 + -0x10);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      *(undefined8 *)((long)pvVar5 + -0x10) = 0xffffffffffffffff;
      *(undefined8 *)((long)pvVar5 + -8) = 0x3fffffff7fffffff;
      FUN_0121c4d4((void *)((long)pvVar5 + -0x20));
      iVar8 = iVar8 + -1;
      pvVar5 = (void *)((long)pvVar5 + -0x20);
    } while (iVar8 != 0);
  }
  if (iVar4 != 0) {
    memset(__s_00,0,(long)iVar4 << 5);
  }
  if (__s_00 == (void *)0x0) {
    return;
  }
  operator_delete__(__s_00);
  return;
}

