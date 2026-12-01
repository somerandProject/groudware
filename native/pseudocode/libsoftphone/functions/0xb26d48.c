// rea decompile_all
// name: FUN_00b26d48
// address: 0xb26d48
// body: available
// range: 0xb26d48-0xb26fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb26fa0 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xb26fe4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b26d48(long *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  void *pvVar11;
  long lVar12;
  void *__s;
  ulong uVar13;
  int local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar13 = (ulong)uVar2;
  iVar9 = (int)param_2[1];
  iVar4 = 0x5555555 - uVar2;
  if (iVar4 < iVar9) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar2;
  if ((int)uVar2 < 0) {
    uVar8 = uVar2 + 1;
  }
  iVar1 = (int)uVar8 >> 1;
  if (iVar4 <= (int)uVar8 >> 1) {
    iVar1 = iVar4;
  }
  if (iVar9 <= iVar1) {
    iVar9 = iVar1;
  }
  uVar8 = iVar9 + uVar2;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar8 * 0x18);
  __s = (void *)*param_1;
  local_58 = 0;
  if (uVar2 == 0) {
    iVar9 = 0;
    local_58 = 0;
  }
  else {
    puVar6 = (undefined4 *)((long)__s + 0x10);
    do {
      puVar7 = (undefined4 *)((long)pvVar5 + (long)local_58 * 0x18);
      uVar13 = uVar13 - 1;
      *puVar7 = puVar6[-4];
      *(undefined8 *)(puVar7 + 2) = 0;
      *(undefined8 *)(puVar7 + 4) = 0;
      *(undefined8 *)(puVar7 + 2) = *(undefined8 *)(puVar6 + -2);
      *(undefined8 *)(puVar6 + -2) = 0;
      puVar7[4] = *puVar6;
      *puVar6 = 0;
      uVar3 = puVar7[5];
      puVar7[5] = puVar6[1];
      puVar6[1] = uVar3;
      puVar6 = puVar6 + 6;
      local_58 = local_58 + 1;
    } while (uVar13 != 0);
    __s = (void *)*param_1;
    iVar9 = (int)param_1[1];
  }
  *param_1 = (long)pvVar5;
  iVar4 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = local_58;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  pvVar11 = (void *)*param_2;
  if ((((__s == (void *)0x0) || (pvVar11 < __s)) ||
      ((void *)((long)__s + (long)iVar9 * 0x18) <= pvVar11)) ||
     (uVar13 = ((long)pvVar11 - (long)__s >> 3) * -0x5555555555555555, (int)uVar13 < 0)) {
    uVar10 = param_2[1];
    uVar13 = (ulong)(uint)uVar10;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar10 != 0) {
      lVar12 = (long)pvVar11 + 8;
      while( true ) {
        uVar13 = uVar13 - 1;
        puVar6 = (undefined4 *)((long)pvVar5 + (long)local_58 * 0x18);
        *puVar6 = *(undefined4 *)(lVar12 + -8);
                    /* try { // try from 00b26f00 to 00b26f07 has its CatchHandler @ 00b26fec */
        FUN_008b1450(puVar6 + 2,lVar12);
        local_58 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_58;
        if (uVar13 == 0) break;
        pvVar5 = (void *)*param_1;
        lVar12 = lVar12 + 0x18;
      }
    }
  }
  else {
    uVar10 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      lVar12 = (long)pvVar5 + (uVar13 & 0xffffffff) * 0x18 + 8;
      while( true ) {
        uVar10 = uVar10 - 1;
        puVar6 = (undefined4 *)((long)pvVar5 + (long)local_58 * 0x18);
        *puVar6 = *(undefined4 *)(lVar12 + -8);
                    /* try { // try from 00b26eb0 to 00b26eb7 has its CatchHandler @ 00b26fe8 */
        FUN_008b1450(puVar6 + 2,lVar12);
        local_58 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_58;
        if (uVar10 == 0) break;
        pvVar5 = (void *)*param_1;
        lVar12 = lVar12 + 0x18;
      }
    }
  }
  if (iVar9 != 0) {
    iVar9 = iVar9 + -1;
    FUN_008b0f34((long)__s + (long)iVar9 * 0x18 + 8);
    if (iVar9 != 0) {
      lVar12 = (long)__s + (long)iVar9 * 0x18 + -0x10;
      do {
        FUN_008b0f34(lVar12);
        iVar9 = iVar9 + -1;
        lVar12 = lVar12 + -0x18;
      } while (iVar9 != 0);
    }
  }
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4 * 0x18);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

