// rea decompile_all
// name: FUN_01278a24
// address: 0x1278a24
// body: available
// range: 0x1278a24-0x1278b73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01278a24(char *param_1)

{
  ulong uVar1;
  long lVar2;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  undefined1 auStack_40 [16];
  undefined *local_30;
  undefined4 local_28;
  undefined8 local_8;
  
  if ((*(uint *)(param_1 + 0x10) & 0xfffffffe) == 2) {
                    /* try { // try from 01278a48 to 01278aab has its CatchHandler @ 01278b8c */
    FUN_01276238(param_1);
  }
  if (*param_1 == '\0') {
    switch(*(undefined4 *)(param_1 + 0x10)) {
    case 1:
    case 2:
      break;
    case 3:
      lVar2 = FUN_012e19c8(1);
      (**(code **)(**(long **)(lVar2 + 8) + 0xb8))
                (*(long **)(lVar2 + 8),*(undefined8 *)(param_1 + 8));
      break;
    case 4:
                    /* try { // try from 01278b34 to 01278b6f has its CatchHandler @ 01278b8c */
      lVar2 = FUN_012e19c8(1);
      (**(code **)(**(long **)(lVar2 + 8) + 0xb0))
                (*(long **)(lVar2 + 8),*(undefined8 *)(param_1 + 8));
      break;
    case 5:
      lVar2 = FUN_012e19c8(1);
      (**(code **)(**(long **)(lVar2 + 8) + 0x718))
                (*(long **)(lVar2 + 8),*(undefined8 *)(param_1 + 8));
      break;
    default:
      local_8 = *(undefined8 *)(param_1 + 8);
      local_60 = "/builds/master/acrobits/ali/src/JNI/ali_jni_holderdata.cpp";
      local_58 = 0x770000003a;
                    /* try { // try from 01278ad0 to 01278b13 has its CatchHandler @ 01278b88 */
      uVar1 = FUN_013070a4(3);
      if ((uVar1 & 1) != 0) {
        local_30 = &DAT_0028392d;
        local_28 = 3;
        local_50 = "HolderData: Unknown reference type for %{}, leaked!";
        local_48 = 0x33;
        FUN_00932800(auStack_40,&local_50,&local_8);
                    /* try { // try from 01278b14 to 01278b27 has its CatchHandler @ 01278b74 */
        FUN_013070c4(&local_60,3,&local_30,auStack_40);
        FUN_0121c4d4(auStack_40);
      }
    }
  }
  return;
}

