// rea decompile_all
// name: FUN_00e7810c
// address: 0xe7810c
// body: available
// range: 0xe7810c-0xe7824b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e7810c(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 *local_c0;
  undefined4 local_b8;
  int local_b0 [4];
  undefined2 uStack_9e;
  undefined6 uStack_9c;
  ulong local_90;
  int local_88;
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined4 *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  uVar3 = *(undefined8 *)(param_1 + 0x358);
  local_48 = 0x16;
  local_50 = "application/dtmf-relay";
  local_b0[2] = 7;
  local_b0[0] = 0x2a634f;
  local_b0[1] = 0;
  FUN_0121c414(auStack_70,local_b0);
                    /* try { // try from 00e78168 to 00e78177 has its CatchHandler @ 00e78258 */
  uVar1 = FUN_0121d138(auStack_70,param_2,1);
  local_78 = 0xb;
  local_80 = "\r\nDuration=";
                    /* try { // try from 00e7818c to 00e78193 has its CatchHandler @ 00e78254 */
  uVar1 = FUN_0121d03c(uVar1,&local_80);
  stack0xffffffffffffff5c = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  uStack_9e = 0;
  uStack_9c = 0;
  local_b0[0] = 1;
                    /* try { // try from 00e781b0 to 00e781bb has its CatchHandler @ 00e78250 */
  FUN_0104f834(local_b0,param_3);
  local_90 = (ulong)local_b0 | 4;
  local_88 = local_b0[0] + -1;
                    /* try { // try from 00e781d0 to 00e781db has its CatchHandler @ 00e7824c */
  uVar1 = FUN_0121d03c(uVar1,&local_90);
  local_b8 = 2;
  local_c0 = &DAT_00273027;
                    /* try { // try from 00e781f0 to 00e78227 has its CatchHandler @ 00e7825c */
  puVar2 = (undefined8 *)FUN_0121d03c(uVar1,&local_c0);
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*puVar2;
  }
  local_58 = *(undefined4 *)(puVar2 + 1);
  FUN_00dd9a0c(uVar3,&local_50,&local_60);
  FUN_0121c4d4(auStack_70);
  return param_1;
}

