// rea decompile_all
// name: FUN_00be0ce8
// address: 0xbe0ce8
// body: available
// range: 0xbe0ce8-0xbe0dc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00be0ce8(undefined8 param_1)

{
  uint uVar1;
  undefined4 *local_80;
  int local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 auStack_40 [16];
  undefined4 *local_30;
  int local_28;
  
  local_70 = DAT_014696f0;
  local_68 = DAT_014696f8;
  FUN_0121c414(auStack_40,&local_70);
                    /* try { // try from 00be0d20 to 00be0d2f has its CatchHandler @ 00be0de4 */
  FUN_00be16f8(&local_30,param_1,auStack_40);
  FUN_0121c4d4(auStack_40);
  if (local_28 == 0) {
    uVar1 = 1;
  }
  else {
                    /* try { // try from 00be0d40 to 00be0d47 has its CatchHandler @ 00be0dc4 */
    FUN_0122c3b8(&local_70);
    local_80 = &DAT_002bc31a;
    if (local_30 != (undefined4 *)0x0) {
      local_80 = local_30;
    }
    local_78 = local_28;
                    /* try { // try from 00be0d68 to 00be0d97 has its CatchHandler @ 00be0dd0 */
    uVar1 = FUN_01229028(&local_70,&local_80,0);
    if ((uVar1 & 1) != 0) {
      FUN_00b79b30(DAT_014693a0 + 0x140,&local_70);
    }
    FUN_0122c6f4(&local_70);
  }
  FUN_0121c4d4(&local_30);
  return uVar1 & 1;
}

