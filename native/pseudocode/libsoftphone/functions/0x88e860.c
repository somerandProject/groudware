// rea decompile_all
// name: FUN_0088e860
// address: 0x88e860
// body: available
// range: 0x88e860-0x88e9db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0088e860(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_a0 [2];
  undefined1 auStack_98 [16];
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (((Softphone::IPC::LogMessageLevel::getValueMap()::map & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Softphone::IPC::LogMessageLevel::getValueMap()::map), iVar2 != 0)
     ) {
    local_a0[0] = 0;
    local_38 = 5;
    local_40 = "Debug";
                    /* try { // try from 0088e8e8 to 0088e8ef has its CatchHandler @ 0088ea30 */
    FUN_0121c414(auStack_98,&local_40);
    local_88 = 1;
    local_40 = "Info";
    local_38 = 4;
                    /* try { // try from 0088e914 to 0088e91b has its CatchHandler @ 0088ea0c */
    FUN_0121c414(auStack_80,&local_40);
    local_38 = 4;
    local_70 = 2;
    local_40 = "Warn";
                    /* try { // try from 0088e940 to 0088e947 has its CatchHandler @ 0088ea08 */
    FUN_0121c414(auStack_68,&local_40);
    local_58 = 3;
    local_40 = "Error";
    local_38 = 5;
                    /* try { // try from 0088e96c to 0088e973 has its CatchHandler @ 0088ea04 */
    FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 0088e974 to 0088e98b has its CatchHandler @ 0088e9dc */
    FUN_0088ea48(&Softphone::IPC::LogMessageLevel::getValueMap()::map,local_a0,4);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_68);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_98);
    __cxa_atexit(FUN_0088ed90,&Softphone::IPC::LogMessageLevel::getValueMap()::map,
                 &PTR_LOOP_013a9710);
    __cxa_guard_release(&Softphone::IPC::LogMessageLevel::getValueMap()::map);
  }
  uVar1 = DAT_01456e48;
  *param_1 = Softphone::IPC::LogMessageLevel::getValueMap()::map;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

