// rea decompile_all
// name: FUN_00e8b47c
// address: 0xe8b47c
// body: available
// range: 0xe8b47c-0xe8b59b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e8b47c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 undefined4 *param_5,undefined4 *param_6,undefined8 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined8 local_110;
  undefined1 *puStack_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined1 local_ec [4];
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [48];
  undefined1 auStack_68 [16];
  undefined8 local_58;
  
  pvVar3 = operator_new(0x4c0);
  local_58 = *param_4;
  *param_4 = 0;
  uVar1 = *param_5;
  uVar2 = *param_6;
                    /* try { // try from 00e8b4d0 to 00e8b4db has its CatchHandler @ 00e8b5c4 */
  FUN_0122ad9c(auStack_68,param_7);
  local_100 = 0;
  puStack_108 = local_fc;
  local_f8 = local_ec;
  local_fc[0] = 0;
  local_110 = 0;
  local_e8 = local_dc;
  local_f0 = 0;
  local_c8 = local_bc;
  local_ec[0] = 0;
  local_e0 = 0;
  local_b8 = local_ac;
  local_dc[0] = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c0 = 0;
  local_bc[0] = 0;
  local_b0 = 0;
  local_ac[0] = 0;
  local_a8 = 0;
  uStack_a0 = 0;
                    /* try { // try from 00e8b540 to 00e8b543 has its CatchHandler @ 00e8b5ac */
  FUN_0122c3b8(auStack_98);
                    /* try { // try from 00e8b544 to 00e8b563 has its CatchHandler @ 00e8b59c */
  FUN_00e75580(pvVar3,param_3,&local_58,uVar1,uVar2,auStack_68,&local_110);
  *param_1 = pvVar3;
  FUN_00dd3f0c(&local_110);
  thunk_FUN_0122acec(auStack_68);
  FUN_0092a3d0(&local_58);
  return;
}

