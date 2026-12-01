// rea decompile_all
// name: FUN_00f879d0
// address: 0xf879d0
// body: available
// range: 0xf879d0-0xf87ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f879d0(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  
  lVar1 = FUN_00f9d410(param_1,param_3);
  if ((int)param_2[1] == 0x45) {
    puVar2 = (undefined8 *)FUN_00fa1618(*param_2,lVar1);
    if (*(int *)(puVar2 + 1) != 0) {
      lVar3 = *(long *)(param_1 + 0x10);
      if ((((*(byte *)(lVar3 + -8) >> 6 & 1) != 0) && ((*(byte *)(*param_2 + 9) >> 2 & 1) != 0)) &&
         ((*(byte *)(*(long *)(lVar3 + -0x10) + 9) & 3) != 0)) {
        FUN_00f901f0(param_1);
        lVar3 = *(long *)(param_1 + 0x10);
      }
      uVar6 = *(undefined8 *)(lVar3 + -0x10);
      lVar1 = -1;
      puVar2[1] = *(undefined8 *)(lVar3 + -8);
      *puVar2 = uVar6;
      goto LAB_00f87aa4;
    }
  }
  else {
    puVar2 = (undefined8 *)0x0;
  }
  plVar5 = (long *)(param_1 + 0x10);
  plVar4 = (long *)*plVar5;
  *plVar4 = lVar1;
  *(uint *)(plVar4 + 1) = *(byte *)(lVar1 + 8) | 0x40;
  lVar1 = *plVar5;
  *plVar5 = lVar1 + 0x10;
  FUN_00fa3b00(param_1,param_2,lVar1,lVar1 + -0x10,puVar2);
  lVar1 = -2;
LAB_00f87aa4:
  *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + lVar1 * 0x10;
  return;
}

