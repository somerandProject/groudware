// rea decompile_all
// name: FUN_00fcf520
// address: 0xfcf520
// body: available
// range: 0xfcf520-0xfcf617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fcf520(long param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  
  if ((*(long *)(param_1 + 0x68) == *(long *)(param_5 + 2)) &&
     (uVar2 = (*param_5 & 0xff00ff00) >> 8 | (*param_5 & 0xff00ff) << 8,
     uVar2 = uVar2 >> 0x10 | uVar2 << 0x10, uVar2 != 0)) {
    iVar1 = *(int *)(param_1 + 100);
    if (*(char *)(param_1 + 0x55) == '\0') {
      uVar8 = *(int *)(param_1 + 0x60) + iVar1 + *param_5;
      uVar7 = param_5[1] + iVar1 + uVar8;
      *(uint *)(param_1 + 0x60) = uVar8;
      *(uint *)(param_1 + 100) = uVar7;
      puVar6 = param_4;
      do {
        puVar5 = puVar6 + 2;
        uVar8 = uVar8 + uVar7 + *puVar6;
        uVar7 = puVar6[1] + uVar7 + uVar8;
        puVar6 = puVar5;
      } while (puVar5 < (uint *)((long)param_4 + (long)*(int *)(param_1 + 0x38)));
    }
    else {
      uVar8 = (*param_5 & 0xff00ff00) >> 8 | (*param_5 & 0xff00ff) << 8;
      uVar7 = (param_5[1] & 0xff00ff00) >> 8 | (param_5[1] & 0xff00ff) << 8;
      uVar8 = *(int *)(param_1 + 0x60) + iVar1 + (uVar8 >> 0x10 | uVar8 << 0x10);
      uVar7 = (uVar7 >> 0x10 | uVar7 << 0x10) + iVar1 + uVar8;
      *(uint *)(param_1 + 0x60) = uVar8;
      *(uint *)(param_1 + 100) = uVar7;
      puVar6 = param_4;
      do {
        puVar5 = puVar6 + 2;
        uVar3 = (*puVar6 & 0xff00ff00) >> 8 | (*puVar6 & 0xff00ff) << 8;
        uVar4 = (puVar6[1] & 0xff00ff00) >> 8 | (puVar6[1] & 0xff00ff) << 8;
        uVar8 = uVar8 + uVar7 + (uVar3 >> 0x10 | uVar3 << 0x10);
        uVar7 = (uVar4 >> 0x10 | uVar4 << 0x10) + uVar7 + uVar8;
        puVar6 = puVar5;
      } while (puVar5 < (uint *)((long)param_4 + (long)*(int *)(param_1 + 0x38)));
    }
    *(uint *)(param_1 + 0x60) = uVar8;
    *(uint *)(param_1 + 100) = uVar7;
    uVar3 = (param_5[4] & 0xff00ff00) >> 8 | (param_5[4] & 0xff00ff) << 8;
    if ((uVar8 == (uVar3 >> 0x10 | uVar3 << 0x10)) &&
       (uVar8 = (param_5[5] & 0xff00ff00) >> 8 | (param_5[5] & 0xff00ff) << 8,
       uVar7 == (uVar8 >> 0x10 | uVar8 << 0x10))) {
      *param_2 = uVar2;
      uVar2 = (param_5[1] & 0xff00ff00) >> 8 | (param_5[1] & 0xff00ff) << 8;
      *param_3 = uVar2 >> 0x10 | uVar2 << 0x10;
      return 1;
    }
  }
  return 0;
}

