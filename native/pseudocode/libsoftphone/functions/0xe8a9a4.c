// rea decompile_all
// name: FUN_00e8a9a4
// address: 0xe8a9a4
// body: available
// range: 0xe8a9a4-0xe8acaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xe8ac54 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xe8acac to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8a9a4(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  ulong uVar6;
  uint uVar7;
  undefined8 *__s;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar8 = (ulong)uVar2;
  iVar5 = *(int *)(param_2 + 1);
  iVar3 = 0x2492492 - uVar2;
  if (iVar3 < iVar5) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar7 = uVar2;
  if ((int)uVar2 < 0) {
    uVar7 = uVar2 + 1;
  }
  iVar1 = (int)uVar7 >> 1;
  if (iVar3 <= (int)uVar7 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar5 <= iVar1) {
    iVar5 = iVar1;
  }
  uVar7 = iVar5 + uVar2;
  if ((int)uVar7 < 5) {
    uVar7 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar7 * 0x38);
  __s = (undefined8 *)*param_1;
  local_68 = 0;
  if (uVar2 == 0) {
    iVar5 = 0;
    local_68 = 0;
  }
  else {
    do {
      puVar10 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x38);
      *puVar10 = *__s;
      *(undefined1 *)((long)puVar10 + 0x14) = 0;
      puVar10[1] = (undefined1 *)((long)puVar10 + 0x14);
      *(undefined4 *)(puVar10 + 2) = 0;
      FUN_0121c688(puVar10 + 1,__s + 1);
      puVar9 = __s + 4;
      uVar11 = __s[3];
      uVar8 = uVar8 - 1;
      uVar13 = __s[6];
      uVar12 = __s[5];
      __s = __s + 7;
      puVar10[4] = *puVar9;
      puVar10[3] = uVar11;
      puVar10[6] = uVar13;
      puVar10[5] = uVar12;
      local_68 = local_68 + 1;
    } while (uVar8 != 0);
    __s = (undefined8 *)*param_1;
    iVar5 = *(int *)(param_1 + 1);
  }
  *param_1 = pvVar4;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = local_68;
  *(uint *)((long)param_1 + 0xc) = uVar7;
  puVar9 = (undefined8 *)*param_2;
  if ((((__s == (undefined8 *)0x0) || (puVar9 < __s)) || (__s + (long)iVar5 * 7 <= puVar9)) ||
     (uVar8 = ((long)puVar9 - (long)__s >> 3) * 0xb6db6db7, (int)uVar8 < 0)) {
    uVar2 = *(uint *)(param_2 + 1);
    uVar8 = (ulong)uVar2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar2 != 0) {
      while( true ) {
        uVar8 = uVar8 - 1;
        puVar10 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x38);
        *puVar10 = *puVar9;
                    /* try { // try from 00e8ab88 to 00e8ab93 has its CatchHandler @ 00e8acb4 */
        FUN_0121c350(puVar10 + 1,puVar9 + 1,0,0x7fffffff);
        uVar11 = puVar9[5];
        uVar13 = puVar9[4];
        uVar12 = puVar9[3];
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x30) = puVar9[6];
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x28) = uVar11;
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x20) = uVar13;
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x18) = uVar12;
        local_68 = *(int *)(param_1 + 1) + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar8 == 0) break;
        pvVar4 = (void *)*param_1;
        puVar9 = puVar9 + 7;
      }
    }
  }
  else {
    uVar6 = (ulong)*(uint *)(param_2 + 1);
    if (*(uint *)(param_2 + 1) != 0) {
      puVar9 = (undefined8 *)((long)pvVar4 + (uVar8 & 0xffffffff) * 0x38);
      while( true ) {
        uVar6 = uVar6 - 1;
        puVar10 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x38);
        *puVar10 = *puVar9;
                    /* try { // try from 00e8ab18 to 00e8ab23 has its CatchHandler @ 00e8acb0 */
        FUN_0121c350(puVar10 + 1,puVar9 + 1,0,0x7fffffff);
        uVar11 = puVar9[5];
        uVar13 = puVar9[4];
        uVar12 = puVar9[3];
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x30) = puVar9[6];
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x28) = uVar11;
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x20) = uVar13;
        *(undefined8 *)((long)pvVar4 + (long)local_68 * 0x38 + 0x18) = uVar12;
        local_68 = *(int *)(param_1 + 1) + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar6 == 0) break;
        pvVar4 = (void *)*param_1;
        puVar9 = puVar9 + 7;
      }
    }
  }
  if (iVar5 != 0) {
    iVar5 = iVar5 + -1;
    FUN_0121c4d4(__s + (long)iVar5 * 7 + 1);
    if (iVar5 != 0) {
      puVar9 = __s + (long)iVar5 * 7 + -6;
      do {
        FUN_0121c4d4(puVar9);
        iVar5 = iVar5 + -1;
        puVar9 = puVar9 + -7;
      } while (iVar5 != 0);
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 * 0x38);
  }
  if (__s == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

