// rea decompile_all
// name: FUN_00773508
// address: 0x773508
// body: available
// range: 0x773508-0x7737bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7737b8 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00773508(ulong *param_1,ulong *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 uVar9;
  void *pvVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  void *local_70;
  int local_68;
  uint local_64;
  char *local_60;
  undefined4 local_58;
  
  uVar3 = (uint)param_1[1];
  uVar15 = (ulong)uVar3;
  iVar13 = (int)param_2[1];
  iVar4 = 0x2aaaaaa - uVar3;
  if (iVar4 < iVar13) {
    local_58 = 0x1c;
    local_60 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_60,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar8 = uVar3;
  if ((int)uVar3 < 0) {
    uVar8 = uVar3 + 1;
  }
  iVar2 = (int)uVar8 >> 1;
  if (iVar4 <= (int)uVar8 >> 1) {
    iVar2 = iVar4;
  }
  if (iVar13 <= iVar2) {
    iVar13 = iVar2;
  }
  uVar8 = iVar13 + uVar3;
  if ((int)uVar8 < 5) {
    uVar8 = 4;
  }
  pvVar5 = operator_new__((ulong)uVar8 * 0x30);
  pvVar6 = (void *)*param_1;
  local_68 = 0;
  if (uVar3 == 0) {
    local_68 = 0;
    iVar13 = 0;
  }
  else {
    lVar12 = (long)pvVar6 + 0x10;
    local_70 = pvVar5;
    local_64 = uVar8;
    do {
      puVar11 = (undefined8 *)((long)local_70 + (long)local_68 * 0x30);
      *(undefined4 *)(puVar11 + 1) = 0;
      *(undefined1 *)((long)puVar11 + 0xc) = 0;
      *puVar11 = (undefined1 *)((long)puVar11 + 0xc);
      FUN_0121c688(puVar11,lVar12 + -0x10);
      *(undefined1 *)((long)puVar11 + 0x1c) = 0;
      puVar11[2] = (undefined1 *)((long)puVar11 + 0x1c);
      *(undefined4 *)(puVar11 + 3) = 0;
      FUN_0121c688(puVar11 + 2,lVar12);
      puVar1 = (undefined4 *)(lVar12 + 0x18);
      uVar15 = uVar15 - 1;
      uVar9 = *(undefined8 *)(lVar12 + 0x10);
      lVar12 = lVar12 + 0x30;
      *(undefined4 *)(puVar11 + 5) = *puVar1;
      puVar11[4] = uVar9;
      iVar13 = local_68 + 1;
      local_68 = iVar13;
    } while (uVar15 != 0);
    pvVar6 = (void *)*param_1;
    local_68 = (int)param_1[1];
    pvVar5 = local_70;
    uVar8 = local_64;
  }
  *param_1 = (ulong)pvVar5;
  local_64 = *(undefined4 *)((long)param_1 + 0xc);
  *(int *)(param_1 + 1) = iVar13;
  *(uint *)((long)param_1 + 0xc) = uVar8;
  pvVar10 = (void *)*param_2;
  local_70 = pvVar6;
  if ((((pvVar6 == (void *)0x0) || (pvVar10 < pvVar6)) ||
      ((void *)((long)pvVar6 + (long)local_68 * 0x30) <= pvVar10)) ||
     (uVar15 = ((long)pvVar10 - (long)pvVar6 >> 4) * -0x5555555555555555, (int)uVar15 < 0)) {
    uVar7 = param_2[1];
    uVar15 = (ulong)(uint)uVar7;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if ((uint)uVar7 != 0) {
      lVar12 = (long)pvVar10 + 0x10;
      while( true ) {
        uVar15 = uVar15 - 1;
                    /* try { // try from 0077370c to 0077371b has its CatchHandler @ 007737d4 */
        FUN_0121c350((void *)((long)pvVar5 + (long)iVar13 * 0x30),lVar12 + -0x10,0,0x7fffffff);
        lVar14 = (long)iVar13;
                    /* try { // try from 00773728 to 00773737 has its CatchHandler @ 007737c4 */
        FUN_0121c350((long)pvVar5 + lVar14 * 0x30 + 0x10,lVar12,0,0x7fffffff);
        uVar9 = *(undefined8 *)(lVar12 + 0x10);
        *(undefined4 *)((long)pvVar5 + lVar14 * 0x30 + 0x28) = *(undefined4 *)(lVar12 + 0x18);
        *(undefined8 *)((long)pvVar5 + lVar14 * 0x30 + 0x20) = uVar9;
        iVar13 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar13;
        if (uVar15 == 0) break;
        pvVar5 = (void *)*param_1;
        lVar12 = lVar12 + 0x30;
      }
    }
  }
  else {
    uVar7 = (ulong)(uint)param_2[1];
    if ((uint)param_2[1] != 0) {
      lVar12 = (long)pvVar5 + (uVar15 & 0xffffffff) * 0x30 + 0x10;
      while( true ) {
        uVar7 = uVar7 - 1;
                    /* try { // try from 00773688 to 00773697 has its CatchHandler @ 007737c0 */
        FUN_0121c350((void *)((long)pvVar5 + (long)iVar13 * 0x30),lVar12 + -0x10,0,0x7fffffff);
        lVar14 = (long)iVar13;
                    /* try { // try from 007736a4 to 007736b3 has its CatchHandler @ 007737bc */
        FUN_0121c350((long)pvVar5 + lVar14 * 0x30 + 0x10,lVar12,0,0x7fffffff);
        uVar9 = *(undefined8 *)(lVar12 + 0x10);
        *(undefined4 *)((long)pvVar5 + lVar14 * 0x30 + 0x28) = *(undefined4 *)(lVar12 + 0x18);
        *(undefined8 *)((long)pvVar5 + lVar14 * 0x30 + 0x20) = uVar9;
        iVar13 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar13;
        if (uVar7 == 0) break;
        pvVar5 = (void *)*param_1;
        lVar12 = lVar12 + 0x30;
      }
    }
  }
  FUN_0076c990(&local_70);
  return;
}

