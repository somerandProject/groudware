// rea decompile_all
// name: FUN_0125dcb0
// address: 0x125dcb0
// body: available
// range: 0x125dcb0-0x125df6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0125dcb0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 long param_5,long param_6,long param_7,long param_8)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auStack_1a8 [80];
  undefined1 auStack_158 [80];
  undefined1 auStack_108 [80];
  undefined1 auStack_b8 [88];
  
  pauVar1 = (undefined1 (*) [16])((long)param_1 + 0x23a);
  FUN_0125fa6c(param_1,param_2,auStack_1a8);
  FUN_0125eaa8(param_1,auStack_1a8,param_3);
  FUN_01260608(param_1,param_3,auStack_1a8);
  FUN_0125df6c(param_1,auStack_1a8,param_1 + 0x1e,pauVar1,param_1 + 0x1e,param_4,param_5);
  FUN_0125fbc8(param_1,pauVar1,param_7,param_6,param_8);
  auVar2 = NEON_sqadd(*pauVar1,*(undefined1 (*) [16])(param_1 + 0x1e),2);
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x24a),
                      *(undefined1 (*) [16])(param_1 + 0x20),2);
  param_1[0x1f] = auVar2._8_8_;
  param_1[0x1e] = auVar2._0_8_;
  param_1[0x21] = auVar3._8_8_;
  param_1[0x20] = auVar3._0_8_;
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x25a),
                      *(undefined1 (*) [16])(param_1 + 0x22),2);
  auVar4 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x26a),
                      *(undefined1 (*) [16])(param_1 + 0x24),2);
  auVar2 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x27a),
                      *(undefined1 (*) [16])(param_1 + 0x26),2);
  param_1[0x23] = auVar3._8_8_;
  param_1[0x22] = auVar3._0_8_;
  param_1[0x25] = auVar4._8_8_;
  param_1[0x24] = auVar4._0_8_;
  param_1[0x27] = auVar2._8_8_;
  param_1[0x26] = auVar2._0_8_;
  FUN_0125df6c(param_1,auStack_158,param_1 + 0x28,pauVar1,param_1 + 0x28,param_4 + 2,param_5 + 2);
  FUN_0125fbc8(param_1,pauVar1,param_7 + 2,param_6 + 2,param_8 + 0x1a);
  auVar2 = NEON_sqadd(*pauVar1,*(undefined1 (*) [16])(param_1 + 0x28),2);
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x24a),
                      *(undefined1 (*) [16])(param_1 + 0x2a),2);
  param_1[0x29] = auVar2._8_8_;
  param_1[0x28] = auVar2._0_8_;
  param_1[0x2b] = auVar3._8_8_;
  param_1[0x2a] = auVar3._0_8_;
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x25a),
                      *(undefined1 (*) [16])(param_1 + 0x2c),2);
  auVar4 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x26a),
                      *(undefined1 (*) [16])(param_1 + 0x2e),2);
  auVar2 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x27a),
                      *(undefined1 (*) [16])(param_1 + 0x30),2);
  param_1[0x2d] = auVar3._8_8_;
  param_1[0x2c] = auVar3._0_8_;
  param_1[0x2f] = auVar4._8_8_;
  param_1[0x2e] = auVar4._0_8_;
  param_1[0x31] = auVar2._8_8_;
  param_1[0x30] = auVar2._0_8_;
  FUN_0125df6c(param_1,auStack_108,param_1 + 0x32,pauVar1,param_1 + 0x32,param_4 + 4,param_5 + 4);
  FUN_0125fbc8(param_1,pauVar1,param_7 + 4,param_6 + 4,param_8 + 0x34);
  auVar2 = NEON_sqadd(*pauVar1,*(undefined1 (*) [16])(param_1 + 0x32),2);
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x24a),
                      *(undefined1 (*) [16])(param_1 + 0x34),2);
  param_1[0x33] = auVar2._8_8_;
  param_1[0x32] = auVar2._0_8_;
  param_1[0x35] = auVar3._8_8_;
  param_1[0x34] = auVar3._0_8_;
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x25a),
                      *(undefined1 (*) [16])(param_1 + 0x36),2);
  auVar4 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x26a),
                      *(undefined1 (*) [16])(param_1 + 0x38),2);
  auVar2 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x27a),
                      *(undefined1 (*) [16])(param_1 + 0x3a),2);
  param_1[0x37] = auVar3._8_8_;
  param_1[0x36] = auVar3._0_8_;
  param_1[0x39] = auVar4._8_8_;
  param_1[0x38] = auVar4._0_8_;
  param_1[0x3b] = auVar2._8_8_;
  param_1[0x3a] = auVar2._0_8_;
  FUN_0125df6c(param_1,auStack_b8,param_1 + 0x3c,pauVar1,param_1 + 0x3c,param_4 + 6,param_5 + 6);
  FUN_0125fbc8(param_1,pauVar1,param_7 + 6,param_6 + 6,param_8 + 0x4e);
  auVar2 = NEON_sqadd(*pauVar1,*(undefined1 (*) [16])(param_1 + 0x3c),2);
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x24a),
                      *(undefined1 (*) [16])(param_1 + 0x3e),2);
  auVar4 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x27a),
                      *(undefined1 (*) [16])(param_1 + 0x44),2);
  param_1[0x3d] = auVar2._8_8_;
  param_1[0x3c] = auVar2._0_8_;
  param_1[0x3f] = auVar3._8_8_;
  param_1[0x3e] = auVar3._0_8_;
  param_1[0x45] = auVar4._8_8_;
  param_1[0x44] = auVar4._0_8_;
  param_1[1] = param_1[0x29];
  *param_1 = param_1[0x28];
  param_1[3] = param_1[0x2b];
  param_1[2] = param_1[0x2a];
  param_1[9] = param_1[0x31];
  param_1[8] = param_1[0x30];
  param_1[0xb] = param_1[0x33];
  param_1[10] = param_1[0x32];
  auVar2 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x25a),
                      *(undefined1 (*) [16])(param_1 + 0x40),2);
  auVar3 = NEON_sqadd(*(undefined1 (*) [16])((long)param_1 + 0x26a),
                      *(undefined1 (*) [16])(param_1 + 0x42),2);
  param_1[0x41] = auVar2._8_8_;
  param_1[0x40] = auVar2._0_8_;
  param_1[0x43] = auVar3._8_8_;
  param_1[0x42] = auVar3._0_8_;
  param_1[5] = param_1[0x2d];
  param_1[4] = param_1[0x2c];
  param_1[7] = param_1[0x2f];
  param_1[6] = param_1[0x2e];
  param_1[0x11] = param_1[0x39];
  param_1[0x10] = param_1[0x38];
  param_1[0x13] = param_1[0x3b];
  param_1[0x12] = param_1[0x3a];
  param_1[0xd] = param_1[0x35];
  param_1[0xc] = param_1[0x34];
  param_1[0xf] = param_1[0x37];
  param_1[0xe] = param_1[0x36];
  param_1[0x1b] = param_1[0x43];
  param_1[0x1a] = param_1[0x42];
  param_1[0x1d] = param_1[0x45];
  param_1[0x1c] = param_1[0x44];
  param_1[0x15] = param_1[0x3d];
  param_1[0x14] = param_1[0x3c];
  param_1[0x17] = param_1[0x3f];
  param_1[0x16] = param_1[0x3e];
  param_1[0x19] = param_1[0x41];
  param_1[0x18] = param_1[0x40];
  return;
}

