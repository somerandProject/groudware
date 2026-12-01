// rea decompile_all
// name: FUN_00d7e2b8
// address: 0xd7e2b8
// body: available
// range: 0xd7e2b8-0xd7e3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd7e3b0 to 0x13a49b0 operator.delete[] (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7e2b8(long *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  
  if (param_2 == 0) {
    lVar11 = 0;
    puVar4 = (undefined8 *)0x0;
  }
  else {
    lVar11 = (long)(int)param_2;
    puVar4 = operator_new__(-(ulong)(param_2 >> 0x1f) & 0xfffffff000000000 | (ulong)param_2 << 4);
  }
  iVar2 = (int)param_1[2];
  iVar6 = *(int *)((long)param_1 + 0x14);
  if (iVar2 < iVar6) {
    pvVar5 = (void *)*param_1;
    iVar8 = (int)((ulong)(param_1[1] - (long)pvVar5) >> 4);
    if (iVar6 < iVar8) {
      uVar7 = 0;
      lVar9 = (long)iVar6 << 4;
      puVar10 = puVar4;
      do {
        iVar1 = iVar6 + uVar7;
        uVar7 = uVar7 + 1;
        *(int *)((long)param_1 + 0x14) = iVar1 + 1;
        puVar3 = (undefined8 *)((long)pvVar5 + lVar9);
        uVar12 = *puVar3;
        lVar9 = lVar9 + 0x10;
        puVar10[1] = puVar3[1];
        *puVar10 = uVar12;
        puVar10 = puVar10 + 2;
      } while ((int)(iVar6 + uVar7) < iVar8);
      iVar6 = 0;
      goto LAB_00d7e354;
    }
    iVar6 = 0;
  }
  else {
    pvVar5 = (void *)*param_1;
  }
  uVar7 = 0;
LAB_00d7e354:
  if (iVar6 < iVar2) {
    lVar9 = (ulong)uVar7 << 4;
    puVar10 = (undefined8 *)((long)pvVar5 + (long)iVar6 * 0x10);
    do {
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 + 1;
      *(int *)((long)param_1 + 0x14) = iVar6;
      uVar12 = *puVar10;
      ((undefined8 *)((long)puVar4 + lVar9))[1] = puVar10[1];
      *(undefined8 *)((long)puVar4 + lVar9) = uVar12;
      lVar9 = lVar9 + 0x10;
      puVar10 = puVar10 + 2;
    } while (iVar6 < iVar2);
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + lVar11 * 2);
    *(uint *)(param_1 + 2) = uVar7;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
  }
  else {
    *param_1 = (long)puVar4;
    param_1[1] = (long)(puVar4 + lVar11 * 2);
    *(uint *)(param_1 + 2) = uVar7;
    *(undefined4 *)((long)param_1 + 0x14) = 0;
    if (pvVar5 == (void *)0x0) {
      return;
    }
  }
  operator_delete__(pvVar5);
  return;
}

