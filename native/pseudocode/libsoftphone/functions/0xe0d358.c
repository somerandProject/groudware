// rea decompile_all
// name: FUN_00e0d358
// address: 0xe0d358
// body: available
// range: 0xe0d358-0xe0d5cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e0d358(undefined4 *param_1)

{
  undefined *local_70;
  undefined4 local_68;
  
  *param_1 = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *(undefined4 **)(param_1 + 4) = param_1 + 7;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined4 **)(param_1 + 0x18) = param_1 + 0x1b;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((long)param_1 + 0xab) = 1;
  *(undefined4 **)(param_1 + 0x12) = param_1 + 0x15;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined4 **)(param_1 + 0x2c) = param_1 + 0x2f;
  *(undefined4 **)(param_1 + 0x22) = param_1 + 0x25;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *(undefined4 **)(param_1 + 0x34) = param_1 + 0x37;
  *(undefined1 *)(param_1 + 0x43) = 0;
  *(undefined4 **)(param_1 + 8) = param_1 + 0xb;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  *(undefined4 **)(param_1 + 0x40) = param_1 + 0x43;
  *(undefined4 **)(param_1 + 0x38) = param_1 + 0x3b;
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined8 *)(param_1 + 0xf) = 0;
  *(undefined8 *)(param_1 + 0xd) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x1c] = 0;
  *(undefined8 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x1d) = 0;
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x33) = 0;
  *(undefined4 *)((long)param_1 + 0xa7) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined4 **)(param_1 + 0x30) = param_1 + 0x33;
  *(undefined8 *)(param_1 + 0x28) = 0;
  param_1[0x2e] = 0;
  param_1[0x32] = 0;
  param_1[0x36] = 0;
  param_1[0x3a] = 0;
  *(undefined4 **)(param_1 + 0x3c) = param_1 + 0x3f;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x47) = 0;
  param_1[0x42] = 0;
  *(undefined4 **)(param_1 + 0x44) = param_1 + 0x47;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined4 **)(param_1 + 0x48) = param_1 + 0x4b;
  param_1[0x4a] = 0;
  local_70 = &DAT_00297358;
  local_68 = 3;
                    /* try { // try from 00e0d4ac to 00e0d4b7 has its CatchHandler @ 00e0d5fc */
  FUN_0121c414(param_1 + 0x4c,&local_70);
  local_70 = &DAT_00297358;
  local_68 = 3;
                    /* try { // try from 00e0d4c4 to 00e0d4cf has its CatchHandler @ 00e0d5ec */
  FUN_0121c414(param_1 + 0x50,&local_70);
  param_1[0x56] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  *(undefined4 **)(param_1 + 0x54) = param_1 + 0x57;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined4 **)(param_1 + 0x58) = param_1 + 0x5b;
                    /* try { // try from 00e0d4fc to 00e0d4ff has its CatchHandler @ 00e0d5cc */
  FUN_00e08da0(param_1 + 0x5c);
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined2 *)((long)param_1 + 0x1e2) = 0;
  *(undefined2 *)(param_1 + 0x7e) = 0;
  *(undefined8 *)((long)param_1 + 0x1da) = 0x100000100000001;
  *(undefined1 *)((long)param_1 + 0x1fa) = 0;
  *(undefined2 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x7b) = 0x500000001;
  *(undefined8 *)(param_1 + 0x79) = 0x300000004;
  *(undefined8 *)(param_1 + 0x74) = 100;
  *(undefined1 *)((long)param_1 + 0x212) = 0;
  *(undefined8 *)(param_1 + 0x81) = 0x500000002;
  *(undefined8 *)(param_1 + 0x7f) = 0x300000004;
  param_1[0x7d] = 4;
  param_1[0x83] = 4;
  param_1[0x95] = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined8 *)(param_1 + 0x87) = 0;
  *(undefined8 *)(param_1 + 0x85) = 0;
  *(undefined8 *)(param_1 + 0x8b) = 0;
  *(undefined8 *)(param_1 + 0x89) = 0;
  *(undefined8 *)(param_1 + 0x8f) = 0;
  *(undefined8 *)(param_1 + 0x8d) = 0;
  *(undefined8 *)(param_1 + 0x93) = 0;
  *(undefined8 *)(param_1 + 0x91) = 0;
  param_1[0x9e] = 0;
  *(undefined1 *)(param_1 + 0xa5) = 1;
  *(undefined1 *)(param_1 + 0x9f) = 0;
  *(undefined4 **)(param_1 + 0x9c) = param_1 + 0x9f;
  *(undefined1 *)(param_1 + 0xa3) = 0;
  *(undefined4 **)(param_1 + 0xa0) = param_1 + 0xa3;
  param_1[0xa2] = 0;
  param_1[0xa4] = 0;
  *(undefined8 *)(param_1 + 0xa6) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0x75300000ea60;
  *(undefined8 *)(param_1 + 0x96) = 0x753000003a98;
  return;
}

