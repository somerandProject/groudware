// rea decompile_all
// name: FUN_00f97594
// address: 0xf97594
// body: available
// range: 0xf97594-0xf97683 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f97594(long param_1,int param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  
  lVar7 = *(long *)(param_1 + 0x58);
  lVar5 = *(long *)(lVar7 + 0x10);
  lVar9 = (long)param_2;
  if (*(byte *)(lVar5 + (long)param_2 * 0x18 + 0x10) < *(byte *)(param_3 + 0x10)) {
    plVar8 = (long *)(lVar5 + lVar9 * 0x18);
    plVar3 = (long *)FUN_00f97100(*(undefined8 *)(param_1 + 0x30));
    uVar4 = FUN_00f94534(*(undefined8 *)(param_1 + 0x38),
                         "<goto %s> at line %d jumps into the scope of local \'%s\'",*plVar8 + 0x18,
                         *(undefined4 *)((long)plVar8 + 0xc),*plVar3 + 0x18);
    lVar9 = FUN_00f97684(param_1,uVar4);
    *(undefined4 *)(lVar9 + 0x10) = 0;
                    /* WARNING: Subroutine does not return */
    FUN_00f9a530();
  }
  FUN_00f97ffc(*(undefined8 *)(param_1 + 0x30),*(undefined4 *)(lVar5 + lVar9 * 0x18 + 8),
               *(undefined4 *)(param_3 + 8));
  uVar2 = *(int *)(lVar7 + 0x18) - 1;
  uVar6 = (ulong)uVar2;
  if (param_2 < (int)uVar2) {
    lVar5 = lVar9 * 0x18;
    do {
      lVar9 = lVar9 + 1;
      puVar1 = (undefined8 *)(*(long *)(lVar7 + 0x10) + lVar5);
      lVar5 = lVar5 + 0x18;
      puVar1[1] = puVar1[4];
      *puVar1 = puVar1[3];
      puVar1[2] = puVar1[5];
      uVar6 = (long)*(int *)(lVar7 + 0x18) - 1;
    } while (lVar9 < (long)uVar6);
  }
  *(int *)(lVar7 + 0x18) = (int)uVar6;
  return;
}

