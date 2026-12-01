// rea decompile_all
// name: FUN_00be2b94
// address: 0xbe2b94
// body: available
// range: 0xbe2b94-0xbe2d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00be2b94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5)

{
  undefined8 uVar1;
  long *plVar2;
  long **pplVar3;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined7 uStack_130;
  long *local_128;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  undefined8 local_60;
  
  uVar1 = FUN_00bb8808();
  uStack_d8 = param_4[1];
  local_e0 = *param_4;
  local_128 = (long *)0x0;
  plVar2 = *(long **)(param_5 + 0x28);
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  uStack_140 = 0;
  local_131 = 0;
  uStack_130 = 0;
  if (plVar2 != (long *)0x0) {
    local_128 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_150);
  }
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  local_e8 = (long *)0x0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
  local_a8 = (long *)0x0;
  local_120 = param_2;
  if (local_128 == (long *)0x0) {
    pplVar3 = &local_68;
    uStack_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_71 = 0;
    uStack_80 = 0;
    local_a0 = param_2;
  }
  else {
                    /* try { // try from 00be2c2c to 00be2c33 has its CatchHandler @ 00be2d58 */
    local_a8 = (long *)(**(code **)(*local_128 + 0x10))(local_128,&local_d0);
    local_128 = (long *)0x0;
    uStack_70 = 0;
    local_a0 = local_120;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_71 = 0;
    uStack_80 = 0;
    local_68 = (long *)0x0;
    local_60 = local_120;
    if (local_a8 == (long *)0x0) goto LAB_00be2c90;
                    /* try { // try from 00be2c5c to 00be2c63 has its CatchHandler @ 00be2d40 */
    local_68 = (long *)(**(code **)(*local_a8 + 0x10))(local_a8,&local_90);
    pplVar3 = &local_a8;
  }
  local_60 = local_a0;
  *pplVar3 = (long *)0x0;
LAB_00be2c90:
                    /* try { // try from 00be2c94 to 00be2c9b has its CatchHandler @ 00be2d70 */
  local_e8 = (long *)FUN_00be3944(&local_90);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 00be2cb4 to 00be2cbb has its CatchHandler @ 00be2d54 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00be2cd0 to 00be2cd7 has its CatchHandler @ 00be2d50 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
  }
                    /* try { // try from 00be2cd8 to 00be2ceb has its CatchHandler @ 00be2d60 */
  FUN_00ad842c(param_1,uVar1,&local_e0,&local_110);
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 00be2cfc to 00be2d03 has its CatchHandler @ 00be2d4c */
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
    local_e8 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00be2d18 to 00be2d1f has its CatchHandler @ 00be2d48 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
  }
  return;
}

