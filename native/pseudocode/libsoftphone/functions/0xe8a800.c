// rea decompile_all
// name: FUN_00e8a800
// address: 0xe8a800
// body: available
// range: 0xe8a800-0xe8a9a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xe8a98c to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8a800(undefined8 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  ulong uVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  puVar5 = operator_new__(-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 | (ulong)param_2 << 4);
  uVar1 = *(uint *)(param_1 + 1);
  uVar13 = (ulong)uVar1;
  puVar11 = (undefined8 *)*param_1;
  if (uVar1 == 0) {
    iVar14 = *(int *)((long)param_1 + 0xc);
    *param_1 = puVar5;
    *(undefined4 *)(param_1 + 1) = 0;
    *(uint *)((long)param_1 + 0xc) = param_2;
    goto LAB_00e8a95c;
  }
  uVar2 = uVar1 - 1;
  uVar6 = 0;
  if (uVar2 == 0) {
LAB_00e8a8c8:
    lVar7 = uVar13 - uVar6;
    puVar11 = puVar11 + uVar6 * 2;
    puVar9 = puVar5 + uVar6 * 2 + 1;
    do {
      uVar15 = puVar11[1];
      lVar7 = lVar7 + -1;
      puVar9[-1] = *puVar11;
      *puVar11 = &DAT_003217e4;
      *puVar9 = uVar15;
      puVar11 = puVar11 + 2;
      puVar9 = puVar9 + 2;
    } while (lVar7 != 0);
  }
  else {
    if ((puVar5 < puVar11 + uVar13 * 2 + -1 && puVar11 < puVar5 + uVar13 * 2 + -1) ||
       (puVar5 + 1 < puVar11 + uVar13 * 2 && puVar11 + 1 < puVar5 + uVar13 * 2)) goto LAB_00e8a8c8;
    uVar6 = uVar13 & 0xfffffffe;
    uVar8 = uVar6;
    puVar10 = puVar5;
    puVar9 = puVar11;
    do {
      puVar3 = puVar9 + 1;
      uVar17 = *puVar9;
      uVar16 = puVar9[3];
      uVar15 = puVar9[2];
      *puVar9 = &DAT_003217e4;
      uVar8 = uVar8 - 2;
      puVar9[2] = &DAT_003217e4;
      puVar9 = puVar9 + 4;
      puVar10[1] = *puVar3;
      *puVar10 = uVar17;
      puVar10[3] = uVar16;
      puVar10[2] = uVar15;
      puVar10 = puVar10 + 4;
    } while (uVar8 != 0);
    if (uVar6 != uVar13) goto LAB_00e8a8c8;
  }
  puVar11 = (undefined8 *)*param_1;
  *param_1 = puVar5;
  iVar14 = *(int *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = param_2;
  if (uVar1 != 0) {
    uVar6 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4;
    do {
      uVar1 = (int)uVar13 - 1;
      uVar13 = (ulong)uVar1;
      if (*(int *)(*(long *)((long)puVar11 + uVar6) + -4) != 0) {
        pvVar12 = (void *)(*(long *)((long)puVar11 + uVar6) + -8);
        iVar4 = FUN_013a0a00(0xffffffff,pvVar12);
        if (iVar4 == 1) {
          operator_delete__(pvVar12);
        }
      }
      uVar6 = uVar6 - 0x10;
    } while (uVar1 != 0);
  }
LAB_00e8a95c:
  if (iVar14 != 0) {
    memset(puVar11,0,(long)(iVar14 << 4));
  }
  if (puVar11 == (undefined8 *)0x0) {
    return;
  }
  operator_delete__(puVar11);
  return;
}

