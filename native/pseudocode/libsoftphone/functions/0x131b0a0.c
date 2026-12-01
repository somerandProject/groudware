// rea decompile_all
// name: FUN_0131b0a0
// address: 0x131b0a0
// body: available
// range: 0x131b0a0-0x131b1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0131b0a0(long param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  lVar7 = *(long *)(param_1 + 0x58);
  iVar8 = *(int *)(lVar7 + 0x10);
  if (iVar8 != 0) {
    iVar4 = iVar8;
    while( true ) {
      iVar8 = iVar8 + -1;
      lVar11 = *(long *)(lVar7 + 8);
      lVar10 = (long)iVar4 + -1;
      plVar2 = *(long **)(lVar11 + lVar10 * 8);
      *(int *)(lVar7 + 0x10) = (int)lVar10;
      if (plVar2 != (long *)0x0) {
        (**(code **)(*plVar2 + 8))();
      }
      *(undefined8 *)(lVar11 + lVar10 * 8) = 0xffffffffffffffff;
      if (iVar8 == 0) break;
      iVar4 = *(int *)(lVar7 + 0x10);
    }
    lVar7 = *(long *)(param_1 + 0x58);
  }
  FUN_01325634(lVar7);
  lVar7 = *(long *)(param_1 + 0x58);
  if (*(int *)(lVar7 + 0x10) != 0) {
    uVar9 = 0;
    do {
      lVar11 = *(long *)(param_1 + 8);
      iVar8 = *(int *)(param_1 + 0x14);
      uVar5 = *(uint *)(param_1 + 0x18);
      uVar6 = *(uint *)(param_1 + 0x10);
      lVar10 = *(long *)(*(long *)(lVar7 + 8) + uVar9 * 8);
      *(undefined8 *)(*(long *)(lVar7 + 8) + uVar9 * 8) = 0;
      *(long *)(param_1 + 8) = lVar11 + 1;
      if (uVar5 - iVar8 == uVar6) {
                    /* try { // try from 0131b16c to 0131b173 has its CatchHandler @ 0131b1cc */
        FUN_013256f8(param_1 + 0x10);
        uVar5 = *(uint *)(param_1 + 0x18);
        uVar6 = *(uint *)(param_1 + 0x10);
      }
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar5 / uVar6;
      }
      plVar2 = (long *)(*(long *)(param_1 + 0x20) + (long)(int)(uVar5 - uVar1 * uVar6) * 0x20);
      plVar3 = (long *)plVar2[1];
      *plVar2 = lVar11;
      plVar2[1] = lVar10;
      plVar2[2] = 0;
      plVar2[3] = 0;
      *(uint *)(param_1 + 0x18) = uVar5 + 1;
      if (plVar3 != (long *)0x0) {
        (**(code **)(*plVar3 + 8))();
      }
      lVar7 = *(long *)(param_1 + 0x58);
      uVar9 = uVar9 + 1;
    } while (uVar9 != *(uint *)(lVar7 + 0x10));
  }
  return;
}

