// rea decompile_all
// name: FUN_00d90dcc
// address: 0xd90dcc
// body: available
// range: 0xd90dcc-0xd90edb inclusive
// range: 0xd90ee0-0xd90fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d90dcc(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  void *pvVar8;
  long *plVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar10 = (ulong)param_3;
      puVar11 = (undefined8 *)(param_2 + 8);
      puVar12 = (undefined8 *)(param_1 + 0x10);
      do {
        uVar7 = puVar11[-1];
        puVar11[-1] = &DAT_003217e4;
        lVar5 = puVar12[-2];
        puVar12[-2] = uVar7;
        if (*(int *)(lVar5 + -4) != 0) {
          pvVar8 = (void *)(lVar5 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar4 == 1) {
            operator_delete__(pvVar8);
          }
        }
        uVar7 = *puVar11;
        uVar3 = puVar11[1];
        *puVar11 = 0;
        puVar11[1] = 0;
        plVar9 = (long *)*puVar12;
        puVar12[-1] = uVar7;
        *puVar12 = uVar3;
        if ((plVar9 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar4 == 1)) {
                    /* try { // try from 00d90e80 to 00d90e87 has its CatchHandler @ 00d90edc */
          (**(code **)(*plVar9 + 0x10))(plVar9);
          iVar4 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
          if (iVar4 == 1) {
            (**(code **)(*plVar9 + 8))(plVar9);
          }
        }
        puVar11 = puVar11 + 3;
        puVar12 = puVar12 + 3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar5 = (long)(int)param_3;
      do {
        lVar1 = param_2 + lVar5 * 0x18;
        lVar2 = param_1 + lVar5 * 0x18;
        uVar7 = *(undefined8 *)(lVar1 + -0x18);
        *(undefined **)(lVar1 + -0x18) = &DAT_003217e4;
        lVar6 = *(long *)(lVar2 + -0x18);
        *(undefined8 *)(lVar2 + -0x18) = uVar7;
        if (*(int *)(lVar6 + -4) != 0) {
          pvVar8 = (void *)(lVar6 + -8);
          iVar4 = FUN_013a0a00(0xffffffff,pvVar8);
          if (iVar4 == 1) {
            operator_delete__(pvVar8);
          }
        }
        uVar7 = *(undefined8 *)(lVar1 + -0x10);
        uVar3 = *(undefined8 *)(lVar1 + -8);
        *(undefined8 *)(lVar1 + -0x10) = 0;
        *(undefined8 *)(lVar1 + -8) = 0;
        plVar9 = *(long **)(lVar2 + -8);
        *(undefined8 *)(lVar2 + -0x10) = uVar7;
        *(undefined8 *)(lVar2 + -8) = uVar3;
        if ((plVar9 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,plVar9 + 1), iVar4 == 1)) {
                    /* try { // try from 00d90fa0 to 00d90fa7 has its CatchHandler @ 00d90fe8 */
          (**(code **)(*plVar9 + 0x10))(plVar9);
          iVar4 = FUN_013a0a00(0xffffffff,(long)plVar9 + 0xc);
          if (iVar4 == 1) {
            (**(code **)(*plVar9 + 8))(plVar9);
          }
        }
        param_3 = param_3 - 1;
        param_2 = param_2 - 0x18;
        param_1 = param_1 - 0x18;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

