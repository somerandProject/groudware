// rea decompile_all
// name: FUN_0088be7c
// address: 0x88be7c
// body: available
// range: 0x88be7c-0x88bfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0088be7c(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_88 [2];
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (((Softphone::IPC::ManagerUsecase::getValueMap()::map & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Softphone::IPC::ManagerUsecase::getValueMap()::map), iVar2 != 0))
  {
    local_88[0] = 0;
    local_38 = 7;
    local_40 = "General";
                    /* try { // try from 0088bf04 to 0088bf0b has its CatchHandler @ 0088c010 */
    FUN_0121c414(auStack_80,&local_40);
    local_70 = 1;
    local_40 = "Conferencing";
    local_38 = 0xc;
                    /* try { // try from 0088bf30 to 0088bf37 has its CatchHandler @ 0088bfec */
    FUN_0121c414(auStack_68,&local_40);
    local_58 = 2;
    local_40 = "Messaging";
    local_38 = 9;
                    /* try { // try from 0088bf60 to 0088bf67 has its CatchHandler @ 0088bfe8 */
    FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 0088bf68 to 0088bf7f has its CatchHandler @ 0088bfc8 */
    FUN_0088c028(&Softphone::IPC::ManagerUsecase::getValueMap()::map,local_88,3);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_68);
    FUN_0121c4d4(auStack_80);
    __cxa_atexit(FUN_0088c0b8,&Softphone::IPC::ManagerUsecase::getValueMap()::map,&PTR_LOOP_013a9710
                );
    __cxa_guard_release(&Softphone::IPC::ManagerUsecase::getValueMap()::map);
  }
  uVar1 = DAT_01456c20;
  *param_1 = Softphone::IPC::ManagerUsecase::getValueMap()::map;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

