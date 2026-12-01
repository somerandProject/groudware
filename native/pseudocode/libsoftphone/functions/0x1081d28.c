// rea decompile_all
// name: FUN_01081d28
// address: 0x1081d28
// body: available
// range: 0x1081d28-0x1081f4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01081d28(uint *param_1,long param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = *param_1;
  iVar5 = 0;
  if (uVar3 != 0) {
    iVar5 = -0x80;
  }
  iVar4 = (uint)(uVar3 != 0) << 7;
  uVar1 = (uint)(*(int *)(param_2 + 0x18) * 0x7f80) >> 0xf;
  iVar2 = iVar4;
  if ((int)(param_1[6] ^ uVar3) < 0) {
    iVar2 = iVar5;
  }
  if (*(int *)(param_2 + 0x18) < 0) {
    uVar1 = uVar1 | 0xffff0000;
  }
  if ((int)uVar1 < -0x7fff) {
    uVar1 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar1) {
    uVar1 = 0x7fff;
  }
  iVar2 = iVar2 + (short)uVar1;
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  if (iVar2 < -0x7fff) {
    iVar2 = -0x8000;
  }
  *(int *)(param_2 + 0x18) = iVar2;
  param_1[6] = param_1[5];
  iVar2 = iVar4;
  if ((int)(param_1[5] ^ uVar3) < 0) {
    iVar2 = iVar5;
  }
  uVar1 = (uint)(*(int *)(param_2 + 0x14) * 0x7f80) >> 0xf;
  if (*(int *)(param_2 + 0x14) < 0) {
    uVar1 = uVar1 | 0xffff0000;
  }
  if ((int)uVar1 < -0x7fff) {
    uVar1 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar1) {
    uVar1 = 0x7fff;
  }
  iVar2 = iVar2 + (short)uVar1;
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  if (iVar2 < -0x7fff) {
    iVar2 = -0x8000;
  }
  *(int *)(param_2 + 0x14) = iVar2;
  param_1[5] = param_1[4];
  iVar2 = iVar4;
  if ((int)(param_1[4] ^ uVar3) < 0) {
    iVar2 = iVar5;
  }
  uVar1 = (uint)(*(int *)(param_2 + 0x10) * 0x7f80) >> 0xf;
  if (*(int *)(param_2 + 0x10) < 0) {
    uVar1 = uVar1 | 0xffff0000;
  }
  if ((int)uVar1 < -0x7fff) {
    uVar1 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar1) {
    uVar1 = 0x7fff;
  }
  iVar2 = iVar2 + (short)uVar1;
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  if (iVar2 < -0x7fff) {
    iVar2 = -0x8000;
  }
  *(int *)(param_2 + 0x10) = iVar2;
  param_1[4] = param_1[3];
  iVar2 = iVar4;
  if ((int)(param_1[3] ^ uVar3) < 0) {
    iVar2 = iVar5;
  }
  uVar1 = (uint)(*(int *)(param_2 + 0xc) * 0x7f80) >> 0xf;
  if (*(int *)(param_2 + 0xc) < 0) {
    uVar1 = uVar1 | 0xffff0000;
  }
  if ((int)uVar1 < -0x7fff) {
    uVar1 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar1) {
    uVar1 = 0x7fff;
  }
  iVar2 = iVar2 + (short)uVar1;
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  if (iVar2 < -0x7fff) {
    iVar2 = -0x8000;
  }
  *(int *)(param_2 + 0xc) = iVar2;
  param_1[3] = param_1[2];
  iVar2 = iVar4;
  if ((int)(param_1[2] ^ uVar3) < 0) {
    iVar2 = iVar5;
  }
  uVar1 = (uint)(*(int *)(param_2 + 8) * 0x7f80) >> 0xf;
  if (*(int *)(param_2 + 8) < 0) {
    uVar1 = uVar1 | 0xffff0000;
  }
  if ((int)uVar1 < -0x7fff) {
    uVar1 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar1) {
    uVar1 = 0x7fff;
  }
  iVar2 = iVar2 + (short)uVar1;
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  if (iVar2 < -0x7fff) {
    iVar2 = -0x8000;
  }
  *(int *)(param_2 + 8) = iVar2;
  param_1[2] = param_1[1];
  if ((int)(param_1[1] ^ uVar3) < 0) {
    iVar4 = iVar5;
  }
  uVar3 = (uint)(*(int *)(param_2 + 4) * 0x7f80) >> 0xf;
  if (*(int *)(param_2 + 4) < 0) {
    uVar3 = uVar3 | 0xffff0000;
  }
  if ((int)uVar3 < -0x7fff) {
    uVar3 = 0xffff8000;
  }
  if (0x7ffe < (int)uVar3) {
    uVar3 = 0x7fff;
  }
  iVar4 = iVar4 + (short)uVar3;
  if (0x7ffe < iVar4) {
    iVar4 = 0x7fff;
  }
  if (iVar4 < -0x7fff) {
    iVar4 = -0x8000;
  }
  *(int *)(param_2 + 4) = iVar4;
  param_1[1] = *param_1;
  return;
}

