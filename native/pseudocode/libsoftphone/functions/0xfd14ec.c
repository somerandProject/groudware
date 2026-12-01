// rea decompile_all
// name: FUN_00fd14ec
// address: 0xfd14ec
// body: available
// range: 0xfd14ec-0xfd1663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00fd14ec(long param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  
  bVar1 = *(byte *)(param_1 + 0x14);
  if (bVar1 == 6) {
    return *(uint *)(param_1 + 0x2c);
  }
  if (bVar1 < 2) {
    return 0;
  }
  if (*(long *)(param_1 + 0x118) == 0) {
    if ((**(long **)(param_1 + 0x50) == 0) || (bVar1 == 2)) {
      uVar3 = FUN_00fd1664(param_1,0,0);
      if ((*(char *)(param_1 + 0x13) == '\0') && (2 < bVar1)) {
        *(undefined4 *)(param_1 + 0x2c) = 4;
        *(undefined1 *)(param_1 + 0x14) = 6;
        return uVar3;
      }
      goto LAB_00fd1630;
    }
    uVar2 = FUN_00fd1b28(param_1,0);
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x2c);
    if (uVar3 != 0) {
      FUN_00fd1664(param_1,*(undefined1 *)(param_1 + 0x17),0);
      goto LAB_00fd1630;
    }
    if (*(int *)(param_1 + 0x80) < 0) {
LAB_00fd15b8:
      uVar2 = FUN_00fd1664(param_1,*(undefined1 *)(param_1 + 0x17),0);
    }
    else {
      if (*(int *)(param_1 + 0x80) == 0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      else {
        lVar4 = 0;
        lVar5 = 0x10;
        do {
          FUN_00fd12e0(*(undefined8 *)(*(long *)(param_1 + 0x78) + lVar5));
          lVar4 = lVar4 + 1;
          lVar5 = lVar5 + 0x30;
        } while (lVar4 < *(int *)(param_1 + 0x80));
        *(undefined4 *)(param_1 + 0x80) = 0;
        if ((*(long *)(param_1 + 0x118) == 0) && (**(long **)(param_1 + 0x50) == 0))
        goto LAB_00fd15b8;
      }
      uVar3 = FUN_00fd2270(param_1,0);
      uVar2 = FUN_00fd1664(param_1,*(undefined1 *)(param_1 + 0x17),0);
      if (uVar3 != 0) goto LAB_00fd1630;
    }
  }
  uVar3 = uVar2;
LAB_00fd1630:
  if (((uVar3 & 0xff) == 0xd) || ((uVar3 & 0xff) == 10)) {
    *(uint *)(param_1 + 0x2c) = uVar3;
    *(undefined1 *)(param_1 + 0x14) = 6;
  }
  return uVar3;
}

