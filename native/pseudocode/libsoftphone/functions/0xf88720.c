// rea decompile_all
// name: FUN_00f88720
// address: 0xf88720
// body: available
// range: 0xf88720-0xf8872b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f88720(void)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined1 auVar6 [12];
  
  auVar6 = FUN_00f8de74();
  iVar1 = auVar6._8_4_;
  lVar2 = auVar6._0_8_;
  if (iVar1 < 1) {
    if (iVar1 < -0xf4627) {
      if (iVar1 == -0xf4628) {
        puVar3 = (undefined8 *)(*(long *)(lVar2 + 0x18) + 0x40);
      }
      else {
        plVar4 = (long *)**(long **)(lVar2 + 0x20);
        puVar3 = &DAT_002fc400;
        if ((int)plVar4[1] != 0x16) {
          lVar5 = *plVar4;
          puVar3 = &DAT_002fc400;
          if (-iVar1 + -0xf4628 <= (int)(uint)*(byte *)(lVar5 + 10)) {
            puVar3 = (undefined8 *)(lVar5 + (long)(-iVar1 + -0xf4629) * 0x10 + 0x20);
          }
        }
      }
    }
    else {
      puVar3 = (undefined8 *)(*(long *)(lVar2 + 0x10) + (long)iVar1 * 0x10);
    }
  }
  else {
    puVar3 = (undefined8 *)(**(long **)(lVar2 + 0x20) + (long)iVar1 * 0x10);
    if (*(undefined8 **)(lVar2 + 0x10) <= puVar3) {
      puVar3 = &DAT_002fc400;
    }
  }
  iVar1 = FUN_00fa0954(lVar2,*puVar3,*(long *)(lVar2 + 0x10) + -0x10);
  lVar5 = 0x10;
  if (iVar1 == 0) {
    lVar5 = -0x10;
  }
  *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + lVar5;
  return;
}

