// rea decompile_all
// name: FUN_00c97118
// address: 0xc97118
// body: available
// range: 0xc97118-0xc97283 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c97118(long param_1)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  long local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long local_60;
  undefined8 uStack_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined ***local_28;
  
  if ((*(char *)(param_1 + 0x62) == '\0') || (*(char *)(param_1 + 0x61) != '\0')) {
    local_60 = (long)&uStack_58 + 4;
    uStack_58 = 0;
                    /* try { // try from 00c971a0 to 00c971cb has its CatchHandler @ 00c9729c */
    uVar2 = FUN_0108f990(0);
    FUN_01092c1c(&local_50,
                 "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                 0x1e20000004c,&local_60,0,uVar2);
    FUN_0121c4d4(&local_60);
    if (local_50 != (undefined **)0x0) {
      local_60 = 0;
      uStack_58 = uStack_58 & 0xffffffff00000000;
      uStack_b8 = 3;
      local_c0 = &DAT_0029b1fb;
      uStack_78 = CONCAT44(uStack_b4,3);
      local_70 = 0;
      uStack_68 = 0;
      local_80 = &DAT_0029b1fb;
                    /* try { // try from 00c97208 to 00c9726b has its CatchHandler @ 00c972b0 */
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = local_50 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_98 = 0x20;
      local_a0 = "VoiceUnit running can\'t dispose.";
      local_b0 = local_70;
      FUN_0117d7a0(ppuVar1,&local_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
    }
    FUN_0109275c(&local_50);
  }
  else {
    *(undefined1 *)(param_1 + 0x60) = 0;
    FUN_00c9852c(param_1);
    FUN_00c98720(param_1);
    local_28 = &local_50;
    uStack_30 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_31 = 0;
    local_50 = &PTR_LAB_013e3160;
    uStack_48 = 0;
                    /* try { // try from 00c97170 to 00c97177 has its CatchHandler @ 00c97288 */
    FUN_00c9faec(*(undefined8 *)(param_1 + 0x170),&local_50);
    if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00c97188 to 00c9718f has its CatchHandler @ 00c97284 */
      (*(code *)(*local_28)[3])(local_28,&local_50);
    }
  }
  return;
}

