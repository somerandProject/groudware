// rea decompile_all
// name: Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeysBase::getCallSurveyWebService
// address: 0x8d28b4
// body: available
// range: 0x8d28b4-0x8d2bdf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeysBase::getCallSurveyWebService() */

void Softphone::Gui::Context<Softphone::AndroidContext>::PrefKeysBase::getCallSurveyWebService(void)

{
  long in_x0;
  undefined4 *local_140;
  undefined4 local_138;
  undefined4 *local_130;
  undefined4 local_128;
  undefined4 *local_120;
  undefined4 local_118;
  undefined4 *local_110;
  undefined4 local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  (**(code **)(*(long *)(in_x0 + 0x7610) + 0x18))(&local_60,in_x0 + 0x7610);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_80,&local_50);
  local_70 = &DAT_002bc31a;
  if (local_80 != (undefined4 *)0x0) {
    local_70 = local_80;
  }
  local_68 = local_78;
                    /* try { // try from 008d2940 to 008d296b has its CatchHandler @ 008d2c50 */
  (**(code **)(*(long *)(in_x0 + 0x76b0) + 0x18))(&local_60,in_x0 + 0x76b0);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_a0,&local_50);
  local_90 = &DAT_002bc31a;
  if (local_a0 != (undefined4 *)0x0) {
    local_90 = local_a0;
  }
  local_88 = local_98;
                    /* try { // try from 008d2994 to 008d29bf has its CatchHandler @ 008d2c48 */
  (**(code **)(*(long *)(in_x0 + 0x7700) + 0x18))(&local_60,in_x0 + 0x7700);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_c0,&local_50);
  local_b0 = &DAT_002bc31a;
  if (local_c0 != (undefined4 *)0x0) {
    local_b0 = local_c0;
  }
  local_a8 = local_b8;
                    /* try { // try from 008d29e8 to 008d2a13 has its CatchHandler @ 008d2c40 */
  (**(code **)(*(long *)(in_x0 + 0x7750) + 0x18))(&local_60,in_x0 + 0x7750);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_e0,&local_50);
  local_d0 = &DAT_002bc31a;
  if (local_e0 != (undefined4 *)0x0) {
    local_d0 = local_e0;
  }
  local_c8 = local_d8;
                    /* try { // try from 008d2a3c to 008d2a67 has its CatchHandler @ 008d2c14 */
  (**(code **)(*(long *)(in_x0 + 0x7660) + 0x18))(&local_60,in_x0 + 0x7660);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_100,&local_50);
  local_f0 = &DAT_002bc31a;
  if (local_100 != (undefined4 *)0x0) {
    local_f0 = local_100;
  }
  local_e8 = local_f8;
  FUN_00800a8c(&local_f0);
                    /* try { // try from 008d2a9c to 008d2aab has its CatchHandler @ 008d2c04 */
  (**(code **)(*(long *)(in_x0 + 0x7840) + 0x18))(&local_50,in_x0 + 0x7840);
  FUN_009cbc30(&local_50);
                    /* try { // try from 008d2ac0 to 008d2aeb has its CatchHandler @ 008d2c00 */
  (**(code **)(*(long *)(in_x0 + 0x77a0) + 0x18))(&local_60,in_x0 + 0x77a0);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_120,&local_50);
  local_110 = &DAT_002bc31a;
  if (local_120 != (undefined4 *)0x0) {
    local_110 = local_120;
  }
  local_108 = local_118;
                    /* try { // try from 008d2b14 to 008d2b3f has its CatchHandler @ 008d2bf0 */
  (**(code **)(*(long *)(in_x0 + 0x77f0) + 0x18))(&local_60,in_x0 + 0x77f0);
  local_48 = local_58;
  local_50 = local_60;
  local_60 = 0;
  local_58 = 0;
  FUN_0121c414(&local_140,&local_50);
  local_130 = &DAT_002bc31a;
  if (local_140 != (undefined4 *)0x0) {
    local_130 = local_140;
  }
  local_128 = local_138;
                    /* try { // try from 008d2b60 to 008d2b8f has its CatchHandler @ 008d2be0 */
  FUN_00800870();
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_120);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_e0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_80);
  return;
}

