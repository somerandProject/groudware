// rea decompile_all
// name: FUN_00cff174
// address: 0xcff174
// body: available
// range: 0xcff174-0xcff373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cff174(undefined8 param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char *local_128;
  undefined4 local_120;
  undefined4 *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined4 *local_e8;
  undefined4 local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  
  local_50 = local_44;
  local_48 = 0;
  local_44[0] = 0;
                    /* try { // try from 00cff1ac to 00cff1bb has its CatchHandler @ 00cff378 */
  uVar2 = FUN_0121cbc8(&local_50,param_2 + 0x20,0,0x7fffffff);
  local_58 = 1;
  local_60 = &DAT_0027266e;
                    /* try { // try from 00cff1d0 to 00cff1ff has its CatchHandler @ 00cff38c */
  uVar2 = FUN_0121d03c(uVar2,&local_60);
  local_68 = *(undefined4 *)(param_2 + 0x38);
  local_70 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x30) != (undefined4 *)0x0) {
    local_70 = *(undefined4 **)(param_2 + 0x30);
  }
  uVar2 = FUN_0121d03c(uVar2,&local_70);
  local_78 = 7;
  local_80 = "/users/";
                    /* try { // try from 00cff214 to 00cff21b has its CatchHandler @ 00cff374 */
  FUN_0121d03c(uVar2,&local_80);
  local_c8 = 0;
  local_88 = *(undefined4 *)(param_2 + 0x48);
  local_c0 = 0;
  local_b8 = 0;
  local_90 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x40) != (undefined4 *)0x0) {
    local_90 = *(undefined4 **)(param_2 + 0x40);
  }
                    /* try { // try from 00cff240 to 00cff267 has its CatchHandler @ 00cff388 */
  puVar3 = (undefined8 *)FUN_01223c54(&local_c8);
  local_a0 = puVar3[2];
  uStack_a8 = puVar3[1];
  local_b0 = *puVar3;
  uVar2 = FUN_01223c70(&local_50,&local_90,&local_b0);
  local_d8 = &DAT_0027266e;
  local_d0 = 1;
                    /* try { // try from 00cff274 to 00cff29b has its CatchHandler @ 00cff384 */
  uVar2 = FUN_0121d03c(uVar2,&local_d8);
  local_e0 = *(undefined4 *)(param_2 + 0x58);
  local_e8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_2 + 0x50) != (undefined4 *)0x0) {
    local_e8 = *(undefined4 **)(param_2 + 0x50);
  }
  FUN_0121d03c(uVar2,&local_e8);
  uVar1 = local_48;
                    /* try { // try from 00cff2a4 to 00cff2ab has its CatchHandler @ 00cff390 */
  uVar2 = FUN_0122add0(param_3 + 0x10);
  local_108 = "/~~/resource-lists/list%5B@name=%22rcs%22%5D";
  local_100 = 0x2c;
                    /* try { // try from 00cff2c4 to 00cff2f3 has its CatchHandler @ 00cff380 */
  puVar3 = (undefined8 *)FUN_0121d03c(&local_50,&local_108);
  local_f0 = *(undefined4 *)(puVar3 + 1);
  local_f8 = &DAT_002bc31a;
  if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
    local_f8 = (undefined4 *)*puVar3;
  }
  FUN_00ce5298(uVar2,&local_f8);
                    /* try { // try from 00cff2f4 to 00cff30b has its CatchHandler @ 00cff390 */
  FUN_0121cf68(&local_50,uVar1,0);
  uVar2 = FUN_0122add0(param_3 + 0x10);
  local_128 = "/~~/resource-lists/list%5B@name=%22rcs_basic_spi_only%22%5D";
  local_120 = 0x3b;
                    /* try { // try from 00cff324 to 00cff353 has its CatchHandler @ 00cff37c */
  puVar3 = (undefined8 *)FUN_0121d03c(&local_50,&local_128);
  local_110 = *(undefined4 *)(puVar3 + 1);
  local_118 = &DAT_002bc31a;
  if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
    local_118 = (undefined4 *)*puVar3;
  }
  FUN_00ce5298(uVar2,&local_118);
  FUN_0121c4d4(&local_50);
  return;
}

