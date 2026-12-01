// rea decompile_all
// name: FUN_00f83bec
// address: 0xf83bec
// body: available
// range: 0xf83bec-0xf83ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f83bec(long param_1)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = *(uint *)(param_1 + 0x1724);
  uVar3 = (uint)*(ushort *)(param_1 + 0x1720) | 2 << (ulong)(uVar5 & 0x1f);
  *(short *)(param_1 + 0x1720) = (short)uVar3;
  if ((int)uVar5 < 0xe) {
    iVar4 = uVar5 + 3;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = (char)uVar3;
    uVar5 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = *(undefined1 *)(param_1 + 0x1721);
    uVar3 = 2 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
    *(short *)(param_1 + 0x1720) = (short)uVar3;
    iVar4 = *(int *)(param_1 + 0x1724) + -0xd;
  }
  *(int *)(param_1 + 0x1724) = iVar4;
  if (iVar4 < 10) {
    uVar5 = iVar4 + 7;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = (char)uVar3;
    uVar5 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar5 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = *(undefined1 *)(param_1 + 0x1721);
    *(undefined2 *)(param_1 + 0x1720) = 0;
    uVar5 = *(int *)(param_1 + 0x1724) - 9;
    uVar3 = 0;
  }
  *(uint *)(param_1 + 0x1724) = uVar5;
  if (uVar5 == 0x10) {
    uVar1 = *(uint *)(param_1 + 0x28);
    uVar5 = 0;
    *(uint *)(param_1 + 0x28) = uVar1 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar1) = (char)uVar3;
    uVar3 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar3 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar3) = *(undefined1 *)(param_1 + 0x1721);
    *(undefined2 *)(param_1 + 0x1720) = 0;
    uVar3 = 0;
  }
  else {
    if ((int)uVar5 < 8) goto LAB_00f83d40;
    uVar5 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x28) = uVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = (char)uVar3;
    uVar3 = (uint)*(byte *)(param_1 + 0x1721);
    uVar5 = *(int *)(param_1 + 0x1724) - 8;
    *(ushort *)(param_1 + 0x1720) = (ushort)*(byte *)(param_1 + 0x1721);
  }
  *(uint *)(param_1 + 0x1724) = uVar5;
LAB_00f83d40:
  if ((int)((*(int *)(param_1 + 0x171c) - uVar5) + 0xb) < 9) {
    uVar3 = uVar3 | 2 << (ulong)(uVar5 & 0x1f);
    *(short *)(param_1 + 0x1720) = (short)uVar3;
    if ((int)uVar5 < 0xe) {
      iVar4 = uVar5 + 3;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      *(char *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = (char)uVar3;
      uVar5 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = *(undefined1 *)(param_1 + 0x1721);
      uVar3 = 2 >> (ulong)(0x10U - *(int *)(param_1 + 0x1724) & 0x1f);
      *(short *)(param_1 + 0x1720) = (short)uVar3;
      iVar4 = *(int *)(param_1 + 0x1724) + -0xd;
    }
    uVar2 = (undefined1)uVar3;
    *(int *)(param_1 + 0x1724) = iVar4;
    if (iVar4 < 10) {
      iVar4 = iVar4 + 7;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = *(undefined1 *)(param_1 + 0x1721);
      *(undefined2 *)(param_1 + 0x1720) = 0;
      iVar4 = *(int *)(param_1 + 0x1724) + -9;
      uVar2 = 0;
    }
    *(int *)(param_1 + 0x1724) = iVar4;
    if (iVar4 == 0x10) {
      uVar5 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = uVar2;
      uVar5 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = *(undefined1 *)(param_1 + 0x1721);
      *(undefined2 *)(param_1 + 0x1720) = 0;
      *(undefined4 *)(param_1 + 0x1724) = 0;
    }
    else if (7 < iVar4) {
      uVar5 = *(uint *)(param_1 + 0x28);
      *(uint *)(param_1 + 0x28) = uVar5 + 1;
      *(undefined1 *)(*(long *)(param_1 + 0x10) + (ulong)uVar5) = uVar2;
      *(ushort *)(param_1 + 0x1720) = (ushort)*(byte *)(param_1 + 0x1721);
      *(int *)(param_1 + 0x1724) = *(int *)(param_1 + 0x1724) + -8;
    }
  }
  *(undefined4 *)(param_1 + 0x171c) = 7;
  return;
}

