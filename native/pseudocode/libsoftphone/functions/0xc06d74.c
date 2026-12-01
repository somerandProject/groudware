// rea decompile_all
// name: FUN_00c06d74
// address: 0xc06d74
// body: available
// range: 0xc06d74-0xc06ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c06d74(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_50 [16];
  undefined *local_40;
  undefined8 local_38;
  
  local_40 = PTR_s_mockup_0141b520;
  local_38 = CONCAT44(local_38._4_4_,DAT_0141b528);
  FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 00c06db4 to 00c06dbf has its CatchHandler @ 00c06ef8 */
  FUN_009a67d8(param_1,auStack_50);
  FUN_0121c4d4(auStack_50);
  local_40 = (undefined *)0x0;
  local_38 = 0;
  *param_1 = &PTR_FUN_013de2c8;
                    /* try { // try from 00c06dd8 to 00c06ddf has its CatchHandler @ 00c06ee4 */
  uVar2 = FUN_012263bc(&local_40);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((long)param_1 + 0x104) = 0;
  param_1[0x1f] = (undefined1 *)((long)param_1 + 0x104);
                    /* try { // try from 00c06df4 to 00c06dfb has its CatchHandler @ 00c06ed4 */
  FUN_01226458(uVar2,param_1 + 0x1f);
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = *param_2;
  *param_2 = 0;
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = *(undefined4 *)((long)param_1 + 0x114);
  *(undefined4 *)((long)param_1 + 0x114) = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined4 *)((long)param_2 + 0xc) = uVar1;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((long)param_1 + 0x134) = 0;
  param_1[0x25] = (undefined1 *)((long)param_1 + 0x134);
  *(undefined1 *)((long)param_1 + 0x144) = 0;
  param_1[0x27] = (undefined1 *)((long)param_1 + 0x144);
  *(undefined1 *)((long)param_1 + 0x154) = 0;
  param_1[0x29] = (undefined1 *)((long)param_1 + 0x154);
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  *(undefined8 *)((long)param_1 + 399) = 0;
  *(undefined8 *)((long)param_1 + 0x187) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[0x45] = 0;
  *(undefined8 *)((long)param_1 + 0x1bf) = 0;
  *(undefined8 *)((long)param_1 + 0x1b7) = 0;
  *(undefined8 *)((long)param_1 + 0x1ef) = 0;
  *(undefined8 *)((long)param_1 + 0x1e7) = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x39] = 0;
  *(undefined8 *)((long)param_1 + 0x21f) = 0;
  *(undefined8 *)((long)param_1 + 0x217) = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  return;
}

