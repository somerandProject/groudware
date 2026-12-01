// rea decompile_all
// name: FUN_00f8398c
// address: 0xf8398c
// body: available
// range: 0xf8398c-0xf83a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f8398c(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = 0;
  do {
    lVar1 = param_1 + lVar2;
    lVar2 = lVar2 + 8;
    *(undefined2 *)(lVar1 + 0xc4) = 0;
    *(undefined2 *)(lVar1 + 200) = 0;
  } while (lVar2 != 0x478);
  *(undefined2 *)(param_1 + 0x4c4) = 1;
  *(undefined2 *)(param_1 + 0x9b8) = 0;
  *(undefined2 *)(param_1 + 0x9bc) = 0;
  *(undefined2 *)(param_1 + 0x9c0) = 0;
  *(undefined2 *)(param_1 + 0x9c4) = 0;
  *(undefined2 *)(param_1 + 0x9c8) = 0;
  *(undefined2 *)(param_1 + 0x9cc) = 0;
  *(undefined2 *)(param_1 + 0x9d0) = 0;
  *(undefined2 *)(param_1 + 0x9d4) = 0;
  *(undefined2 *)(param_1 + 0x9d8) = 0;
  *(undefined2 *)(param_1 + 0x9dc) = 0;
  *(undefined2 *)(param_1 + 0x9e0) = 0;
  *(undefined2 *)(param_1 + 0x9e4) = 0;
  *(undefined2 *)(param_1 + 0x9e8) = 0;
  *(undefined2 *)(param_1 + 0x9ec) = 0;
  *(undefined2 *)(param_1 + 0x9f0) = 0;
  *(undefined2 *)(param_1 + 0x9f4) = 0;
  *(undefined2 *)(param_1 + 0x9f8) = 0;
  *(undefined2 *)(param_1 + 0x9fc) = 0;
  *(undefined2 *)(param_1 + 0xa00) = 0;
  *(undefined2 *)(param_1 + 0xa04) = 0;
  *(undefined2 *)(param_1 + 0xa08) = 0;
  *(undefined2 *)(param_1 + 0xa0c) = 0;
  *(undefined2 *)(param_1 + 0xa10) = 0;
  *(undefined2 *)(param_1 + 0xa14) = 0;
  *(undefined2 *)(param_1 + 0xa18) = 0;
  *(undefined2 *)(param_1 + 0xa1c) = 0;
  *(undefined2 *)(param_1 + 0xa20) = 0;
  *(undefined2 *)(param_1 + 0xa24) = 0;
  *(undefined2 *)(param_1 + 0xa28) = 0;
  *(undefined2 *)(param_1 + 0xa2c) = 0;
  *(undefined2 *)(param_1 + 0xaac) = 0;
  *(undefined2 *)(param_1 + 0xab0) = 0;
  *(undefined2 *)(param_1 + 0xab4) = 0;
  *(undefined2 *)(param_1 + 0xab8) = 0;
  *(undefined2 *)(param_1 + 0xabc) = 0;
  *(undefined2 *)(param_1 + 0xac0) = 0;
  *(undefined2 *)(param_1 + 0xac4) = 0;
  *(undefined2 *)(param_1 + 0xac8) = 0;
  *(undefined2 *)(param_1 + 0xacc) = 0;
  *(undefined2 *)(param_1 + 0xad0) = 0;
  *(undefined2 *)(param_1 + 0xad4) = 0;
  *(undefined2 *)(param_1 + 0xad8) = 0;
  *(undefined2 *)(param_1 + 0xadc) = 0;
  *(undefined2 *)(param_1 + 0xae0) = 0;
  *(undefined2 *)(param_1 + 0xae4) = 0;
  *(undefined2 *)(param_1 + 0xae8) = 0;
  *(undefined2 *)(param_1 + 0xaec) = 0;
  *(undefined2 *)(param_1 + 0xaf0) = 0;
  *(undefined2 *)(param_1 + 0xaf4) = 0;
  *(undefined4 *)(param_1 + 0x16fc) = 0;
  *(undefined8 *)(param_1 + 0x1710) = 0;
  *(undefined8 *)(param_1 + 0x1708) = 0;
  *(undefined4 *)(param_1 + 0x1718) = 0;
  return;
}

