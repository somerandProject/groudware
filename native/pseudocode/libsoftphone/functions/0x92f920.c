// rea decompile_all
// name: FUN_0092f920
// address: 0x92f920
// body: available
// range: 0x92f920-0x92faf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0092f920(long *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_f0 [16];
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d4 [4];
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined8 uStack_38;
  
  if ((param_1[0xa2] == 0) || (2 < *(uint *)(param_1[0xa2] + 0x60))) {
    uVar1 = 0;
  }
  else {
    FUN_0092e588(auStack_c0,param_2,param_2 + 0x10,param_2 + 0x20,param_2 + 0x30,param_2 + 0x40);
                    /* try { // try from 0092f96c to 0092f973 has its CatchHandler @ 0092fb2c */
    FUN_00e775bc(param_1[0xa2],auStack_c0);
    lVar2 = param_1[1];
                    /* try { // try from 0092f97c to 0092f98f has its CatchHandler @ 0092fb28 */
    FUN_0121c350(auStack_f0,auStack_a0,0,0x7fffffff);
    uStack_38._0_4_ = 1;
    local_40 = "@";
                    /* try { // try from 0092f9a4 to 0092f9af has its CatchHandler @ 0092fb18 */
    FUN_0121d03c(auStack_f0,&local_40);
    local_e0 = local_d4;
    local_d8 = 0;
    local_d4[0] = 0;
    FUN_0121c688(&local_e0,auStack_f0);
    local_40 = "";
    if (local_80 != (char *)0x0) {
      local_40 = local_80;
    }
    uStack_38 = CONCAT44(uStack_38._4_4_,local_78);
                    /* try { // try from 0092f9f0 to 0092f9fb has its CatchHandler @ 0092fb08 */
    FUN_0121d03c(&local_e0,&local_40);
    local_d0 = (undefined4 *)local_c4;
    local_c8 = 0;
    local_c4[0] = 0;
    FUN_0121c688(&local_d0,&local_e0);
    local_50 = &DAT_002bc31a;
    if (local_d0 != (undefined4 *)0x0) {
      local_50 = local_d0;
    }
    uStack_38 = 0xb;
    local_40 = "forwardedTo";
    local_48 = local_c8;
                    /* try { // try from 0092fa44 to 0092fa53 has its CatchHandler @ 0092faf8 */
    FUN_006b67d8(lVar2,&local_40,&local_50);
    FUN_0121c4d4(&local_d0);
    FUN_0121c4d4(&local_e0);
    FUN_0121c4d4(auStack_f0);
    local_40 = "/builds/master/acrobits/libsoftphone/shared/Call/SipCall.cpp";
    uStack_38 = 0x11d0000003c;
                    /* try { // try from 0092fa8c to 0092fa97 has its CatchHandler @ 0092faf4 */
    (**(code **)(*param_1 + 0x270))(param_1,&local_40);
    FUN_008bf8bc(auStack_60);
    FUN_0121c4d4(auStack_70);
    FUN_0121c4d4(&local_80);
    FUN_008bf8bc(auStack_90);
    FUN_0121c4d4(auStack_a0);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c0);
    uVar1 = 1;
  }
  return uVar1;
}

