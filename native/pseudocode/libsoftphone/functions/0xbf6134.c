// rea decompile_all
// name: FUN_00bf6134
// address: 0xbf6134
// body: available
// range: 0xbf6134-0xbf628f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bf6134(ulong param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar8 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      lVar9 = 0;
      do {
        puVar1 = (undefined8 *)(param_1 + lVar9);
        puVar2 = (undefined8 *)(param_2 + lVar9);
        plVar7 = (long *)puVar1[6];
        plVar5 = (long *)puVar2[6];
        *puVar1 = *puVar2;
        if (plVar7 != plVar5) {
          if (plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 0x18))(plVar7,param_1 + lVar9 + 8);
            puVar1[6] = 0;
            plVar5 = (long *)puVar2[6];
          }
          if (plVar5 != (long *)0x0) {
            uVar6 = (**(code **)(*plVar5 + 0x10))(plVar5,param_1 + lVar9 + 8);
            puVar1[6] = uVar6;
            puVar2[6] = 0;
          }
        }
        lVar9 = lVar9 + 0x40;
        *(undefined4 *)(puVar1 + 7) = *(undefined4 *)(puVar2 + 7);
      } while (uVar8 * 0x40 != lVar9);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar10 = -(ulong)(param_3 >> 0x1f) & 0xffffffc000000000 | uVar8 << 6;
    do {
      lVar9 = param_1 + uVar10;
      lVar3 = param_2 + uVar10;
      plVar7 = *(long **)(lVar9 + -0x10);
      plVar5 = *(long **)(lVar3 + -0x10);
      *(undefined8 *)(lVar9 + -0x40) = *(undefined8 *)(lVar3 + -0x40);
      if (plVar7 != plVar5) {
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 0x18))(plVar7,param_1 + uVar10 + -0x38);
          *(undefined8 *)(lVar9 + -0x10) = 0;
          plVar5 = *(long **)(lVar3 + -0x10);
        }
        if (plVar5 != (long *)0x0) {
          uVar6 = (**(code **)(*plVar5 + 0x10))(plVar5,param_1 + uVar10 + -0x38);
          *(undefined8 *)(lVar9 + -0x10) = uVar6;
          *(undefined8 *)(lVar3 + -0x10) = 0;
        }
      }
      uVar4 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar4;
      param_1 = param_1 - 0x40;
      param_2 = param_2 - 0x40;
      *(undefined4 *)(lVar9 + -8) = *(undefined4 *)(lVar3 + -8);
    } while (uVar4 != 0);
  }
  return;
}

