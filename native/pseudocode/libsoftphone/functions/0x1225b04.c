// rea decompile_all
// name: FUN_01225b04
// address: 0x1225b04
// body: available
// range: 0x1225b04-0x1225d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1225d40 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1225d8c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01225b04(long *param_1,undefined4 param_2,undefined4 param_3,void *param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined1 *puVar4;
  uint uVar5;
  void *__s;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  int local_78;
  char *local_70;
  undefined4 local_68;
  
  uVar1 = *(uint *)(param_1 + 1);
  uVar9 = (ulong)uVar1;
  if (0x3333332 < (int)uVar1) {
    local_68 = 0x1c;
    local_70 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_70,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar1;
  if ((int)uVar1 < 0) {
    uVar5 = uVar1 + 1;
  }
  iVar6 = (int)uVar5 >> 1;
  if ((int)(0x3333333 - uVar1) <= (int)uVar5 >> 1) {
    iVar6 = 0x3333333 - uVar1;
  }
  if (iVar6 < 2) {
    iVar6 = 1;
  }
  uVar5 = iVar6 + uVar1;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar3 = operator_new__((ulong)uVar5 * 0x28);
  __s = (void *)*param_1;
  local_78 = 0;
  if (uVar1 == 0) {
    iVar6 = 0;
    local_78 = 0;
  }
  else {
    do {
      puVar7 = (undefined8 *)((long)pvVar3 + (long)local_78 * 0x28);
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined1 *)((long)puVar7 + 0xc) = 0;
      *puVar7 = (undefined1 *)((long)puVar7 + 0xc);
      FUN_0121c688(puVar7,__s);
      puVar8 = puVar7 + 2;
      *puVar8 = 0;
      puVar7[3] = 0;
      *(undefined8 *)((long)puVar7 + 0x1f) = 0;
      *(undefined1 *)((long)puVar7 + 0x27) = 1;
      if (*(char *)((long)__s + 0x27) == '\0') {
        puVar4 = (undefined1 *)((long)pvVar3 + (long)local_78 * 0x28 + 0x1c);
        *puVar4 = 0;
        *puVar8 = puVar4;
        FUN_0121c688(puVar8,(long)__s + 0x10);
        *(undefined1 *)((long)puVar7 + 0x27) = 0;
      }
      __s = (void *)((long)__s + 0x28);
      uVar9 = uVar9 - 1;
      local_78 = local_78 + 1;
    } while (uVar9 != 0);
    __s = (void *)*param_1;
    iVar6 = (int)param_1[1];
  }
  iVar2 = *(int *)((long)param_1 + 0xc);
  *param_1 = (long)pvVar3;
  *(int *)(param_1 + 1) = local_78;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  if ((((__s == (void *)0x0) || (param_4 < __s)) ||
      ((void *)((long)__s + (long)iVar6 * 0x28) <= param_4)) ||
     (uVar9 = ((long)param_4 - (long)__s >> 3) * -0x3333333333333333, (int)uVar9 < 0)) {
                    /* try { // try from 01225ca8 to 01225cbb has its CatchHandler @ 01225d94 */
    FUN_01225da8(param_1,param_2,param_3,param_4);
  }
  else {
                    /* try { // try from 01225c94 to 01225ca3 has its CatchHandler @ 01225d90 */
    FUN_01225da8(param_1,param_2,param_3,(void *)((long)pvVar3 + (uVar9 & 0xffffffff) * 0x28));
  }
  if (iVar6 != 0) {
    pvVar3 = (void *)((long)__s + (long)iVar6 * 0x28);
    do {
      if (*(char *)((long)pvVar3 + -1) == '\0') {
        FUN_0121c4d4((long)pvVar3 + -0x18);
        *(undefined1 *)((long)pvVar3 + -1) = 1;
      }
      FUN_0121c4d4((void *)((long)pvVar3 + -0x28));
      iVar6 = iVar6 + -1;
      pvVar3 = (void *)((long)pvVar3 + -0x28);
    } while (iVar6 != 0);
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

