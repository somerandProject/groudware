// rea decompile_all
// name: FUN_00d9997c
// address: 0xd9997c
// body: available
// range: 0xd9997c-0xd99b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d9997c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  void *pvVar1;
  long lVar2;
  char *local_80;
  undefined4 local_78;
  void *local_70;
  void *local_68;
  undefined8 local_60;
  int local_58;
  undefined8 local_50;
  int local_48;
  
  local_80 = "AES_CM_HMAC_SHA1";
  local_68 = (void *)*param_2;
  *param_2 = 0;
  local_70 = (void *)*param_3;
  *param_3 = 0;
  local_78 = 0x10;
                    /* try { // try from 00d999c0 to 00d999cf has its CatchHandler @ 00d99b80 */
  FUN_00d99bd0(param_1,&local_68,&local_70,param_4,&local_80);
  pvVar1 = local_70;
  if (local_70 != (void *)0x0) {
    FUN_00d23b74(local_70);
    operator_delete(pvVar1);
  }
  pvVar1 = local_68;
  local_70 = (void *)0xffffffffffffffff;
  if (local_68 != (void *)0x0) {
    FUN_00d23b74(local_68);
    operator_delete(pvVar1);
  }
  *param_1 = &PTR_FUN_013e7000;
  lVar2 = param_1[10];
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  local_50 = *(undefined8 *)(lVar2 + 8);
  local_60 = *(undefined8 *)(lVar2 + 0x18);
  local_48 = *(int *)(lVar2 + 0x10) - (int)local_50;
  local_68 = (void *)0xffffffffffffffff;
  local_58 = *(int *)(lVar2 + 0x20) - (int)local_60;
                    /* try { // try from 00d99a84 to 00d99b67 has its CatchHandler @ 00d99b9c */
  FUN_00d96230(param_1,param_1 + 0xf,&local_50,&local_60,0);
  lVar2 = param_1[10];
  local_50 = *(undefined8 *)(lVar2 + 0x28);
  local_60 = *(undefined8 *)(lVar2 + 0x38);
  local_48 = *(int *)(lVar2 + 0x30) - (int)local_50;
  local_58 = *(int *)(lVar2 + 0x40) - (int)local_60;
  FUN_00d96230(param_1,param_1 + 0x16,&local_50,&local_60,0);
  lVar2 = param_1[0xc];
  local_50 = *(undefined8 *)(lVar2 + 8);
  local_60 = *(undefined8 *)(lVar2 + 0x18);
  local_48 = *(int *)(lVar2 + 0x10) - (int)local_50;
  local_58 = *(int *)(lVar2 + 0x20) - (int)local_60;
  FUN_00d9665c(param_1,param_1 + 0x1d,&local_50,&local_60,0);
  lVar2 = param_1[0xc];
  local_50 = *(undefined8 *)(lVar2 + 0x28);
  local_60 = *(undefined8 *)(lVar2 + 0x38);
  local_48 = *(int *)(lVar2 + 0x30) - (int)local_50;
  local_58 = *(int *)(lVar2 + 0x40) - (int)local_60;
  FUN_00d9665c(param_1,param_1 + 0x24,&local_50,&local_60,0);
  return;
}

