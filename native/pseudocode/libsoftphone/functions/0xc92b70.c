// rea decompile_all
// name: FUN_00c92b70
// address: 0xc92b70
// body: available
// range: 0xc92b70-0xc92d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c92b70(uint param_1)

{
  char *pcVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  char *local_e0;
  undefined8 local_d8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  ulong uStack_58;
  undefined *local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  char *local_30;
  undefined8 uStack_28;
  
  lVar3 = DAT_0146aea0;
  if (DAT_0146aea0 == 0) {
    lVar3 = dlopen("libOpenSLES.so",2);
    DAT_0146aea0 = lVar3;
    if (lVar3 == 0) {
      local_e0 = (char *)dlerror();
      if (local_e0 == (char *)0x0) {
        uVar2 = 10;
        local_e0 = "<no error>";
      }
      else {
                    /* try { // try from 00c92bb8 to 00c92bbf has its CatchHandler @ 00c92d68 */
        uVar2 = __strlen_chk(local_e0,0xffffffffffffffff);
        uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
      }
      local_d8 = CONCAT44(local_d8._4_4_,uVar2);
      FUN_0121c414(&local_a0,&local_e0);
      local_b0 = &DAT_002bc31a;
      if (local_a0 != (undefined4 *)0x0) {
        local_b0 = local_a0;
      }
      local_e0 = "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp";
      local_a8 = local_98;
      local_d8 = 0xa50000004c;
                    /* try { // try from 00c92c20 to 00c92c2f has its CatchHandler @ 00c92d6c */
      FUN_00c92da0(param_1 & 1,&local_b0,&local_e0);
      local_30 = (char *)((long)&uStack_28 + 4);
      uStack_28 = 0;
                    /* try { // try from 00c92c3c to 00c92c67 has its CatchHandler @ 00c92d74 */
      uVar4 = FUN_0108f990(0);
      FUN_01092b54(&local_e0,
                   "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
                   0xa70000004c,&local_30,0,uVar4);
      FUN_0121c4d4(&local_30);
      pcVar1 = local_e0;
      if (local_e0 != (char *)0x0) {
        local_30 = (char *)0x0;
        uStack_28 = uStack_28 & 0xffffffff00000000;
        uStack_88 = 3;
        local_90 = &DAT_0029b1fb;
        uStack_48 = CONCAT44(uStack_84,3);
        local_40 = (undefined *)0x0;
        uStack_38 = 0;
        local_50 = &DAT_0029b1fb;
                    /* try { // try from 00c92ca4 to 00c92d07 has its CatchHandler @ 00c92d84 */
        FUN_0117da1c(&local_30,&local_40,&local_90,&local_50);
        pcVar1 = pcVar1 + 0x40;
        uStack_58 = uStack_28;
        local_60 = local_30;
        FUN_0117db64(pcVar1,&local_60);
        uStack_78 = CONCAT44(uStack_34,uStack_38);
        local_68 = 0xd;
        local_70 = "dlopen failed";
        local_80 = local_40;
        FUN_0117d7a0(pcVar1,&local_70,&local_80);
        FUN_0117dc58(pcVar1,&local_90);
        local_40 = &DAT_0029b1fb;
        uStack_28 = CONCAT44(uStack_28._4_4_,5);
        local_30 = "error";
        uStack_38 = 3;
                    /* try { // try from 00c92d28 to 00c92d3b has its CatchHandler @ 00c92d64 */
        FUN_008ad3f0(&local_e0,&local_30,&local_40,&local_a0);
      }
      FUN_0109275c(&local_e0);
      FUN_0121c4d4(&local_a0);
      lVar3 = 0;
    }
  }
  return lVar3;
}

