// rea decompile_all
// name: FUN_009c0660
// address: 0x9c0660
// body: available
// range: 0x9c0660-0x9c08c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c0660(undefined8 *param_1,long param_2)

{
  char cVar1;
  char *local_100;
  undefined4 local_f8;
  undefined *local_f0;
  undefined4 local_e8;
  undefined1 auStack_e0 [16];
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined4 *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined4 local_68;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  FUN_0121c350(&local_50,*(long *)(*(long *)(param_2 + 8) + 8) + 0xb0,0,0x7fffffff);
                    /* try { // try from 009c06a4 to 009c06b3 has its CatchHandler @ 009c0940 */
  FUN_0121c350(&local_60,*(long *)(*(long *)(param_2 + 8) + 8) + 0xc0,0,0x7fffffff);
  cVar1 = *(char *)(param_2 + 0xa1);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (cVar1 == '\0') {
    local_78 = 0x11;
    local_80 = "Accept:text/plain";
                    /* try { // try from 009c0704 to 009c070f has its CatchHandler @ 009c08c8 */
    FUN_0121d03c(param_1,&local_80);
  }
  else {
    local_68 = 0x17;
    local_70 = "Accept:application/json";
                    /* try { // try from 009c06e0 to 009c06eb has its CatchHandler @ 009c08d4 */
    FUN_0121d03c(param_1,&local_70);
  }
  local_88 = 1;
  local_90 = &DAT_002ad897;
                    /* try { // try from 009c0724 to 009c072f has its CatchHandler @ 009c091c */
  FUN_0121d03c(param_1,&local_90);
  local_38 = 0xe;
  local_40 = "Authorization:";
                    /* try { // try from 009c0744 to 009c074f has its CatchHandler @ 009c0918 */
  FUN_0121c414(auStack_e0,&local_40);
  local_40 = "";
  if (local_50 != (char *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 009c0770 to 009c077b has its CatchHandler @ 009c0908 */
  FUN_0121d03c(auStack_e0,&local_40);
  local_d0 = local_c4;
  local_c8 = 0;
  local_c4[0] = 0;
  FUN_0121c688(&local_d0,auStack_e0);
  local_38 = 1;
  local_40 = " ";
                    /* try { // try from 009c07b0 to 009c07bb has its CatchHandler @ 009c08f8 */
  FUN_0121d03c(&local_d0,&local_40);
  local_c0 = local_b4;
  local_b8 = 0;
  local_b4[0] = 0;
  FUN_0121c688(&local_c0,&local_d0);
  local_40 = "";
  if (local_60 != (char *)0x0) {
    local_40 = local_60;
  }
  local_38 = local_58;
                    /* try { // try from 009c07f4 to 009c07ff has its CatchHandler @ 009c08e8 */
  FUN_0121d03c(&local_c0,&local_40);
  local_b0 = (undefined4 *)local_a4;
  local_a8 = 0;
  local_a4[0] = 0;
  FUN_0121c688(&local_b0,&local_c0);
  local_a0 = &DAT_002bc31a;
  if (local_b0 != (undefined4 *)0x0) {
    local_a0 = local_b0;
  }
  local_98 = local_a8;
                    /* try { // try from 009c0838 to 009c0843 has its CatchHandler @ 009c08d8 */
  FUN_0121d03c(param_1,&local_a0);
  FUN_0121c4d4(&local_b0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(auStack_e0);
  if (*(char *)(param_2 + 0xa0) != '\0') {
    local_f0 = &DAT_002ad897;
    local_e8 = 1;
                    /* try { // try from 009c0878 to 009c0883 has its CatchHandler @ 009c08d0 */
    FUN_0121d03c(param_1,&local_f0);
    local_f8 = 0x1a;
    local_100 = "ConsistencyLevel: eventual";
                    /* try { // try from 009c0898 to 009c08a3 has its CatchHandler @ 009c08cc */
    FUN_0121d03c(param_1,&local_100);
  }
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_50);
  return;
}

