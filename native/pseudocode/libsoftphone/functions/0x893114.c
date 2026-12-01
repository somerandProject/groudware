// rea decompile_all
// name: FUN_00893114
// address: 0x893114
// body: available
// range: 0x893114-0x893333 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00893114(undefined8 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_e8 [2];
  undefined1 auStack_e0 [16];
  undefined4 local_d0;
  undefined1 auStack_c8 [16];
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  undefined4 local_88;
  undefined1 auStack_80 [16];
  undefined4 local_70;
  undefined1 auStack_68 [16];
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  if (((Softphone::Contacts::ContactPicker::Usecase::getValueMap()::map & 1) == 0) &&
     (iVar2 = __cxa_guard_acquire(&Softphone::Contacts::ContactPicker::Usecase::getValueMap()::map),
     iVar2 != 0)) {
    local_e8[0] = 0;
    local_38 = 0x1d;
    local_40 = "AcrobitsMessagingDirectPicker";
                    /* try { // try from 0089319c to 008931a3 has its CatchHandler @ 008933bc */
    FUN_0121c414(auStack_e0,&local_40);
    local_d0 = 1;
    local_40 = "AcrobitsMessagingGroupPicker";
    local_38 = 0x1c;
                    /* try { // try from 008931c8 to 008931cf has its CatchHandler @ 00893388 */
    FUN_0121c414(auStack_c8,&local_40);
    local_38 = 0x1c;
    local_b8 = 2;
    local_40 = "GenericMessagingDirectPicker";
                    /* try { // try from 008931f4 to 008931fb has its CatchHandler @ 00893384 */
    FUN_0121c414(auStack_b0,&local_40);
    local_a0 = 3;
    local_40 = "GenericMessagingGroupPicker";
    local_38 = 0x1b;
                    /* try { // try from 00893220 to 00893227 has its CatchHandler @ 00893380 */
    FUN_0121c414(auStack_98,&local_40);
    local_88 = 4;
    local_40 = "IPCDirectPicker";
    local_38 = 0xf;
                    /* try { // try from 00893250 to 00893257 has its CatchHandler @ 0089337c */
    FUN_0121c414(auStack_80,&local_40);
    local_70 = 5;
    local_40 = "IPCGroupPicker";
    local_38 = 0xe;
                    /* try { // try from 0089327c to 00893283 has its CatchHandler @ 00893378 */
    FUN_0121c414(auStack_68,&local_40);
    local_58 = 6;
    local_40 = "QuickDialPicker";
    local_38 = 0xf;
                    /* try { // try from 008932ac to 008932b3 has its CatchHandler @ 00893374 */
    FUN_0121c414(auStack_50,&local_40);
                    /* try { // try from 008932b4 to 008932cb has its CatchHandler @ 00893334 */
    FUN_008933c4(&Softphone::Contacts::ContactPicker::Usecase::getValueMap()::map,local_e8,7);
    FUN_0121c4d4(auStack_50);
    FUN_0121c4d4(auStack_68);
    FUN_0121c4d4(auStack_80);
    FUN_0121c4d4(auStack_98);
    FUN_0121c4d4(auStack_b0);
    FUN_0121c4d4(auStack_c8);
    FUN_0121c4d4(auStack_e0);
    __cxa_atexit(FUN_00893454,&Softphone::Contacts::ContactPicker::Usecase::getValueMap()::map,
                 &PTR_LOOP_013a9710);
    __cxa_guard_release(&Softphone::Contacts::ContactPicker::Usecase::getValueMap()::map);
  }
  uVar1 = DAT_01456e78;
  *param_1 = Softphone::Contacts::ContactPicker::Usecase::getValueMap()::map;
  *(undefined4 *)(param_1 + 1) = uVar1;
  return;
}

