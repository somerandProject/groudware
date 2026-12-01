// rea decompile_all
// name: FUN_009a2570
// address: 0x9a2570
// body: available
// range: 0x9a2570-0x9a2677 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a2570(long param_1)

{
  ulong uVar1;
  undefined1 auStack_e8 [8];
  int local_e0;
  undefined1 auStack_d8 [8];
  int local_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [16];
  undefined4 local_14;
  
  (**(code **)**(undefined8 **)(param_1 + 0x38))(auStack_e8);
  if ((local_e0 != 0) && (local_d0 != 0)) {
    uVar1 = FUN_009a2690(auStack_e8,param_1 + 0x40);
    if ((uVar1 & 1) == 0) {
                    /* try { // try from 009a25e8 to 009a2613 has its CatchHandler @ 009a267c */
      FUN_009a27c8(param_1 + 0x40,auStack_e8);
      FUN_00c34144(param_1 + 0x120,*(undefined4 *)(param_1 + 0xe0));
      uVar1 = FUN_009a0f2c(param_1);
      if ((uVar1 & 1) != 0) {
        FUN_009a28e4(param_1);
      }
    }
    else if (*(int *)(param_1 + 0x178) == 2) {
      local_14 = 1;
                    /* try { // try from 009a25d8 to 009a25e3 has its CatchHandler @ 009a2678 */
      FUN_009a0bb0(param_1,&local_14);
    }
  }
  FUN_00805638(auStack_40);
  FUN_0121c4d4(auStack_68);
  FUN_0121c4d4(auStack_78);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_e8);
  return;
}

