// rea decompile_all
// name: FUN_00e2a250
// address: 0xe2a250
// body: available
// range: 0xe2a250-0xe2a57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e2a250(long *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  int local_a0 [4];
  undefined2 uStack_8e;
  undefined6 uStack_8c;
  undefined1 *local_80;
  int local_78;
  char *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  local_a0[0] = 0x28bb6f;
  local_a0[1] = 0;
  local_70 = "Zombie";
  if (*param_1 != 0) {
    local_70 = "Alive";
  }
  local_68 = 5;
  if (*param_1 == 0) {
    local_68 = 6;
  }
  local_a0[2] = 6;
  local_50 = "%{}";
  local_48 = 3;
  uVar1 = FUN_008e22fc(param_2,local_a0,&local_50,&local_70);
  local_50 = "%{}";
  local_a0[0] = 0x2a622b;
  local_a0[1] = 0;
  local_a0[2] = 7;
  local_48 = 3;
  uVar1 = FUN_008ad3f0(uVar1,local_a0,&local_50,param_1 + 1);
  local_50 = "%{}";
  local_a0[0] = 0x282da9;
  local_a0[1] = 0;
  local_a0[2] = 9;
  local_48 = 3;
  uVar1 = FUN_008ad3f0(uVar1,local_a0,&local_50,param_1 + 3);
  local_50 = "%{}";
  local_a0[0] = 0x291b78;
  local_a0[1] = 0;
  local_a0[2] = 10;
  local_48 = 3;
  uVar1 = FUN_008ad3f0(uVar1,local_a0,&local_50,param_1 + 5);
  local_50 = "%{}";
  local_a0[0] = 0x2c1571;
  local_a0[1] = 0;
  local_a0[2] = 0xb;
  local_48 = 3;
  uVar1 = FUN_009c3f88(uVar1,local_a0,&local_50,param_1 + 7);
  if ((undefined8 *)param_1[8] == (undefined8 *)0x0) {
    local_78 = 4;
    local_80 = &DAT_002750af;
  }
  else {
    stack0xffffffffffffff6c = 0;
    local_a0[1] = 0;
    local_a0[2] = 0;
    uStack_8e = 0;
    uStack_8c = 0;
    local_a0[0] = 1;
                    /* try { // try from 00e2a3b4 to 00e2a3bb has its CatchHandler @ 00e2a580 */
    FUN_0104fb8c(local_a0,*(undefined8 *)param_1[8]);
    local_78 = local_a0[0] + -1;
    local_80 = (undefined1 *)((ulong)local_a0 | 4);
  }
  local_60 = &DAT_0029b1fb;
  local_50 = "Remote SeqNo";
  local_48 = 0xc;
  local_58 = 3;
                    /* try { // try from 00e2a400 to 00e2a413 has its CatchHandler @ 00e2a5ec */
  uVar1 = FUN_008bcf9c(uVar1,&local_50,&local_60,&local_80);
                    /* try { // try from 00e2a41c to 00e2a42b has its CatchHandler @ 00e2a5e8 */
  FUN_0122cb4c(auStack_b0,param_1 + 10,2,0);
  local_60 = &DAT_0029b1fb;
  local_48 = 9;
  local_50 = "Local URI";
  local_58 = 3;
                    /* try { // try from 00e2a44c to 00e2a45f has its CatchHandler @ 00e2a5e0 */
  uVar1 = FUN_00aa5c60(uVar1,&local_50,&local_60,auStack_b0);
                    /* try { // try from 00e2a468 to 00e2a477 has its CatchHandler @ 00e2a5d8 */
  FUN_0122cb4c(auStack_c0,param_1 + 0x10,2,0);
  local_60 = &DAT_0029b1fb;
  local_48 = 10;
  local_50 = "Remote URI";
  local_58 = 3;
                    /* try { // try from 00e2a498 to 00e2a4ab has its CatchHandler @ 00e2a5bc */
  uVar1 = FUN_00aa5c60(uVar1,&local_50,&local_60,auStack_c0);
                    /* try { // try from 00e2a4b4 to 00e2a4c3 has its CatchHandler @ 00e2a5b8 */
  FUN_0122cb4c(auStack_d0,param_1 + 0x16,2,0);
  local_60 = &DAT_0029b1fb;
  local_48 = 0xd;
  local_50 = "Remote Target";
  local_58 = 3;
                    /* try { // try from 00e2a4e4 to 00e2a4f7 has its CatchHandler @ 00e2a5a8 */
  uVar1 = FUN_00aa5c60(uVar1,&local_50,&local_60,auStack_d0);
                    /* try { // try from 00e2a500 to 00e2a50f has its CatchHandler @ 00e2a5a4 */
  FUN_0122cb4c(auStack_e0,param_1 + 0x1d,2,0);
  local_60 = &DAT_0029b1fb;
  local_48 = 9;
  local_50 = "Route Set";
  local_58 = 3;
                    /* try { // try from 00e2a530 to 00e2a543 has its CatchHandler @ 00e2a594 */
  FUN_00aa5c60(uVar1,&local_50,&local_60,auStack_e0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_b0);
  return param_2;
}

