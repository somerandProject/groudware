// rea decompile_all
// name: FUN_00fd3cd8
// address: 0xfd3cd8
// body: available
// range: 0xfd3cd8-0xfd3de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd3cd8(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    lVar8 = *(long *)(param_1 + 0x18);
    pcVar9 = *(char **)(lVar8 + 0x50);
    lVar7 = *(long *)(*(long *)(lVar8 + 0x68) + 0x20);
    if (*(uint *)(lVar7 + 0xbc) < *(uint *)(lVar7 + 0xb8)) {
      uVar6 = FUN_00fd4de0();
      iVar5 = (int)uVar6;
    }
    else {
      uVar6 = FUN_00fd5378();
      iVar5 = (int)uVar6;
    }
    if (iVar5 == 0) {
      pcVar9[8] = 'o';
      pcVar9[9] = 'r';
      pcVar9[10] = 'm';
      pcVar9[0xb] = 'a';
      pcVar9[0xc] = 't';
      pcVar9[0xd] = ' ';
      pcVar9[0xe] = '3';
      pcVar9[0xf] = '\0';
      pcVar9[0] = 'S';
      pcVar9[1] = 'Q';
      pcVar9[2] = 'L';
      pcVar9[3] = 'i';
      pcVar9[4] = 't';
      pcVar9[5] = 'e';
      pcVar9[6] = ' ';
      pcVar9[7] = 'f';
      pcVar9[0x10] = (char)((uint)*(undefined4 *)(param_1 + 0x30) >> 8);
      uVar4 = *(undefined2 *)(param_1 + 0x32);
      pcVar9[0x12] = '\x01';
      pcVar9[0x13] = '\x01';
      pcVar9[0x11] = (char)uVar4;
      uVar1 = *(undefined4 *)(param_1 + 0x30);
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      pcVar9[0x15] = '@';
      pcVar9[0x16] = ' ';
      pcVar9[0x17] = ' ';
      pcVar9[0x20] = '\0';
      pcVar9[0x21] = '\0';
      pcVar9[0x22] = '\0';
      pcVar9[0x23] = '\0';
      pcVar9[0x24] = '\0';
      pcVar9[0x25] = '\0';
      pcVar9[0x26] = '\0';
      pcVar9[0x27] = '\0';
      pcVar9[0x18] = '\0';
      pcVar9[0x19] = '\0';
      pcVar9[0x1a] = '\0';
      pcVar9[0x1b] = '\0';
      pcVar9[0x1c] = '\0';
      pcVar9[0x1d] = '\0';
      pcVar9[0x1e] = '\0';
      pcVar9[0x1f] = '\0';
      pcVar9[0x30] = '\0';
      pcVar9[0x31] = '\0';
      pcVar9[0x32] = '\0';
      pcVar9[0x33] = '\0';
      pcVar9[0x34] = '\0';
      pcVar9[0x35] = '\0';
      pcVar9[0x36] = '\0';
      pcVar9[0x37] = '\0';
      pcVar9[0x28] = '\0';
      pcVar9[0x29] = '\0';
      pcVar9[0x2a] = '\0';
      pcVar9[0x2b] = '\0';
      pcVar9[0x2c] = '\0';
      pcVar9[0x2d] = '\0';
      pcVar9[0x2e] = '\0';
      pcVar9[0x2f] = '\0';
      pcVar9[0x40] = '\0';
      pcVar9[0x41] = '\0';
      pcVar9[0x42] = '\0';
      pcVar9[0x43] = '\0';
      pcVar9[0x44] = '\0';
      pcVar9[0x45] = '\0';
      pcVar9[0x46] = '\0';
      pcVar9[0x47] = '\0';
      pcVar9[0x38] = '\0';
      pcVar9[0x39] = '\0';
      pcVar9[0x3a] = '\0';
      pcVar9[0x3b] = '\0';
      pcVar9[0x3c] = '\0';
      pcVar9[0x3d] = '\0';
      pcVar9[0x3e] = '\0';
      pcVar9[0x3f] = '\0';
      pcVar9[0x50] = '\0';
      pcVar9[0x51] = '\0';
      pcVar9[0x52] = '\0';
      pcVar9[0x53] = '\0';
      pcVar9[0x54] = '\0';
      pcVar9[0x55] = '\0';
      pcVar9[0x56] = '\0';
      pcVar9[0x57] = '\0';
      pcVar9[0x48] = '\0';
      pcVar9[0x49] = '\0';
      pcVar9[0x4a] = '\0';
      pcVar9[0x4b] = '\0';
      pcVar9[0x4c] = '\0';
      pcVar9[0x4d] = '\0';
      pcVar9[0x4e] = '\0';
      pcVar9[0x4f] = '\0';
      pcVar9[0x14] = (char)uVar1 - (char)uVar2;
      pcVar9[0x5c] = '\0';
      pcVar9[0x5d] = '\0';
      pcVar9[0x5e] = '\0';
      pcVar9[0x5f] = '\0';
      pcVar9[0x60] = '\0';
      pcVar9[0x61] = '\0';
      pcVar9[0x62] = '\0';
      pcVar9[99] = '\0';
      pcVar9[0x54] = '\0';
      pcVar9[0x55] = '\0';
      pcVar9[0x56] = '\0';
      pcVar9[0x57] = '\0';
      pcVar9[0x58] = '\0';
      pcVar9[0x59] = '\0';
      pcVar9[0x5a] = '\0';
      pcVar9[0x5b] = '\0';
      FUN_00fd4ba0(lVar8,0xd);
      uVar6 = 0;
      *(ushort *)(param_1 + 0x26) = *(ushort *)(param_1 + 0x26) | 2;
      cVar3 = *(char *)(param_1 + 0x21);
      pcVar9[0x34] = '\0';
      pcVar9[0x35] = '\0';
      pcVar9[0x36] = '\0';
      pcVar9[0x37] = cVar3;
      cVar3 = *(char *)(param_1 + 0x22);
      pcVar9[0x40] = '\0';
      pcVar9[0x41] = '\0';
      pcVar9[0x42] = '\0';
      pcVar9[0x43] = cVar3;
      *(undefined4 *)(param_1 + 0x3c) = 1;
      pcVar9[0x1f] = '\x01';
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}

