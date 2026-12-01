// rea decompile_all
// name: FUN_01168330
// address: 0x1168330
// body: available
// range: 0x1168330-0x1168567 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01168330(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  FUN_011685d4(auStack_60);
  local_68 = 1;
  local_70 = &DAT_0027a833;
                    /* try { // try from 01168370 to 0116837b has its CatchHandler @ 01168598 */
  uVar2 = FUN_0121d03c(auStack_60,&local_70);
                    /* try { // try from 01168384 to 0116838b has its CatchHandler @ 01168590 */
  FUN_01168714(&local_90,param_2 + 4);
  local_80 = &DAT_002bc31a;
  if (local_90 != (undefined4 *)0x0) {
    local_80 = local_90;
  }
  local_78 = local_88;
                    /* try { // try from 011683ac to 011683b7 has its CatchHandler @ 01168588 */
  uVar2 = FUN_0121d03c(uVar2,&local_80);
  local_98 = 6;
  local_a0 = "; Id: ";
                    /* try { // try from 011683cc to 011683d3 has its CatchHandler @ 01168580 */
  uVar2 = FUN_0121d03c(uVar2,&local_a0);
  local_c0 = (undefined4 *)local_b4;
  puVar3 = (undefined4 *)(param_2 + 8);
  uVar1 = *puVar3;
  local_b8 = 0;
  local_b4[0] = 0;
  if ((((bool)(~((char)uVar1 == '!') & 1) || (bool)(~((char)((uint)uVar1 >> 8) == '\x12') & 1)) ||
      (bool)(~((char)((uint)uVar1 >> 0x10) == -0x5c) & 1)) ||
      (bool)(~((char)((uint)uVar1 >> 0x18) == 'B') & 1)) {
    local_48 = 4;
                    /* try { // try from 01168444 to 01168473 has its CatchHandler @ 011685a0 */
    local_50 = puVar3;
    FUN_0108dfb0(&local_c0,&local_50,0);
  }
  local_50 = (undefined4 *)(param_2 + 0xc);
  local_48 = 0xc;
  FUN_0108dfb0(&local_c0,&local_50,0);
  local_b0 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_b0 = local_c0;
  }
  local_a8 = local_b8;
                    /* try { // try from 0116848c to 01168497 has its CatchHandler @ 01168578 */
  uVar2 = FUN_0121d03c(uVar2,&local_b0);
  local_c8 = 2;
  local_d0 = &DAT_002c1b96;
                    /* try { // try from 011684ac to 011684b3 has its CatchHandler @ 01168570 */
  uVar2 = FUN_0121d03c(uVar2,&local_d0);
  local_50 = (undefined4 *)local_44;
  local_48 = 0;
  local_44[0] = 0;
                    /* try { // try from 011684d0 to 011684db has its CatchHandler @ 0116856c */
  FUN_0116478c(param_2 + 0x18,&local_50,puVar3);
  local_e0 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_e0 = local_50;
  }
  local_d8 = local_48;
                    /* try { // try from 011684f4 to 011684ff has its CatchHandler @ 01168568 */
  uVar2 = FUN_0121d03c(uVar2,&local_e0);
  local_e8 = 1;
  local_f0 = &DAT_00297c5c;
                    /* try { // try from 01168514 to 0116852f has its CatchHandler @ 011685a8 */
  uVar2 = FUN_0121d03c(uVar2,&local_f0);
  FUN_0121c350(param_1,uVar2,0,0x7fffffff);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_60);
  return;
}

