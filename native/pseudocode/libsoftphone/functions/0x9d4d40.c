// rea decompile_all
// name: FUN_009d4d40
// address: 0x9d4d40
// body: available
// range: 0x9d4d40-0x9d4ee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009d4d40(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined7 uStack_108;
  undefined1 local_101;
  undefined7 uStack_100;
  long *local_f8;
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  char local_69;
  
  plVar1 = *(long **)(param_3 + 0x28);
  uStack_100 = 0;
  local_f8 = (long *)0x0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_101 = 0;
  uStack_110 = 0;
  if (plVar1 != (long *)0x0) {
    local_f8 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_120);
  }
  if (*(char *)(param_2 + 0x7f) == '\0') {
                    /* try { // try from 009d4dac to 009d4dbf has its CatchHandler @ 009d4f34 */
    FUN_0121c350(auStack_f0,param_2 + 0x38,0,0x7fffffff);
                    /* try { // try from 009d4dc8 to 009d4dd7 has its CatchHandler @ 009d4f24 */
    FUN_0121c350(auStack_e0,param_2 + 0x48,0,0x7fffffff);
                    /* try { // try from 009d4de4 to 009d4df3 has its CatchHandler @ 009d4f14 */
    FUN_0121c350(auStack_d0,param_2 + 0x58,0,0x7fffffff);
                    /* try { // try from 009d4dfc to 009d4e0b has its CatchHandler @ 009d4f04 */
    FUN_0121c350(auStack_c0,param_2 + 0x68,0,0x7fffffff);
    uStack_70 = 0;
    local_69 = '\x01';
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_71 = 0;
    uStack_80 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
                    /* try { // try from 009d4e24 to 009d4e2f has its CatchHandler @ 009d4ef4 */
    FUN_008bcbd0(&local_b0,auStack_f0);
                    /* try { // try from 009d4e3c to 009d4e43 has its CatchHandler @ 009d4ee4 */
    (**(code **)*local_f8)(local_f8,&local_b0);
    if (local_69 == '\0') {
      FUN_0121c4d4(&uStack_80);
      FUN_0121c4d4(&local_90);
      FUN_0121c4d4(&uStack_a0);
      FUN_0121c4d4(&local_b0);
    }
    FUN_0121c4d4(auStack_c0);
    FUN_0121c4d4(auStack_d0);
    FUN_0121c4d4(auStack_e0);
    FUN_0121c4d4(auStack_f0);
  }
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 009d4ea4 to 009d4eab has its CatchHandler @ 009d4f48 */
    (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
  }
  FUN_009d53bc(&local_b0,param_2 + 0x28,param_3);
  *param_1 = uStack_a8;
  return;
}

