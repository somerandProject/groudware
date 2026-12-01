// rea decompile_all
// name: FUN_00c907ec
// address: 0xc907ec
// body: available
// range: 0xc907ec-0xc909a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c907ec(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined **local_90;
  undefined **local_88;
  undefined8 *local_80;
  undefined **local_78;
  long local_70;
  long local_68;
  undefined8 *local_60;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [8];
  long local_38;
  
  *param_1 = &PTR_LAB_013e2dd8;
  FUN_0121c350(param_1 + 1,param_2,0,0x7fffffff);
                    /* try { // try from 00c90830 to 00c9083f has its CatchHandler @ 00c90a24 */
  FUN_0121c350(param_1 + 3,param_2 + 2,0,0x7fffffff);
                    /* try { // try from 00c90848 to 00c90853 has its CatchHandler @ 00c90a14 */
  FUN_0121c350(param_1 + 5,param_2 + 4,0,0x7fffffff);
                    /* try { // try from 00c90854 to 00c9085f has its CatchHandler @ 00c90a0c */
  FUN_01302ca0(&local_68);
                    /* try { // try from 00c9086c to 00c9087f has its CatchHandler @ 00c909e0 */
  FUN_012702f0(auStack_40,&DAT_014a62b0,(long)&local_68 + *(long *)(local_68 + -0x18));
  local_80 = &DAT_014a62b0;
  local_70 = local_38;
  if (local_38 != 0) {
    *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
  }
  local_78 = &PTR_FUN_013a97c0;
  local_90 = &PTR_LAB_013bf168;
  local_88 = &PTR_LAB_013bf190;
  FUN_0126cb58(auStack_40);
  local_98 = *(undefined4 *)(param_2 + 3);
  local_a8 = *(undefined4 *)(param_2 + 1);
  local_a0 = &DAT_002bc31a;
  if ((undefined4 *)param_2[2] != (undefined4 *)0x0) {
    local_a0 = (undefined4 *)param_2[2];
  }
  local_b0 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_b0 = (undefined4 *)*param_2;
  }
                    /* try { // try from 00c908f8 to 00c9090b has its CatchHandler @ 00c909c4 */
  FUN_007dab64(&local_90,&local_a0,&local_b0);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
  if (*(int *)(param_2 + 5) != 0) {
                    /* try { // try from 00c90928 to 00c9092f has its CatchHandler @ 00c909ac */
    FUN_007dada4(&local_90);
    local_b8 = *(undefined4 *)(param_2 + 5);
    local_c0 = &DAT_002bc31a;
    if ((undefined4 *)param_2[4] != (undefined4 *)0x0) {
      local_c0 = (undefined4 *)param_2[4];
    }
                    /* try { // try from 00c90948 to 00c90957 has its CatchHandler @ 00c909a8 */
    FUN_007dbad4(&local_90,&local_c0);
    local_88 = (undefined **)&DAT_013a97e0;
    FUN_0126cb58(&local_78);
  }
                    /* try { // try from 00c90964 to 00c9096b has its CatchHandler @ 00c909c0 */
  FUN_007dada4(&local_90);
                    /* try { // try from 00c9096c to 00c90977 has its CatchHandler @ 00c909b0 */
  FUN_007db158(&local_90);
  local_88 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_78);
  local_60 = &DAT_013a97e0;
  FUN_0126cb58(auStack_50);
  return;
}

