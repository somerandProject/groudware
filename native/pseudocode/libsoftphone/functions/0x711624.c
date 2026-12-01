// rea decompile_all
// name: FUN_00711624
// address: 0x711624
// body: available
// range: 0x711624-0x711827 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7117e0 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x711824 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00711624(long *param_1,ulong *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  void *pvVar7;
  long lVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  char *local_50;
  undefined4 local_48;
  
  uVar2 = *(uint *)(param_1 + 1);
  uVar14 = (ulong)uVar2;
  iVar5 = (int)param_2[1];
  iVar11 = 0x7ffffff - uVar2;
  if (iVar11 < iVar5) {
    local_48 = 0x1c;
    local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
    FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0x89e0000002b);
  }
  uVar9 = uVar2;
  if ((int)uVar2 < 0) {
    uVar9 = uVar2 + 1;
  }
  iVar1 = (int)uVar9 >> 1;
  if (iVar11 <= (int)uVar9 >> 1) {
    iVar1 = iVar11;
  }
  if (iVar5 <= iVar1) {
    iVar5 = iVar1;
  }
  uVar9 = iVar5 + uVar2;
  if ((int)uVar9 < 5) {
    uVar9 = 4;
  }
  pvVar7 = operator_new__((ulong)uVar9 << 4);
  puVar13 = (undefined8 *)*param_1;
  if (uVar2 == 0) {
    lVar8 = 0;
  }
  else {
    puVar13 = puVar13 + 1;
    puVar10 = (undefined4 *)((long)pvVar7 + 8);
    do {
      uVar14 = uVar14 - 1;
      uVar3 = *(undefined4 *)puVar13;
      *(undefined8 *)(puVar10 + -2) = puVar13[-1];
      *puVar10 = uVar3;
      puVar13[-1] = 0;
      *(undefined4 *)puVar13 = 0;
      puVar13 = puVar13 + 2;
      puVar10 = puVar10 + 4;
    } while (uVar14 != 0);
    puVar13 = (undefined8 *)*param_1;
    lVar8 = (long)(int)param_1[1];
  }
  *param_1 = (long)pvVar7;
  puVar12 = (undefined8 *)*param_2;
  iVar5 = *(int *)((long)param_1 + 0xc);
  *(uint *)(param_1 + 1) = uVar2;
  *(uint *)((long)param_1 + 0xc) = uVar9;
  uVar9 = (uint)((ulong)((long)puVar12 - (long)puVar13) >> 4);
  if ((puVar13 + lVar8 * 2 <= puVar12 || puVar12 < puVar13) || puVar13 == (undefined8 *)0x0) {
    uVar9 = 0xffffffff;
  }
  uVar4 = (uint)param_2[1];
  if ((int)uVar9 < 0) {
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    if (uVar4 != 0) {
      uVar15 = *puVar12;
      iVar11 = (int)param_1[1] + 1;
      puVar6 = (undefined8 *)((long)pvVar7 + (long)(int)uVar2 * 0x10);
      puVar6[1] = puVar12[1];
      *puVar6 = uVar15;
      *(int *)(param_1 + 1) = iVar11;
      if (uVar4 != 1) {
        lVar8 = (ulong)uVar4 - 1;
        do {
          lVar8 = lVar8 + -1;
          uVar15 = puVar12[2];
          puVar6 = (undefined8 *)(*param_1 + (long)iVar11 * 0x10);
          puVar6[1] = puVar12[3];
          *puVar6 = uVar15;
          iVar11 = (int)param_1[1] + 1;
          *(int *)(param_1 + 1) = iVar11;
          puVar12 = puVar12 + 2;
        } while (lVar8 != 0);
      }
    }
  }
  else if (uVar4 != 0) {
    puVar12 = (undefined8 *)((long)pvVar7 + (ulong)uVar9 * 0x10);
    uVar15 = *puVar12;
    iVar11 = (int)param_1[1] + 1;
    puVar6 = (undefined8 *)((long)pvVar7 + (long)(int)uVar2 * 0x10);
    puVar6[1] = puVar12[1];
    *puVar6 = uVar15;
    *(int *)(param_1 + 1) = iVar11;
    if (uVar4 != 1) {
      lVar8 = (ulong)uVar4 - 1;
      puVar12 = (undefined8 *)((long)pvVar7 + (ulong)uVar9 * 0x10);
      do {
        lVar8 = lVar8 + -1;
        uVar15 = puVar12[2];
        puVar6 = (undefined8 *)(*param_1 + (long)iVar11 * 0x10);
        puVar6[1] = puVar12[3];
        *puVar6 = uVar15;
        iVar11 = (int)param_1[1] + 1;
        *(int *)(param_1 + 1) = iVar11;
        puVar12 = puVar12 + 2;
      } while (lVar8 != 0);
    }
  }
  if (iVar5 != 0) {
    memset(puVar13,0,(long)iVar5 << 4);
  }
  if (puVar13 == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(puVar13);
  return;
}

