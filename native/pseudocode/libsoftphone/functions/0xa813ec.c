// rea decompile_all
// name: FUN_00a813ec
// address: 0xa813ec
// body: available
// range: 0xa813ec-0xa815c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a813ec(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined4 *local_80;
  int local_78;
  undefined1 auStack_70 [16];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined4 *local_40;
  undefined4 local_38;
  
  iVar1 = *(int *)(param_2 + 1);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (iVar1 != 0) {
    local_80 = &DAT_002bc31a;
    if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
      local_80 = (undefined4 *)*param_2;
    }
                    /* try { // try from 00a8143c to 00a8144b has its CatchHandler @ 00a815e8 */
    local_78 = iVar1;
    FUN_00a81634(auStack_70,&local_80,1);
                    /* try { // try from 00a8144c to 00a8145f has its CatchHandler @ 00a815dc */
    FUN_0121dcc0(auStack_70,0,0x22,1);
    local_60 = local_54;
    local_58 = 0;
    local_54[0] = 0;
    FUN_0121c688(&local_60,auStack_70);
    local_38 = 2;
    local_40 = (undefined4 *)&DAT_002c0613;
                    /* try { // try from 00a81494 to 00a8149f has its CatchHandler @ 00a815c8 */
    FUN_0121d03c(&local_60,&local_40);
    local_50 = (undefined4 *)local_44;
    local_48 = 0;
    local_44[0] = 0;
    FUN_0121c688(&local_50,&local_60);
    FUN_0121cd54(param_1,&local_50,0,0x7fffffff);
    FUN_0121c4d4(&local_50);
    FUN_0121c4d4(&local_60);
    FUN_0121c4d4(auStack_70);
  }
  local_a8 = *(undefined4 *)(param_2 + 3);
  local_b0 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_b0 = (undefined4 *)param_2[2];
  }
                    /* try { // try from 00a81504 to 00a81513 has its CatchHandler @ 00a8162c */
  FUN_00a81634(auStack_a0,&local_b0,0);
                    /* try { // try from 00a81514 to 00a81527 has its CatchHandler @ 00a81610 */
  FUN_0121dcc0(auStack_a0,0,0x3c,1);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = 0;
  FUN_0121c688(&local_90,auStack_a0);
                    /* try { // try from 00a81548 to 00a81557 has its CatchHandler @ 00a81600 */
  FUN_0121d138(&local_90,0x3e,1);
  local_50 = (undefined4 *)local_44;
  local_48 = 0;
  local_44[0] = 0;
  FUN_0121c688(&local_50,&local_90);
  local_40 = &DAT_002bc31a;
  if (local_50 != (undefined4 *)0x0) {
    local_40 = local_50;
  }
  local_38 = local_48;
                    /* try { // try from 00a81590 to 00a8159b has its CatchHandler @ 00a815f0 */
  FUN_0121d03c(param_1,&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_a0);
  return;
}

