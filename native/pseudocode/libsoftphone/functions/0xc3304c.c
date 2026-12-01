// rea decompile_all
// name: FUN_00c3304c
// address: 0xc3304c
// body: available
// range: 0xc3304c-0xc331ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c3304c(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  char local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  char *local_40;
  undefined4 local_38;
  pthread_mutex_t *local_18;
  
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
  if ((param_3 & 1) != 0) {
                    /* try { // try from 00c33080 to 00c33087 has its CatchHandler @ 00c331bc */
    FUN_00c332a8(auStack_70);
    local_38 = 0x40;
    local_40 = "\n\n------------------------------------------------------------\n\n";
                    /* try { // try from 00c3309c to 00c330a7 has its CatchHandler @ 00c331ac */
    FUN_0121d03c(auStack_70,&local_40);
    local_60 = local_54;
    local_58 = 0;
    local_54[0] = '\0';
    FUN_0121c688(&local_60,auStack_70);
    FUN_0121cd54(&local_50,&local_60,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(auStack_70);
  }
                    /* try { // try from 00c330f0 to 00c330f7 has its CatchHandler @ 00c331f4 */
  FUN_0132b0e0(&local_18,param_2 + 8);
  local_38 = *(undefined4 *)(param_2 + 0x40);
  local_40 = "";
  if (*(char **)(param_2 + 0x38) != (char *)0x0) {
    local_40 = *(char **)(param_2 + 0x38);
  }
                    /* try { // try from 00c33118 to 00c33123 has its CatchHandler @ 00c331e4 */
  FUN_0121c414(&local_60,&local_40);
                    /* try { // try from 00c33124 to 00c33137 has its CatchHandler @ 00c331d4 */
  FUN_0121c350(auStack_80,&local_50,0,0x7fffffff);
  local_40 = "";
  if (local_60 != (char *)0x0) {
    local_40 = local_60;
  }
  local_38 = local_58;
                    /* try { // try from 00c33150 to 00c3315b has its CatchHandler @ 00c331c4 */
  FUN_0121d03c(auStack_80,&local_40);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  FUN_0121c688(param_1,auStack_80);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(&local_60);
                    /* try { // try from 00c3318c to 00c3318f has its CatchHandler @ 00c331c0 */
  pthread_mutex_unlock(local_18);
  FUN_0121c4d4(&local_50);
  return;
}

