// rea decompile_all
// name: FUN_010d164c
// address: 0x10d164c
// body: available
// range: 0x10d164c-0x10d1913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x10d18c8 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10d1910 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010d164c(long *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  undefined8 *puVar5;
  uint uVar6;
  void *pvVar7;
  ulong uVar8;
  long lVar9;
  void *__s;
  ulong uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int local_68;
  char *local_60;
  undefined4 local_58;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar10 = (ulong)uVar2;
  iVar11 = (int)param_2[1];
  iVar3 = 0x2aaaaaa - uVar2;
  if (iVar3 < iVar11) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar6 = uVar2;
  if ((int)uVar2 < 0) {
    uVar6 = uVar2 + 1;
  }
  iVar1 = (int)uVar6 >> 1;
  if (iVar3 <= (int)uVar6 >> 1) {
    iVar1 = iVar3;
  }
  if (iVar11 <= iVar1) {
    iVar11 = iVar1;
  }
  uVar6 = iVar11 + uVar2;
  if ((int)uVar6 < 5) {
    uVar6 = 4;
  }
  pvVar4 = operator_new__((ulong)uVar6 * 0x30);
  __s = (void *)*param_1;
  local_68 = 0;
  if (uVar2 == 0) {
    iVar11 = 0;
    local_68 = 0;
  }
  else {
    lVar9 = (long)__s + 0x20;
    do {
      puVar5 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x30);
      uVar12 = *(undefined8 *)(lVar9 + -0x16);
      uVar14 = *(undefined8 *)(lVar9 + -0x18);
      uVar13 = *(undefined8 *)(lVar9 + -0x20);
      *(undefined8 *)((long)puVar5 + 0x12) = *(undefined8 *)(lVar9 + -0xe);
      *(undefined8 *)((long)puVar5 + 10) = uVar12;
      puVar5[1] = uVar14;
      *puVar5 = uVar13;
      *(undefined4 *)(puVar5 + 5) = 0;
      *(undefined1 *)((long)puVar5 + 0x2c) = 0;
      puVar5[4] = (undefined1 *)((long)puVar5 + 0x2c);
      FUN_0121c688(puVar5 + 4,lVar9);
      uVar10 = uVar10 - 1;
      lVar9 = lVar9 + 0x30;
      local_68 = local_68 + 1;
    } while (uVar10 != 0);
    __s = (void *)*param_1;
    iVar11 = (int)param_1[1];
  }
  *param_1 = (long)pvVar4;
  iVar3 = *(int *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = local_68;
  *(uint *)((long)param_1 + 0xc) = uVar6;
  pvVar7 = (void *)*param_2;
  if ((((__s == (void *)0x0) || (pvVar7 < __s)) ||
      ((void *)((long)__s + (long)iVar11 * 0x30) <= pvVar7)) ||
     (uVar10 = ((long)pvVar7 - (long)__s >> 4) * -0x5555555555555555, (int)uVar10 < 0)) {
    uVar8 = param_2[1];
    uVar10 = (ulong)(uint)uVar8;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar8 != 0) {
      lVar9 = (long)pvVar7 + 0x20;
      while( true ) {
        uVar10 = uVar10 - 1;
        puVar5 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x30);
        uVar12 = *(undefined8 *)(lVar9 + -0x16);
        uVar14 = *(undefined8 *)(lVar9 + -0x18);
        uVar13 = *(undefined8 *)(lVar9 + -0x20);
        *(undefined8 *)((long)puVar5 + 0x12) = *(undefined8 *)(lVar9 + -0xe);
        *(undefined8 *)((long)puVar5 + 10) = uVar12;
        puVar5[1] = uVar14;
        *puVar5 = uVar13;
                    /* try { // try from 010d1820 to 010d182f has its CatchHandler @ 010d1918 */
        FUN_0121c350(puVar5 + 4,lVar9,0,0x7fffffff);
        local_68 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar10 == 0) break;
        pvVar4 = (void *)*param_1;
        lVar9 = lVar9 + 0x30;
      }
    }
  }
  else {
    uVar8 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      lVar9 = (long)pvVar4 + (uVar10 & 0xffffffff) * 0x30 + 0x20;
      while( true ) {
        uVar8 = uVar8 - 1;
        puVar5 = (undefined8 *)((long)pvVar4 + (long)local_68 * 0x30);
        uVar12 = *(undefined8 *)(lVar9 + -0x16);
        uVar14 = *(undefined8 *)(lVar9 + -0x18);
        uVar13 = *(undefined8 *)(lVar9 + -0x20);
        *(undefined8 *)((long)puVar5 + 0x12) = *(undefined8 *)(lVar9 + -0xe);
        *(undefined8 *)((long)puVar5 + 10) = uVar12;
        puVar5[1] = uVar14;
        *puVar5 = uVar13;
                    /* try { // try from 010d17bc to 010d17cb has its CatchHandler @ 010d1914 */
        FUN_0121c350(puVar5 + 4,lVar9,0,0x7fffffff);
        local_68 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = local_68;
        if (uVar8 == 0) break;
        pvVar4 = (void *)*param_1;
        lVar9 = lVar9 + 0x30;
      }
    }
  }
  if (iVar11 != 0) {
    uVar10 = (long)iVar11 - 1;
    FUN_0121c4d4((long)__s + uVar10 * 0x30 + 0x20);
    if ((int)uVar10 != 0) {
      lVar9 = (long)__s + uVar10 * 0x30 + -0x10;
      do {
        FUN_0121c4d4(lVar9);
        uVar2 = (int)uVar10 - 1;
        uVar10 = (ulong)uVar2;
        lVar9 = lVar9 + -0x30;
      } while (uVar2 != 0);
    }
  }
  if (iVar3 != 0) {
    memset(__s,0,(long)iVar3 * 0x30);
  }
  if (__s == (void *)0x0) {
    return;
  }
  operator_delete__(__s);
  return;
}

