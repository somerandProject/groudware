// rea decompile_all
// name: cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onGetJoinAttempts
// address: 0x83bd9c
// body: available
// range: 0x83bd9c-0x83bf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onGetJoinAttempts(java::lang::Array<cz::acrobits::softphone::chime::data::ChimeMeetingAttempt>
   const&, cz::acrobits::softphone::chime::data::PageInfo const&,
   cz::acrobits::softphone::chime::data::StatusInfo const&) */

void __thiscall
cz::acrobits::softphone::chime::handler::callback::MeetingHandlerCallback::onGetJoinAttempts
          (MeetingHandlerCallback *this,Array *param_1,PageInfo *param_2,StatusInfo *param_3)

{
  StatusInfo aSStack_110 [8];
  undefined8 *local_108;
  undefined1 auStack_f8 [16];
  PageInfo aPStack_e8 [8];
  undefined8 *local_e0;
  undefined1 auStack_d0 [16];
  undefined **local_c0;
  undefined **local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  long local_a0;
  undefined1 auStack_98 [24];
  undefined **local_80;
  undefined8 local_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 local_38;
  
  local_78 = 0;
  local_80 = &PTR_FUN_013f7730;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
  local_b0 = *(undefined8 *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 8);
  local_a0 = *(long *)(param_1 + *(long *)(*(long *)param_1 + -0x18) + 0x18);
  if (local_a0 != 0) {
    *(int *)(local_a0 + 4) = *(int *)(local_a0 + 4) + 1;
  }
  local_a8 = &PTR_FUN_013a97c0;
  local_c0 = &PTR_LAB_013c3700;
  local_b8 = &PTR_LAB_013c3728;
                    /* try { // try from 0083be4c to 0083be57 has its CatchHandler @ 0083bf74 */
  data::PageInfo::PageInfo(aPStack_e8,param_2);
                    /* try { // try from 0083be58 to 0083be63 has its CatchHandler @ 0083bf4c */
  data::StatusInfo::StatusInfo(aSStack_110,param_3);
                    /* try { // try from 0083be64 to 0083be87 has its CatchHandler @ 0083bf28 */
  FUN_00841fb4(&local_80,auStack_98,&local_c0,aPStack_e8,aSStack_110);
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(auStack_f8);
  local_e0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_d0);
  local_b8 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_a8);
                    /* try { // try from 0083bec4 to 0083becf has its CatchHandler @ 0083bf1c */
  FUN_0064f3cc(this + *(long *)(*(long *)this + -0x18),&DAT_01451198,auStack_98);
  local_38 = 0;
  FUN_0064f074(auStack_98,&local_38,3);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  return;
}

