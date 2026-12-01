// rea decompile_all
// name: FUN_0132552c
// address: 0x132552c
// body: available
// range: 0x132552c-0x1325633 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0132552c(ulong param_1,ulong param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  
  uVar6 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      plVar5 = (long *)(param_2 + 8);
      plVar4 = (long *)(param_1 + 8);
      do {
        plVar1 = (long *)*plVar5;
        *plVar5 = 0;
        plVar3 = (long *)*plVar4;
        plVar4[-1] = plVar5[-1];
        *plVar4 = (long)plVar1;
        if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
          (**(code **)(*plVar3 + 8))();
        }
        plVar1 = plVar5 + 6;
        lVar8 = plVar5[5];
        uVar6 = uVar6 - 1;
        lVar13 = plVar5[4];
        lVar11 = plVar5[3];
        lVar17 = plVar5[2];
        lVar15 = plVar5[1];
        plVar5 = plVar5 + 8;
        plVar4[6] = *plVar1;
        plVar4[5] = lVar8;
        plVar4[4] = lVar13;
        plVar4[3] = lVar11;
        plVar4[2] = lVar17;
        plVar4[1] = lVar15;
        plVar4 = plVar4 + 8;
      } while (uVar6 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar7 = -(ulong)(param_3 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6;
    do {
      lVar8 = param_2 + uVar7;
      lVar11 = param_1 + uVar7;
      plVar5 = *(long **)(lVar8 + -0x38);
      *(undefined8 *)(lVar8 + -0x38) = 0;
      plVar4 = *(long **)(lVar11 + -0x38);
      *(undefined8 *)(lVar11 + -0x40) = *(undefined8 *)(lVar8 + -0x40);
      *(long **)(lVar11 + -0x38) = plVar5;
      if (plVar4 != plVar5 && plVar4 != (long *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      uVar16 = *(undefined8 *)(lVar8 + -0x20);
      uVar10 = *(undefined8 *)(lVar8 + -8);
      uVar9 = *(undefined8 *)(lVar8 + -0x10);
      uVar2 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar2;
      param_2 = param_2 - 0x40;
      param_1 = param_1 - 0x40;
      uVar14 = *(undefined8 *)(lVar8 + -0x28);
      uVar12 = *(undefined8 *)(lVar8 + -0x30);
      *(undefined8 *)(lVar11 + -0x18) = *(undefined8 *)(lVar8 + -0x18);
      *(undefined8 *)(lVar11 + -0x20) = uVar16;
      *(undefined8 *)(lVar11 + -8) = uVar10;
      *(undefined8 *)(lVar11 + -0x10) = uVar9;
      *(undefined8 *)(lVar11 + -0x28) = uVar14;
      *(undefined8 *)(lVar11 + -0x30) = uVar12;
    } while (uVar2 != 0);
  }
  return;
}

