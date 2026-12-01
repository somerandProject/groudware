// rea decompile_all
// name: FUN_00d9c1b4
// address: 0xd9c1b4
// body: available
// range: 0xd9c1b4-0xd9c2c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9c1b4(int *param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *local_70;
  undefined4 local_68;
  int *local_60;
  undefined4 local_58;
  
  uVar3 = 0;
  uVar4 = 0;
  param_1[1] = param_1[1] + 0x200;
  do {
    uVar2 = (uint)param_1[(ulong)(uVar4 >> 4) + 0xd] >> (uVar3 & 0x1e) & 3;
    FUN_00d9befc(param_1 + 4,uVar2);
    piVar1 = param_1 + 2;
    if (uVar2 == 0) {
LAB_00d9c1f8:
      *piVar1 = *piVar1 + 1;
    }
    else if (uVar2 == 2) {
      piVar1 = param_1 + 3;
      goto LAB_00d9c1f8;
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 + 2;
    if (uVar4 == 0x200) {
      local_70 = param_1 + 0xd;
      local_60 = param_1 + 0x2d;
      local_68 = 0x40;
      local_58 = 0x20;
      FUN_00d0855c(&local_70,&local_60);
      param_1[0x47] = 0;
      param_1[0x48] = 0;
      param_1[0x45] = 0;
      param_1[0x46] = 0;
      param_1[0x4b] = 0;
      param_1[0x4c] = 0;
      param_1[0x49] = 0;
      param_1[0x4a] = 0;
      param_1[0x43] = 0;
      param_1[0x44] = 0;
      param_1[0x41] = 0;
      param_1[0x42] = 0;
      param_1[0x3f] = 0;
      param_1[0x40] = 0;
      param_1[0x3d] = 0;
      param_1[0x3e] = 0;
      param_1[0x3b] = 0;
      param_1[0x3c] = 0;
      param_1[0x39] = 0;
      param_1[0x3a] = 0;
      param_1[0x37] = 0;
      param_1[0x38] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
      param_1[0x33] = 0;
      param_1[0x34] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x2f] = 0;
      param_1[0x30] = 0;
      param_1[0x2d] = 0;
      param_1[0x2e] = 0;
      *param_1 = *param_1 + 0x200;
      return;
    }
  } while( true );
}

