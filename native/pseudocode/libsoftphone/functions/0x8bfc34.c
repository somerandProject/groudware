// rea decompile_all
// name: FUN_008bfc34
// address: 0x8bfc34
// body: available
// range: 0x8bfc34-0x8bfd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008bfc34(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_70 [2];
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (((Softphone::IPC::FileDataType::getValueMap()::map & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Softphone::IPC::FileDataType::getValueMap()::map), iVar2 != 0)) {
    local_70[0] = 0;
    local_38 = 6;
    local_40 = "base64";
                    /* try { // try from 008bfcbc to 008bfcc3 has its CatchHandler @ 008bfd68 */
    FUN_0121c414(auStack_68,&local_40);
    local_38 = 6;
    local_58 = 1;
    local_40 = "buffer";
                    /* try { // try from 008bfce0 to 008bfce7 has its CatchHandler @ 008bfd54 */
    FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 008bfce8 to 008bfcff has its CatchHandler @ 008bfd40 */
    FUN_008bfd80(&Softphone::IPC::FileDataType::getValueMap()::map,local_70,2);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_68);
    __cxa_atexit(FUN_008bfe10,&Softphone::IPC::FileDataType::getValueMap()::map,&PTR_LOOP_013a9710);
    __cxa_guard_release(&Softphone::IPC::FileDataType::getValueMap()::map);
  }
  uVar1 = DAT_01459460;
  *param_1 = Softphone::IPC::FileDataType::getValueMap()::map;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

