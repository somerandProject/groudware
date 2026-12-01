// rea decompile_all
// name: FUN_00cd0120
// address: 0xcd0120
// body: available
// range: 0xcd0120-0xcd01df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00cd0120(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  
  FUN_0109f158(param_1 + 0x30);
  uVar3 = (ulong)*(int *)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x50) != 0) {
    do {
      uVar3 = uVar3 - 1;
      lVar4 = *(long *)(*(long *)(param_1 + 0x48) + uVar3 * 8);
      if ((*(char *)(param_1 + 0x18) == '\0') && (*(int *)(*(long *)(lVar4 + 200) + 0x188) == 0)) {
        FUN_00cd01e0(param_1 + 0x48,uVar3 & 0xffffffff,1);
      }
      else if (*(int *)(*(long *)(lVar4 + 200) + 0x160) == 5) {
        FUN_0109ef70(lVar4 + 0xd0);
        FUN_00cc7438(*(undefined8 *)(lVar4 + 200));
        lVar2 = (long)*(int *)(*(long *)(lVar4 + 200) + 0x188);
        do {
          if (lVar2 == 0) goto LAB_00cd015c;
          lVar1 = lVar2 * 8;
          lVar2 = lVar2 + -1;
        } while (*(int *)(*(long *)(*(long *)(*(long *)(lVar4 + 200) + 0x180) + -8 + lVar1) + 0xdc)
                 == 5);
        FUN_00cc7c18();
      }
LAB_00cd015c:
    } while ((int)uVar3 != 0);
  }
  return param_1;
}

