// rea decompile_all
// name: FUN_012ff89c
// address: 0x12ff89c
// body: available
// range: 0x12ff89c-0x12ffa37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_012ff89c(undefined4 param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  int iVar3;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (DAT_014aaea0 == (code *)0x0) {
    lVar1 = dlopen("libandroid.so",2);
    if (lVar1 == 0) {
      local_70 = 
      "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/net/NetworkStateObserver.cpp"
      ;
      local_80 = "Failed to open libandroid.so!";
      local_68 = 0x570000005d;
      local_78 = 0x1d;
      uVar2 = FUN_013070a4(4);
      if ((uVar2 & 1) != 0) {
        local_40 = "NetworkUtil";
        local_38 = 0xb;
        local_60 = "%{}";
        local_58 = 3;
        FUN_0064b160(auStack_50,&local_60,&local_80);
                    /* try { // try from 012ffa00 to 012ffa13 has its CatchHandler @ 012ffa38 */
        FUN_013070c4(&local_70,4,&local_40,auStack_50);
        FUN_0121c4d4(auStack_50);
      }
      return -1;
    }
    DAT_014aaea0 = (code *)dlsym(lVar1,"android_setsocknetwork");
  }
  local_80._0_4_ = -1;
  if (param_2 != 0) {
    local_80._0_4_ = (*DAT_014aaea0)(param_2,param_1);
    if ((int)local_80 == 0) {
      return 0;
    }
  }
  iVar3 = (int)local_80;
  local_68 = 0x620000005d;
  local_70 = 
  "/builds/master/acrobits/ali/src/Unix/Android/JNI/cz/acrobits/ali/net/NetworkStateObserver.cpp";
  uVar2 = FUN_013070a4(1);
  if ((uVar2 & 1) != 0) {
    local_40 = "NetworkUtil";
    local_38 = 0xb;
    local_60 = "Binding socket to network failed with result %{}";
    local_58 = 0x30;
    FUN_00652f40(auStack_50,&local_60,&local_80);
                    /* try { // try from 012ff96c to 012ff97f has its CatchHandler @ 012ffa3c */
    FUN_013070c4(&local_70,1,&local_40,auStack_50);
    FUN_0121c4d4(auStack_50);
    iVar3 = (int)local_80;
  }
  return iVar3;
}

