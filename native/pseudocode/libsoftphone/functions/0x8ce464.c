// rea decompile_all
// name: Rtp::Bridge::Controller::stopAudioIO
// address: 0x8ce464
// body: available
// range: 0x8ce464-0x8ce653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Rtp::Bridge::Controller::stopAudioIO() */

void __thiscall Rtp::Bridge::Controller::stopAudioIO(Controller *this)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  undefined **local_b0;
  undefined8 local_a8;
  undefined7 uStack_a0;
  undefined1 local_99;
  undefined7 uStack_98;
  bool local_91;
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  long local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined8 local_58;
  undefined *local_50;
  undefined4 local_48;
  undefined1 auStack_40 [16];
  char *local_30;
  undefined4 local_28;
  
  local_60 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/Rtp_Bridge_Controller.cpp";
  local_70 = "Stopping audio IO...";
  local_58 = 0xd200000058;
  local_68 = 0x14;
  uVar2 = FUN_013070a4(2);
  if ((uVar2 & 1) != 0) {
    local_30 = "RTP Bridge";
    local_28 = 10;
    local_50 = &DAT_0029b1fb;
    local_48 = 3;
    FUN_0064b160(auStack_40,&local_50,&local_70);
                    /* try { // try from 008ce4e8 to 008ce4fb has its CatchHandler @ 008ce67c */
    FUN_013070c4(&local_60,2,&local_30,auStack_40);
    FUN_0121c4d4(auStack_40);
  }
  if (*(int *)(this + 0x1f0) == 2) {
    (**(code **)(**(long **)(this + 0x168) + 0x18))();
  }
  plVar3 = *(long **)(this + 0x170);
  if (*(char *)((long)plVar3 + 0x21) != '\0' || (char)plVar3[4] != '\0') {
    (**(code **)(*plVar3 + 0x20))();
  }
  lVar4 = *(long *)(this + 0x1e8);
  if ((*(char *)(lVar4 + 0x61) != '\0') && (*(char *)(lVar4 + 0x62) == '\0')) {
    FUN_00c9a350(lVar4);
    lVar4 = *(long *)(this + 0x1e8);
  }
  local_88 = *(undefined8 *)(&DAT_014375b0 + *(long *)(DAT_014375a8 + -0x18));
  local_78 = *(long *)(&DAT_014375c0 + *(long *)(DAT_014375a8 + -0x18));
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_a8 = 0;
  uStack_a0 = 0;
  local_99 = 0;
  uStack_98 = 0;
  local_80 = &PTR_FUN_013a97c0;
  local_90 = &PTR_FUN_013b54f8;
  local_b0 = &PTR_FUN_013b54d0;
  local_91 = true;
  bVar1 = DAT_014375c7 == '\0';
  if (bVar1) {
                    /* try { // try from 008ce5dc to 008ce5eb has its CatchHandler @ 008ce654 */
    FUN_0121c350(&local_a8,&DAT_014375b0,0,0x7fffffff);
  }
  local_91 = !bVar1;
  local_b0 = &PTR_FUN_013b5450;
  local_90 = &PTR_FUN_013b5478;
                    /* try { // try from 008ce608 to 008ce617 has its CatchHandler @ 008ce690 */
  FUN_00c9f780(lVar4,&local_b0);
  FUN_012c2f94(&local_b0,&PTR_PTR_013b5490);
  local_90 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_80);
  return;
}

