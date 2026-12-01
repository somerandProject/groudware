// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent
// address: 0x868220
// body: available
// range: 0x868220-0x868517 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent(Softphone::Calendar::Provider::CalendarEvent*)
    */

void __thiscall
cz::acrobits::softphone::chime::calendar::data::ChimeCalendarEvent::ChimeCalendarEvent
          (ChimeCalendarEvent *this,CalendarEvent *param_1)

{
  ChimeCalendarEvent *pCVar1;
  long local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [16];
  undefined8 local_e8;
  undefined1 auStack_e0 [8];
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined1 auStack_98 [16];
  undefined8 *local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  long local_70;
  
  local_b8 = *(undefined8 *)(param_1 + 0x58);
  FUN_012db140(&local_b0,&local_b8);
  local_e8 = *(undefined8 *)(param_1 + 0x60);
                    /* try { // try from 00868264 to 0086826f has its CatchHandler @ 008685a0 */
  FUN_012db140(auStack_e0,&local_e8);
                    /* try { // try from 00868274 to 00868283 has its CatchHandler @ 0086857c */
  FUN_00867758(&local_118,param_1 + 0x68);
                    /* try { // try from 008682a4 to 008682d3 has its CatchHandler @ 00868558 */
  FUN_00867bf8(&local_88,&DAT_01453158,param_1 + 8,param_1 + 0x18,param_1 + 0x28,param_1 + 0x38,
               param_1 + 0x48,&local_b0,auStack_e0,(long)&local_118 + *(long *)(local_118 + -0x20));
  *(undefined8 **)(this + 0x88) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x90) = local_80;
  *(long *)(this + 0xa0) = local_70;
  if (local_70 != 0) {
    *(int *)(local_70 + 4) = *(int *)(local_70 + 4) + 1;
  }
  local_88 = &DAT_013a97e0;
  *(undefined ***)(this + 0x98) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_78);
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(auStack_f8);
  local_d8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_c8);
  local_a8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_98);
  *(undefined8 **)(this + 0x10) = &DAT_014531a8;
  pCVar1 = this + 0x88;
  *(undefined ***)pCVar1 = &PTR_LAB_013c4ea0;
  *(undefined ***)this = &PTR_LAB_013c4e78;
  *(ChimeCalendarEvent **)(this + 8) = pCVar1;
  *(ChimeCalendarEvent **)(this + 0x18) = pCVar1;
  *(undefined8 **)(this + 0x20) = &DAT_014531f0;
  *(ChimeCalendarEvent **)(this + 0x28) = pCVar1;
  *(ChimeCalendarEvent **)(this + 0x38) = pCVar1;
  *(undefined8 **)(this + 0x30) = &DAT_01453238;
  *(ChimeCalendarEvent **)(this + 0x48) = pCVar1;
  *(ChimeCalendarEvent **)(this + 0x58) = pCVar1;
  *(undefined8 **)(this + 0x40) = &DAT_01453280;
  *(ChimeCalendarEvent **)(this + 0x68) = pCVar1;
  *(ChimeCalendarEvent **)(this + 0x78) = pCVar1;
  *(undefined8 **)(this + 0x50) = &DAT_014532c8;
  *(undefined8 **)(this + 0x60) = &DAT_01453310;
  *(undefined8 **)(this + 0x70) = &DAT_01453358;
  *(undefined8 **)(this + 0x80) = &DAT_014533a0;
                    /* try { // try from 00868418 to 0086844f has its CatchHandler @ 008685c0 */
  FUN_0067d75c(this + 8,param_1 + 8);
  FUN_0067d75c(this + 0x18,param_1 + 0x18);
  FUN_0067d75c(this + 0x28,param_1 + 0x28);
  FUN_0067d75c(this + 0x38,param_1 + 0x38);
  FUN_0067d75c(this + 0x48,param_1 + 0x48);
  local_b0 = *(undefined8 *)(param_1 + 0x58);
                    /* try { // try from 00868458 to 00868463 has its CatchHandler @ 00868554 */
  FUN_012db140(&local_118,&local_b0);
                    /* try { // try from 00868464 to 0086847b has its CatchHandler @ 0086853c */
  FUN_00869fb0(this + 0x58,&local_118);
  local_110 = &DAT_013a97e0;
  FUN_0126cb58(auStack_100);
  local_b0 = *(undefined8 *)(param_1 + 0x60);
                    /* try { // try from 00868494 to 0086849f has its CatchHandler @ 00868538 */
  FUN_012db140(&local_118,&local_b0);
                    /* try { // try from 008684a0 to 008684af has its CatchHandler @ 00868534 */
  FUN_00869fb0(this + 0x68,&local_118);
  local_110 = &DAT_013a97e0;
  FUN_0126cb58(auStack_100);
                    /* try { // try from 008684c0 to 008684cf has its CatchHandler @ 00868530 */
  FUN_00867758(&local_118,param_1 + 0x68);
                    /* try { // try from 008684dc to 008684e3 has its CatchHandler @ 00868518 */
  FUN_0086a1dc(this + 0x78,(long)&local_118 + *(long *)(local_118 + -0x20));
  local_108 = &DAT_013a97e0;
  FUN_0126cb58(auStack_f8);
  return;
}

