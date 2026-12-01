// rea decompile_all
// name: FUN_00b8c5bc
// address: 0xb8c5bc
// body: available
// range: 0xb8c5bc-0xb8c717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b8c5bc(ulong param_1,ulong param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar9 = (ulong)param_3;
      puVar8 = (undefined8 *)(param_2 + 8);
      puVar10 = (undefined8 *)(param_1 + 0x10);
      do {
        *(undefined4 *)(puVar10 + -2) = *(undefined4 *)(puVar8 + -1);
        uVar3 = *puVar8;
        uVar4 = puVar8[1];
        *puVar8 = 0;
        puVar8[1] = 0;
        plVar7 = (long *)*puVar10;
        puVar10[-1] = uVar3;
        *puVar10 = uVar4;
        if ((plVar7 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar6 == 1)) {
                    /* try { // try from 00b8c640 to 00b8c647 has its CatchHandler @ 00b8c71c */
          (**(code **)(*plVar7 + 0x10))(plVar7);
          iVar6 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
          if (iVar6 == 1) {
            (**(code **)(*plVar7 + 8))(plVar7);
          }
        }
        puVar8 = puVar8 + 3;
        puVar10 = puVar10 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    lVar5 = (long)(int)param_3;
    do {
      lVar1 = param_2 + lVar5 * 0x18;
      lVar2 = param_1 + lVar5 * 0x18;
      *(undefined4 *)(lVar2 + -0x18) = *(undefined4 *)(lVar1 + -0x18);
      uVar3 = *(undefined8 *)(lVar1 + -0x10);
      uVar4 = *(undefined8 *)(lVar1 + -8);
      *(undefined8 *)(lVar1 + -0x10) = 0;
      *(undefined8 *)(lVar1 + -8) = 0;
      plVar7 = *(long **)(lVar2 + -8);
      *(undefined8 *)(lVar2 + -0x10) = uVar3;
      *(undefined8 *)(lVar2 + -8) = uVar4;
      if ((plVar7 != (long *)0x0) && (iVar6 = FUN_013a0a00(0xffffffff,plVar7 + 1), iVar6 == 1)) {
                    /* try { // try from 00b8c6d4 to 00b8c6db has its CatchHandler @ 00b8c718 */
        (**(code **)(*plVar7 + 0x10))(plVar7);
        iVar6 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
        if (iVar6 == 1) {
          (**(code **)(*plVar7 + 8))(plVar7);
        }
      }
      param_3 = param_3 - 1;
      param_1 = param_1 - 0x18;
      param_2 = param_2 - 0x18;
    } while (param_3 != 0);
  }
  return;
}

