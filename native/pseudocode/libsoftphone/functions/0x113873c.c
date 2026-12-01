// rea decompile_all
// name: FUN_0113873c
// address: 0x113873c
// body: available
// range: 0x113873c-0x1138863 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0113873c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5,long param_6,long param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  
  pvVar3 = operator_new(0xe0);
  uVar1 = *param_3;
  uVar2 = param_3[1];
  plVar4 = *(long **)(param_6 + 0x28);
  local_68 = (long *)0x0;
  uVar5 = *param_4;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 011387ac to 011387b3 has its CatchHandler @ 01138874 */
    local_68 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_90);
  }
  plVar4 = *(long **)(param_7 + 0x28);
  uStack_a0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_a1 = 0;
  uStack_b0 = 0;
  local_98 = (long *)0x0;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 011387d8 to 011387df has its CatchHandler @ 0113886c */
    local_98 = (long *)(**(code **)(*plVar4 + 8))(plVar4,&local_c0);
  }
                    /* try { // try from 011387e4 to 01138807 has its CatchHandler @ 0113887c */
  FUN_011388a0(pvVar3,uVar1,uVar2,uVar5,param_5,&local_90,&local_c0,param_8);
  *param_1 = pvVar3;
  if (local_98 != (long *)0x0) {
                    /* try { // try from 0113881c to 01138823 has its CatchHandler @ 01138868 */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 01138838 to 0113883f has its CatchHandler @ 01138864 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
  }
  return;
}

