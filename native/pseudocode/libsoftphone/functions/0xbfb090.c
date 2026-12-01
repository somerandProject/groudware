// rea decompile_all
// name: FUN_00bfb090
// address: 0xbfb090
// body: available
// range: 0xbfb090-0xbfb21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bfb090(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 uVar1;
  undefined **local_b0;
  undefined8 *puStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined4 uStack_90;
  undefined3 uStack_8c;
  undefined ***local_88;
  undefined1 auStack_80 [16];
  undefined *local_70;
  undefined4 local_68;
  
  local_70 = PTR_DAT_0141b510;
  local_68 = DAT_0141b518;
  FUN_0121c414(auStack_80,&local_70);
                    /* try { // try from 00bfb0e0 to 00bfb0eb has its CatchHandler @ 00bfb2e8 */
  FUN_009a67d8(param_1,auStack_80);
  FUN_0121c4d4(auStack_80);
  param_1[0x20] = param_2;
  param_1[0x1f] = 0;
  *param_1 = &PTR_FUN_013ddf40;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  *(undefined8 *)((long)param_1 + 0x127) = 0;
  param_1[0x26] = 0;
                    /* try { // try from 00bfb12c to 00bfb133 has its CatchHandler @ 00bfb2cc */
  uVar1 = (**(code **)(**(long **)(param_3 + 0x28) + 8))(*(long **)(param_3 + 0x28),param_1 + 0x21);
  param_1[0x26] = uVar1;
                    /* try { // try from 00bfb148 to 00bfb14f has its CatchHandler @ 00bfb2bc */
  (**(code **)**(undefined8 **)(param_3 + 0x28))(param_1 + 0x27);
  *(undefined4 *)(param_1 + 0x2f) = 0;
  *(undefined1 *)((long)param_1 + 0x17c) = 0;
  param_1[0x2e] = (undefined1 *)((long)param_1 + 0x17c);
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  *(undefined8 *)((long)param_1 + 0x217) = 0;
  *(undefined8 *)((long)param_1 + 0x20f) = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  *(undefined8 *)((long)param_1 + 0x1e7) = 0;
  *(undefined8 *)((long)param_1 + 0x1df) = 0;
  local_88 = &local_b0;
  *(undefined8 *)((long)param_1 + 0x247) = 0;
  *(undefined8 *)((long)param_1 + 0x23f) = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  *(undefined8 *)((long)param_1 + 0x1b7) = 0;
  *(undefined8 *)((long)param_1 + 0x1af) = 0;
  local_b0 = &PTR_LAB_013ddfd0;
  param_1[0x52] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  uStack_8c = 0;
  uStack_90 = 0;
  local_a0 = &LAB_00bfb2fc;
  uStack_98 = 0;
                    /* try { // try from 00bfb1d8 to 00bfb1df has its CatchHandler @ 00bfb220 */
  puStack_a8 = param_1;
  FUN_00c33d94(param_1 + 0x53,&local_b0,*(undefined4 *)(param_1 + 0x2d));
  if (local_88 != (undefined ***)0x0) {
                    /* try { // try from 00bfb1f0 to 00bfb1f7 has its CatchHandler @ 00bfb21c */
    (*(code *)(*local_88)[3])(local_88,&local_b0);
  }
  return;
}

