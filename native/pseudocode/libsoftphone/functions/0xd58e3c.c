// rea decompile_all
// name: FUN_00d58e3c
// address: 0xd58e3c
// body: available
// range: 0xd58e3c-0xd5901f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d58e3c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x12c8);
  *puVar1 = param_3;
                    /* try { // try from 00d58e7c to 00d58e93 has its CatchHandler @ 00d59020 */
  FUN_00d8078c(puVar1 + 1,param_3,param_4,param_5,param_6,param_7);
  puVar1[0x218] = 0;
  puVar1[0x217] = 0;
  *(undefined2 *)((long)puVar1 + 0x10ec) = 0;
  *(undefined2 *)((long)puVar1 + 0x1124) = 0;
  puVar1[0x21a] = 0;
  puVar1[0x219] = (long)puVar1 + 0x10d4;
  *(undefined4 *)(puVar1 + 0x21b) = 0;
  *(undefined8 *)((long)puVar1 + 0x10e4) = 0;
  *(undefined8 *)((long)puVar1 + 0x10dc) = 0;
  puVar1[0x21e] = (long)puVar1 + 0x10fc;
  *(undefined8 *)((long)puVar1 + 0x111c) = 0;
  *(undefined8 *)((long)puVar1 + 0x1114) = 0;
  puVar1[0x21f] = 0;
  puVar1[0x220] = (long)puVar1 + 0x110c;
  puVar1[0x221] = 0;
  *(undefined4 *)(puVar1 + 0x222) = 0;
  puVar1[0x225] = (long)puVar1 + 0x1134;
  puVar1[0x226] = 0;
  *(undefined8 *)((long)puVar1 + 0x1154) = 0;
  *(undefined8 *)((long)puVar1 + 0x114c) = 0;
  puVar1[0x227] = (long)puVar1 + 0x1144;
  *(undefined2 *)((long)puVar1 + 0x115c) = 0;
  *(undefined8 *)((long)puVar1 + 0x118c) = 0;
  *(undefined8 *)((long)puVar1 + 0x1184) = 0;
  puVar1[0x22c] = (long)puVar1 + 0x116c;
  *(undefined2 *)((long)puVar1 + 0x1194) = 0;
  puVar1[0x228] = 0;
  puVar1[0x22e] = (long)puVar1 + 0x117c;
  *(undefined4 *)(puVar1 + 0x229) = 0;
  puVar1[0x22d] = 0;
  puVar1[0x233] = (long)puVar1 + 0x11a4;
  puVar1[0x22f] = 0;
  *(undefined8 *)((long)puVar1 + 0x11c4) = 0;
  *(undefined8 *)((long)puVar1 + 0x11bc) = 0;
  puVar1[0x235] = (long)puVar1 + 0x11b4;
  *(undefined8 *)((long)puVar1 + 0x11fc) = 0;
  *(undefined8 *)((long)puVar1 + 0x11f4) = 0;
  *(undefined8 *)((long)puVar1 + 0x1234) = 0;
  *(undefined8 *)((long)puVar1 + 0x122c) = 0;
  puVar1[0x23a] = (long)puVar1 + 0x11dc;
  *(undefined4 *)(puVar1 + 0x230) = 0;
  puVar1[0x234] = 0;
  puVar1[0x23c] = (long)puVar1 + 0x11ec;
  puVar1[0x236] = 0;
  *(undefined4 *)(puVar1 + 0x237) = 0;
  puVar1[0x241] = (long)puVar1 + 0x1214;
  puVar1[0x23b] = 0;
  puVar1[0x23d] = 0;
  puVar1[0x243] = (long)puVar1 + 0x1224;
  *(undefined4 *)(puVar1 + 0x23e) = 0;
  puVar1[0x242] = 0;
  puVar1[0x248] = (long)puVar1 + 0x124c;
  puVar1[0x244] = 0;
  *(undefined4 *)(puVar1 + 0x245) = 0;
  puVar1[0x24a] = (long)puVar1 + 0x125c;
  puVar1[0x249] = 0;
  puVar1[0x24b] = 0;
  *(undefined4 *)(puVar1 + 0x24c) = 0;
  puVar1[0x250] = 0;
  puVar1[0x24f] = (long)puVar1 + 0x1284;
  *param_1 = puVar1;
  *(undefined2 *)((long)puVar1 + 0x11cc) = 0;
  *(undefined2 *)((long)puVar1 + 0x1204) = 0;
  *(undefined2 *)((long)puVar1 + 0x123c) = 0;
  *(undefined8 *)((long)puVar1 + 0x126c) = 0;
  *(undefined8 *)((long)puVar1 + 0x1264) = 0;
  *(undefined2 *)((long)puVar1 + 0x1274) = 0;
  *(undefined8 *)((long)puVar1 + 0x12bc) = 0;
  *(undefined8 *)((long)puVar1 + 0x12b4) = 0;
  puVar1[0x254] = 0;
  puVar1[0x253] = 0;
  puVar1[0x256] = 0;
  puVar1[0x255] = 0;
  puVar1[0x252] = 0;
  puVar1[0x251] = 0;
  return;
}

