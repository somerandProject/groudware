// rea decompile_all
// name: FUN_009be240
// address: 0x9be240
// body: available
// range: 0x9be240-0x9be43b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009be240(long *param_1,long param_2)

{
  void *pvVar1;
  long *plVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined7 uStack_120;
  long *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined7 uStack_f8;
  undefined1 local_f1;
  undefined7 uStack_f0;
  long *local_e8;
  undefined4 *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  undefined4 *local_c0;
  undefined4 local_b8;
  long *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined7 uStack_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  long *local_80;
  long *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  
  pvVar1 = operator_new(0x100);
  local_b8 = 0;
  local_c0 = &DAT_002bc31a;
                    /* try { // try from 009be284 to 009be28f has its CatchHandler @ 009be49c */
  (**(code **)(*param_1 + 0x18))(&local_e0,param_1);
  plVar2 = *(long **)(param_2 + 0x28);
  local_118 = (long *)0x0;
  local_d0 = &DAT_002bc31a;
  if (local_e0 != (undefined4 *)0x0) {
    local_d0 = local_e0;
  }
  local_c8 = local_d8;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  local_121 = 0;
  uStack_120 = 0;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 009be2d4 to 009be2d7 has its CatchHandler @ 009be45c */
    local_118 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_140);
  }
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  local_f1 = 0;
  uStack_f0 = 0;
  local_e8 = (long *)0x0;
  uStack_a0 = 0;
  local_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_89 = 0;
  uStack_88 = 0;
  local_80 = (long *)0x0;
  local_b0 = param_1;
  if (local_118 == (long *)0x0) {
    local_48 = (long *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    local_78 = param_1;
  }
  else {
                    /* try { // try from 009be324 to 009be327 has its CatchHandler @ 009be454 */
    local_80 = (long *)(**(code **)(*local_118 + 8))(local_118,&local_a8);
    local_48 = (long *)0x0;
    local_78 = local_b0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_51 = 0;
    uStack_50 = 0;
    if (local_80 != (long *)0x0) {
                    /* try { // try from 009be354 to 009be357 has its CatchHandler @ 009be43c */
      local_48 = (long *)(**(code **)(*local_80 + 8))(local_80,&local_70);
    }
  }
                    /* try { // try from 009be374 to 009be37b has its CatchHandler @ 009be474 */
  local_e8 = (long *)FUN_009c21bc(&local_78);
  if (local_48 != (long *)0x0) {
                    /* try { // try from 009be39c to 009be39f has its CatchHandler @ 009be450 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  if (local_80 != (long *)0x0) {
                    /* try { // try from 009be3bc to 009be3bf has its CatchHandler @ 009be44c */
    (**(code **)(*local_80 + 0x18))(local_80,&local_a8);
  }
                    /* try { // try from 009be3c0 to 009be3d7 has its CatchHandler @ 009be464 */
  FUN_009c15d0(pvVar1,param_1,&local_c0,&local_d0,&local_110);
  if (local_e8 != (long *)0x0) {
                    /* try { // try from 009be3e8 to 009be3ef has its CatchHandler @ 009be448 */
    (**(code **)(*local_e8 + 0x18))(local_e8,&local_110);
    local_e8 = (long *)0x0;
  }
  if (local_118 != (long *)0x0) {
                    /* try { // try from 009be40c to 009be40f has its CatchHandler @ 009be444 */
    (**(code **)(*local_118 + 0x18))(local_118,&local_140);
    local_118 = (long *)0x0;
  }
  FUN_0121c4d4(&local_e0);
  FUN_009be4ec(pvVar1);
  return;
}

