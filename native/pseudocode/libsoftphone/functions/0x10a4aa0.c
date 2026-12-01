// rea decompile_all
// name: FUN_010a4aa0
// address: 0x10a4aa0
// body: available
// range: 0x10a4aa0-0x10a4b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010a4aa0(long param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint7 uVar5;
  
  uVar1 = param_2 - 0x20U >> 3 | param_2 << 0x1d;
  if (uVar1 < 9) {
    uVar4 = param_3 >> 0x18;
    uVar2 = param_3 >> 0x10 & 0xff;
    uVar3 = param_3 >> 8 & 0xff;
    switch(uVar1) {
    case 0:
      *(uint *)(param_1 + 8) = uVar2 | uVar4 << 8;
      *(uint *)(param_1 + 0xc) = param_3 & 0xffff;
      return;
    case 1:
      *(uint *)(param_1 + 8) = uVar4 | (uint)*(byte *)(param_1 + 9) << 8;
      *(uint *)(param_1 + 0xc) = uVar3 | uVar2 << 8;
      *(uint *)(param_1 + 0x10) = param_3 & 0xff | (uint)*(byte *)(param_1 + 0x11) << 8;
      return;
    case 2:
      uVar5 = (uint7)((ulong)*(undefined8 *)(param_1 + 0x10) >> 8) & 0xff0000ff;
      *(uint *)(param_1 + 0xc) = uVar2 | uVar4 << 8;
      *(ulong *)(param_1 + 0x10) =
           (ulong)CONCAT15((char)param_3,
                           CONCAT14((char)(uVar5 >> 0x18),
                                    (uint)CONCAT11((char)uVar5,(char)(param_3 >> 8))));
      return;
    case 3:
      *(uint *)(param_1 + 0x14) = param_3 & 0xffff;
      *(uint *)(param_1 + 0xc) = uVar4 | (uint)*(byte *)(param_1 + 0xd) << 8;
      *(uint *)(param_1 + 0x10) = uVar2 | (uint)*(byte *)(param_1 + 0x11) << 8;
      return;
    case 4:
      *(uint *)(param_1 + 0x10) = uVar4 | (uint)*(byte *)(param_1 + 0x11) << 8;
      *(uint *)(param_1 + 0x14) = uVar3 | uVar2 << 8;
      *(uint *)(param_1 + 0x18) = (uint)*(byte *)(param_1 + 0x18) | (param_3 & 0xff) << 8;
      return;
    case 8:
      *(uint *)(param_1 + 0x18) = uVar2 | uVar4 << 8;
      *(uint *)(param_1 + 0x1c) = param_3 & 0xffff;
    }
  }
  return;
}

