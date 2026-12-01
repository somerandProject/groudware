// rea decompile_all
// name: FUN_01083c88
// address: 0x1083c88
// body: available
// range: 0x1083c88-0x1083ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_01083c88(undefined8 *param_1,undefined4 param_2)

{
  memset(param_1 + 1,0,0x22f);
  param_1[0x47] = param_1;
  *param_1 = &PTR_FUN_013f2838;
  (*(code *)**(undefined8 **)param_1[0x47])();
  param_1[0x47] = 0;
  switch(param_2) {
  case 1:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x4000000010;
    param_1[1] = 0x8000000001;
    *param_1 = &PTR_LAB_013f28c8;
    FUN_0108a10c((long)param_1 + 0x1c);
    *(undefined8 *)((long)param_1 + 0x7c) = 0;
    *(undefined8 *)((long)param_1 + 0x74) = 0;
    break;
  case 2:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x4000000010;
    param_1[1] = 0x8000000002;
    *param_1 = &PTR_LAB_013f2910;
    FUN_0108a8fc(param_1 + 4);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    break;
  case 3:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x4000000014;
    param_1[1] = 0xa000000003;
    *param_1 = &PTR_LAB_013f2958;
    FUN_0108b67c(param_1 + 4);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *(undefined4 *)(param_1 + 0x12) = 0;
    break;
  case 4:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x4000000014;
    param_1[1] = 0xa000000004;
    *param_1 = &PTR_LAB_013f29a0;
    FUN_0108be20(param_1 + 4);
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    *(undefined4 *)(param_1 + 0x13) = 0;
    break;
  case 5:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x400000001c;
    param_1[1] = 0xe000000005;
    *param_1 = &PTR_LAB_013f29e8;
    FUN_0108d24c(param_1 + 4);
    param_1[0x12] = 0;
    param_1[0x13] = 0;
    *(undefined4 *)(param_1 + 0x15) = 0;
    param_1[0x14] = 0;
    break;
  case 6:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x4000000020;
    param_1[1] = 0x10000000006;
    *param_1 = &PTR_LAB_013f2a30;
    FUN_0108d52c(param_1 + 4);
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    break;
  case 7:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x8000000030;
    param_1[1] = 0x18000000007;
    *param_1 = &PTR_LAB_013f2a78;
    FUN_0108d820(param_1 + 4);
    goto LAB_01083eac;
  case 8:
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[2] = 0x8000000040;
    param_1[1] = 0x20000000008;
    *param_1 = &PTR_LAB_013f2ac0;
    FUN_0108dba4(param_1 + 4);
    param_1[0x25] = 0;
    param_1[0x24] = 0;
LAB_01083eac:
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    break;
  default:
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *param_1 = &PTR_FUN_013f2838;
  }
  param_1[0x47] = param_1;
  return param_1;
}

