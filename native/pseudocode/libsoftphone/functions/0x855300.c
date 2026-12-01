// rea decompile_all
// name: FUN_00855300
// address: 0x855300
// body: available
// range: 0x855300-0x85559f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x855548 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x85559c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00855300(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *__s;
  ulong uVar8;
  undefined8 *puVar9;
  int local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar7 = *(uint *)(param_1 + 1);
  uVar8 = (ulong)uVar7;
  iVar6 = *(int *)(param_2 + 1);
  iVar3 = 0x3ffffff - uVar7;
  if (iVar3 < iVar6) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar5 = uVar7;
  if ((int)uVar7 < 0) {
    uVar5 = uVar7 + 1;
  }
  iVar2 = (int)uVar5 >> 1;
  if (iVar3 <= (int)uVar5 >> 1) {
    iVar2 = iVar3;
  }
  if (iVar6 <= iVar2) {
    iVar6 = iVar2;
  }
  uVar5 = iVar6 + uVar7;
  if ((int)uVar5 < 5) {
    uVar5 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar5 << 5);
  __s = (undefined8 *)*param_1;
  local_58 = 0;
  if (uVar7 == 0) {
    iVar6 = 0;
    local_58 = 0;
  }
  else {
    do {
      puVar1 = (undefined8 *)((long)pvVar4 + (long)local_58 * 0x20);
      *puVar1 = *__s;
      *(undefined1 *)((long)puVar1 + 0x14) = 0;
      puVar1[1] = (undefined1 *)((long)puVar1 + 0x14);
      *(undefined4 *)(puVar1 + 2) = 0;
      FUN_0121c688(puVar1 + 1,__s + 1);
      puVar9 = __s + 3;
      uVar8 = uVar8 - 1;
      __s = __s + 4;
      puVar1[3] = *puVar9;
      local_58 = local_58 + 1;
    } while (uVar8 != 0);
    __s = (undefined8 *)*param_1;
    iVar6 = *(int *)(param_1 + 1);
  }
  *param_1 = pvVar4;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = local_58;
  *(uint *)((long)param_1 + 0xc) = uVar5;
  puVar9 = (undefined8 *)*param_2;
  uVar7 = (uint)((ulong)((long)puVar9 - (long)__s) >> 5);
  if ((__s + (long)iVar6 * 4 <= puVar9 || puVar9 < __s) || __s == (undefined8 *)0x0) {
    uVar7 = 0xffffffff;
  }
  uVar5 = *(uint *)(param_2 + 1);
  uVar8 = (ulong)uVar5;
  if ((int)uVar7 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar5 != 0) {
      while( true ) {
        uVar8 = uVar8 - 1;
        puVar1 = (undefined8 *)((long)pvVar4 + (long)local_58 * 0x20);
        *puVar1 = *puVar9;
                    /* try { // try from 008554a8 to 008554b3 has its CatchHandler @ 008555a0 */
        FUN_0121c350(puVar1 + 1,puVar9 + 1,0,0x7fffffff);
        puVar1[3] = puVar9[3];
        local_58 = *(int *)(param_1 + 1) + 1;
        *(int *)(param_1 + 1) = local_58;
        if (uVar8 == 0) break;
        pvVar4 = (void *)*param_1;
        puVar9 = puVar9 + 4;
      }
    }
  }
  else if (uVar5 != 0) {
    puVar9 = (undefined8 *)((long)pvVar4 + (ulong)uVar7 * 0x20);
    while( true ) {
      uVar8 = uVar8 - 1;
      puVar1 = (undefined8 *)((long)pvVar4 + (long)local_58 * 0x20);
      *puVar1 = *puVar9;
                    /* try { // try from 0085544c to 00855457 has its CatchHandler @ 008555a4 */
      FUN_0121c350(puVar1 + 1,puVar9 + 1,0,0x7fffffff);
      puVar1[3] = puVar9[3];
      local_58 = *(int *)(param_1 + 1) + 1;
      *(int *)(param_1 + 1) = local_58;
      if (uVar8 == 0) break;
      pvVar4 = (void *)*param_1;
      puVar9 = puVar9 + 4;
    }
  }
  if (iVar6 != 0) {
    uVar8 = (long)iVar6 - 1;
    FUN_0121c4d4(__s + uVar8 * 4 + 1);
    if ((int)uVar8 != 0) {
      puVar9 = __s + uVar8 * 4 + -3;
      do {
        FUN_0121c4d4(puVar9);
        uVar7 = (int)uVar8 - 1;
        uVar8 = (ulong)uVar7;
        puVar9 = puVar9 + -4;
      } while (uVar7 != 0);
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 << 5);
  }
  if (__s == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

