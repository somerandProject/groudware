// rea decompile_all
// name: FUN_00fbcaf4
// address: 0xfbcaf4
// body: available
// range: 0xfbcaf4-0xfbcbc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fbcaf4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined1 *local_c0;
  undefined1 *puStack_b8;
  undefined8 *puStack_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined1 *local_98;
  undefined1 *puStack_90;
  undefined8 local_88;
  undefined4 local_80;
  char local_7c;
  undefined1 auStack_78 [72];
  
  puStack_b0 = &local_110;
  puStack_b8 = auStack_78 + -0x68;
  local_98 = auStack_78;
  local_88 = 0x4600000000;
  local_80 = *(undefined4 *)(param_1 + 0x68);
  local_7c = '\0';
  uStack_a8 = 0xffffff80ffffffd0;
  local_110 = param_3;
  local_108 = param_4;
  uStack_100 = param_5;
  local_f8 = param_6;
  uStack_f0 = param_7;
  local_e8 = param_8;
  local_c0 = (undefined1 *)register0x00000008;
  local_a0 = param_1;
  puStack_90 = local_98;
  FUN_00fb0584(&local_a0,1,param_2,&local_c0);
  FUN_00fb28bc(&local_a0);
  if (local_7c == '\x01') {
    *(undefined1 *)(param_1 + 0x51) = 1;
  }
  return;
}

