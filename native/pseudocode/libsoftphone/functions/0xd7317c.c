// rea decompile_all
// name: FUN_00d7317c
// address: 0xd7317c
// body: available
// range: 0xd7317c-0xd7330b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d7317c(undefined8 *param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  long *plVar3;
  char *local_f0;
  undefined4 local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  *param_1 = param_2;
  param_1[2] = 0;
  local_f0 = "AudioGroup";
  local_e8 = 10;
  plVar3 = param_1 + 1;
  *plVar3 = (long)param_1 + 0x14;
                    /* try { // try from 00d731c4 to 00d731d3 has its CatchHandler @ 00d73310 */
  FUN_0107199c(plVar3,&local_f0,param_1);
                    /* try { // try from 00d731d8 to 00d731df has its CatchHandler @ 00d7330c */
  FUN_0132b014(param_1 + 3);
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  param_1[10] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 00d7320c to 00d73237 has its CatchHandler @ 00d7331c */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Rtp_Audio.cpp",0x8f900000030,plVar3,0,
               uVar2);
  pcVar1 = local_f0;
  if (local_f0 != (char *)0x0) {
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00d7326c to 00d732cf has its CatchHandler @ 00d73324 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    pcVar1 = pcVar1 + 0x40;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x1e;
    local_a0 = "AudioIo::Session::Group::Group";
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
  }
  FUN_0109275c(&local_f0);
                    /* try { // try from 00d732d8 to 00d732ef has its CatchHandler @ 00d73318 */
  FUN_00d77ecc(param_1 + 0xd,2);
  FUN_00d6cac0(*param_1,param_1);
  return;
}

