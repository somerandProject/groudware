// rea decompile_all
// name: FUN_00acf9fc
// address: 0xacf9fc
// body: available
// range: 0xacf9fc-0xacfcb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00acf9fc(undefined4 *param_1,long param_2)

{
  long lVar1;
  char *local_140;
  undefined4 local_138;
  undefined1 auStack_130 [16];
  undefined4 local_120 [2];
  undefined1 auStack_118 [16];
  undefined4 local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined8 local_c0;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [24];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  lVar1 = *(long *)(param_2 + 8);
  if ((lVar1 == 0) || (*(int *)(lVar1 + 0x12f0) == 0)) {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined4 **)(param_1 + 2) = param_1 + 5;
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
    *(undefined4 **)(param_1 + 0xe) = param_1 + 0x11;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 **)(param_1 + 10) = param_1 + 0xd;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined4 **)(param_1 + 6) = param_1 + 9;
    param_1[4] = 0;
    *(undefined8 *)(param_1 + 0x12) = 0;
  }
  else {
    FUN_00ad0f80(auStack_b8,*(long *)(lVar1 + 0x12e8) + 0x10);
    FUN_00ad10bc(*(long *)(lVar1 + 0x12e8),*(long *)(lVar1 + 0x12e8) + 0x88,
                 *(int *)(lVar1 + 0x12f0) + -1);
    FUN_00ad12e4(lVar1 + 0x12e8,1);
    local_108 = 0;
    local_100 = local_f4;
    local_f8 = 0;
    local_f4[0] = 0;
    local_e8 = 0;
    local_f0 = local_e4;
    local_e4[0] = 0;
    local_d8 = 0;
    local_e0 = local_d4;
    local_d4[0] = 0;
    local_c8 = 0;
    local_d0 = local_c4;
    local_c4[0] = 0;
    local_c0 = 0;
    local_140 = "%{}@%{}";
    local_138 = 7;
                    /* try { // try from 00acfac8 to 00acfad7 has its CatchHandler @ 00acfccc */
    FUN_0064e380(auStack_130,&local_140,auStack_b8,auStack_98);
                    /* try { // try from 00acfad8 to 00acfae7 has its CatchHandler @ 00acfcbc */
    FUN_010832b0(local_120,auStack_130);
    local_108 = local_120[0];
    FUN_0121cd54(&local_100,auStack_118,0,0x7fffffff);
    FUN_0121c4d4(auStack_118);
    FUN_0121c4d4(auStack_130);
                    /* try { // try from 00acfb24 to 00acfb5f has its CatchHandler @ 00acfcd0 */
    FUN_0121cbc8(&local_f0,auStack_a8,0,0x7fffffff);
    FUN_0121cbc8(&local_e0,auStack_50,0,0x7fffffff);
    FUN_0121cbc8(&local_d0,auStack_60,0,0x7fffffff);
                    /* try { // try from 00acfb64 to 00acfb67 has its CatchHandler @ 00acfcb8 */
    local_c0 = FUN_00b18a20(auStack_88);
    param_1[4] = 0;
    *(undefined1 *)(param_1 + 5) = 0;
    *param_1 = local_108;
    *(undefined4 **)(param_1 + 2) = param_1 + 5;
    FUN_0121c688(param_1 + 2,&local_100);
    param_1[8] = 0;
    *(undefined1 *)(param_1 + 9) = 0;
    *(undefined4 **)(param_1 + 6) = param_1 + 9;
    FUN_0121c688(param_1 + 6,&local_f0);
    param_1[0xc] = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined4 **)(param_1 + 10) = param_1 + 0xd;
    FUN_0121c688(param_1 + 10,&local_e0);
    *(undefined1 *)(param_1 + 0x11) = 0;
    *(undefined4 **)(param_1 + 0xe) = param_1 + 0x11;
    param_1[0x10] = 0;
    FUN_0121c688(param_1 + 0xe,&local_d0);
    *(undefined8 *)(param_1 + 0x12) = local_c0;
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(&local_f0);
    FUN_0121c4d4(&local_100);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_60);
    FUN_0121c4d4(auStack_78);
    FUN_0121c4d4(auStack_88);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_a8);
    FUN_0121c4d4(auStack_b8);
  }
  return;
}

