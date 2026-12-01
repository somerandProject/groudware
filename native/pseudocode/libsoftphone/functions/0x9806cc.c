// rea decompile_all
// name: FUN_009806cc
// address: 0x9806cc
// body: available
// range: 0x9806cc-0x9808ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009806cc(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  char *local_50;
  undefined4 local_48;
  
  plVar4 = (long *)(param_1 + 0xb0);
  if (*plVar4 != 0) {
    FUN_00fc25d0();
  }
  lVar1 = param_1 + 0xc0;
  local_60 = (char *)((long)&local_58 + 4);
  local_58 = 0;
                    /* try { // try from 0098070c to 00980717 has its CatchHandler @ 0098093c */
  FUN_010816cc(lVar1,&local_60,*(undefined4 *)(param_1 + 0xd8));
  local_50 = "";
  if (local_60 != (char *)0x0) {
    local_50 = local_60;
  }
  local_48 = (undefined4)local_58;
                    /* try { // try from 00980738 to 0098073f has its CatchHandler @ 00980938 */
  FUN_012342e4(&local_50);
  FUN_0121c4d4(&local_60);
  if (*(long *)(param_1 + 0xb8) == 0) {
    local_70 = (char *)((long)&local_68 + 4);
    local_68 = 0;
                    /* try { // try from 009807d0 to 009807db has its CatchHandler @ 00980908 */
    FUN_010816cc(lVar1,&local_70,*(undefined4 *)(param_1 + 0xd8));
    local_60 = (char *)((long)&local_58 + 4);
    local_50 = "";
    if (local_70 != (char *)0x0) {
      local_50 = local_70;
    }
    local_58 = 0;
    local_48 = (undefined4)local_68;
                    /* try { // try from 00980800 to 0098080b has its CatchHandler @ 00980904 */
    FUN_0121d03c(&local_60,&local_50);
                    /* try { // try from 00980810 to 00980817 has its CatchHandler @ 00980900 */
    iVar2 = FUN_00fc428c(local_60,plVar4);
  }
  else {
    local_70 = (char *)((long)&local_68 + 4);
    local_68 = 0;
                    /* try { // try from 00980764 to 0098076f has its CatchHandler @ 00980924 */
    FUN_010816cc(lVar1,&local_70,*(undefined4 *)(param_1 + 0xd8));
    local_60 = (char *)((long)&local_58 + 4);
    local_50 = "";
    if (local_70 != (char *)0x0) {
      local_50 = local_70;
    }
    local_58 = 0;
    local_48 = (undefined4)local_68;
                    /* try { // try from 00980794 to 0098079f has its CatchHandler @ 00980910 */
    FUN_0121d03c(&local_60,&local_50);
                    /* try { // try from 009807b0 to 009807bb has its CatchHandler @ 0098090c */
    iVar2 = thunk_FUN_00fc4298(local_60,plVar4,6,*(undefined8 *)(**(long **)(param_1 + 0xb8) + 0x18)
                              );
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_70);
  if (iVar2 == 0) {
    local_48 = 0x18;
    local_50 = "PRAGMA synchronous = OFF";
    FUN_00b68814(param_1 + 0xa8,&local_50,0,0);
    local_48 = 0x18;
    local_50 = "PRAGMA foreign_keys = ON";
    FUN_00b68814(param_1 + 0xa8,&local_50,0,0);
    uVar3 = FUN_0097f958(param_1);
    if ((uVar3 & 1) != 0) {
      return 1;
    }
  }
  if (*plVar4 != 0) {
    FUN_00fc25d0();
  }
  local_60 = (char *)((long)&local_58 + 4);
  local_58 = 0;
                    /* try { // try from 009808ac to 009808b7 has its CatchHandler @ 00980934 */
  FUN_010816cc(lVar1,&local_60,*(undefined4 *)(param_1 + 0xd8));
  local_50 = "";
  if (local_60 != (char *)0x0) {
    local_50 = local_60;
  }
  local_48 = (undefined4)local_58;
                    /* try { // try from 009808d0 to 009808d7 has its CatchHandler @ 00980930 */
  FUN_012342e4(&local_50);
  FUN_0121c4d4(&local_60);
  *plVar4 = 0;
  return 0;
}

