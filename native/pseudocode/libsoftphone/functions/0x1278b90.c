// rea decompile_all
// name: FUN_01278b90
// address: 0x1278b90
// body: available
// range: 0x1278b90-0x1278e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01278b90(char *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined8 local_48;
  char *local_40;
  undefined4 local_38;
  
  if (*(long *)(param_1 + 8) == 0) {
    local_70 = "/builds/master/acrobits/ali/src/JNI/ali_jni_holderdata.cpp";
    local_80 = "HolderData: empty, upgrading denied!";
    local_68 = 0x940000003a;
    local_78 = 0x24;
    uVar3 = FUN_013070a4(3);
    if ((uVar3 & 1) == 0) {
      return;
    }
    local_38 = 3;
    local_58 = 3;
    local_40 = "JNI";
    local_60 = &DAT_0029b1fb;
    FUN_0064b160(&local_50,&local_60,&local_80);
                    /* try { // try from 01278d5c to 01278d6f has its CatchHandler @ 01278e18 */
    FUN_013070c4(&local_70,3,&local_40,&local_50);
  }
  else {
    if ((*(uint *)(param_1 + 0x10) & 0xfffffffe) == 2) {
      lVar1 = FUN_012e19c8(1);
      lVar1 = (**(code **)(**(long **)(lVar1 + 8) + 0xa8))
                        (*(long **)(lVar1 + 8),*(undefined8 *)(param_1 + 8));
      local_50 = "/builds/master/acrobits/ali/src/JNI/ali_jni_holderdata.cpp";
      local_48 = 0x9f0000003a;
      if (lVar1 == 0) {
        local_38 = 0x28;
        local_40 = "Internal error: upgrading nullptr holder";
        FUN_0126c8c4(&local_40,&local_50);
      }
      if (*(int *)(param_1 + 0x10) != 2) {
        lVar2 = FUN_012e19c8(1);
        (**(code **)(**(long **)(lVar2 + 8) + 0xb8))
                  (*(long **)(lVar2 + 8),*(undefined8 *)(param_1 + 8));
      }
      *(long *)(param_1 + 8) = lVar1;
      param_1[0x10] = '\x04';
      param_1[0x11] = '\0';
      param_1[0x12] = '\0';
      param_1[0x13] = '\0';
      if ((param_2 & 1) != 0) {
        FUN_01276238(param_1);
      }
      if (*param_1 == '\0') {
        return;
      }
      local_70 = "/builds/master/acrobits/ali/src/JNI/ali_jni_holderdata.cpp";
      local_80 = "HolderData: released before upgrade, unreleasing!";
      local_68 = 0xab0000003a;
      local_78 = 0x31;
      uVar3 = FUN_013070a4(3);
      if ((uVar3 & 1) != 0) {
        local_38 = 3;
        local_58 = 3;
        local_40 = "JNI";
        local_60 = &DAT_0029b1fb;
        FUN_0064b160(&local_50,&local_60,&local_80);
                    /* try { // try from 01278ccc to 01278cdf has its CatchHandler @ 01278e10 */
        FUN_013070c4(&local_70,3,&local_40,&local_50);
        FUN_0121c4d4(&local_50);
      }
      *param_1 = '\0';
      return;
    }
    local_70 = "/builds/master/acrobits/ali/src/JNI/ali_jni_holderdata.cpp";
    local_80 = "HolderData: non-local, upgrading denied!";
    local_68 = 0x990000003a;
    local_78 = 0x28;
    uVar3 = FUN_013070a4(3);
    if ((uVar3 & 1) == 0) {
      return;
    }
    local_38 = 3;
    local_58 = 3;
    local_40 = "JNI";
    local_60 = &DAT_0029b1fb;
    FUN_0064b160(&local_50,&local_60,&local_80);
                    /* try { // try from 01278de0 to 01278df3 has its CatchHandler @ 01278e14 */
    FUN_013070c4(&local_70,3,&local_40,&local_50);
  }
  FUN_0121c4d4(&local_50);
  return;
}

