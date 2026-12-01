// rea decompile_all
// name: FUN_012702f0
// address: 0x12702f0
// body: available
// range: 0x12702f0-0x1270407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012702f0(undefined8 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  char *pcVar2;
  char *local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined **local_60;
  undefined8 *local_58;
  undefined **local_50;
  char *local_48;
  
  pcVar2 = *(char **)(param_3 + 0x18);
  local_58 = &DAT_014a2be8;
  local_48 = pcVar2;
  if (pcVar2 == (char *)0x0) {
    uVar1 = 0;
    local_50 = &PTR_FUN_013a97c0;
    local_68 = &PTR_LAB_013aba80;
    local_60 = &PTR_LAB_013abaa8;
  }
  else {
    *(int *)(pcVar2 + 4) = *(int *)(pcVar2 + 4) + 1;
    local_50 = &PTR_FUN_013a97c0;
    local_68 = &PTR_LAB_013aba80;
    local_60 = &PTR_LAB_013abaa8;
    if (*pcVar2 == '\0') {
                    /* try { // try from 01270388 to 0127038f has its CatchHandler @ 01270408 */
      uVar1 = FUN_01270520(param_2,&local_60);
      uVar1 = uVar1 ^ 1;
    }
    else {
      uVar1 = 0;
    }
  }
  local_70 = 0xca00000035;
  local_78 = "/builds/master/acrobits/ali/src/JNI/ali_jni_class.cpp";
                    /* try { // try from 012703b0 to 012703bf has its CatchHandler @ 0127040c */
  FUN_01270430(uVar1 & 1,*(undefined8 *)(param_3 + 8),param_2,&local_78);
  param_1[1] = pcVar2;
  if (pcVar2 != (char *)0x0) {
    *(int *)(pcVar2 + 4) = *(int *)(pcVar2 + 4) + 1;
  }
  *param_1 = &PTR_FUN_013a97c0;
  local_60 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_50);
  return;
}

