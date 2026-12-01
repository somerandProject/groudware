// rea decompile_all
// name: FUN_00b5d074
// address: 0xb5d074
// body: available
// range: 0xb5d074-0xb5d22f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b5d074(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *local_70;
  undefined8 uStack_68;
  char *local_60;
  undefined4 local_58;
  
  *param_1 = &PTR_FUN_013daa08;
  FUN_007fb294(param_1 + 1,param_3);
  local_60 = (char *)*param_4;
  local_58 = *(undefined4 *)(param_4 + 1);
                    /* try { // try from 00b5d0cc to 00b5d0d7 has its CatchHandler @ 00b5d29c */
  FUN_0121c414(param_1 + 0x11,&local_60);
  local_58 = 7;
  local_60 = "account";
                    /* try { // try from 00b5d0ec to 00b5d0f3 has its CatchHandler @ 00b5d28c */
  local_70 = (undefined1 *)FUN_0121b4a8(&local_60);
                    /* try { // try from 00b5d0fc to 00b5d107 has its CatchHandler @ 00b5d258 */
  FUN_0122c578(param_1 + 0x13,&local_70);
  if (*(int *)(local_70 + -4) != 0) {
    puVar2 = local_70 + -8;
    iVar1 = FUN_013a0a00(0xffffffff,puVar2);
    if (iVar1 == 1) {
      operator_delete__(puVar2);
    }
  }
  *(undefined4 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((long)param_1 + 0xdc) = 0;
  param_1[0x1a] = (undefined1 *)((long)param_1 + 0xdc);
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  local_70 = (undefined1 *)((long)&uStack_68 + 4);
  *(undefined8 *)((long)param_1 + 0xff) = 0;
  param_1[0x21] = 0;
  *(undefined4 *)((long)param_1 + 0x114) = 0;
  uStack_68 = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  local_60 = "WebServiceAgent";
  local_58 = 0xf;
                    /* try { // try from 00b5d198 to 00b5d1a7 has its CatchHandler @ 00b5d230 */
  FUN_0107199c(&local_70,&local_60,param_1);
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((long)param_1 + 0x134) = 0;
  param_1[0x25] = (undefined1 *)((long)param_1 + 0x134);
  FUN_0121c688(param_1 + 0x25,&local_70);
  FUN_0121c4d4(&local_70);
  param_1[0x27] = param_2;
  param_1[0x46] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  *(undefined8 *)((long)param_1 + 0x167) = 0;
  *(undefined8 *)((long)param_1 + 0x15f) = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  *(undefined8 *)((long)param_1 + 0x197) = 0;
  *(undefined8 *)((long)param_1 + 399) = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  *(undefined8 *)((long)param_1 + 0x1c7) = 0;
  *(undefined8 *)((long)param_1 + 0x1bf) = 0;
  *(undefined8 *)((long)param_1 + 0x1f7) = 0;
  *(undefined8 *)((long)param_1 + 0x1ef) = 0;
  *(undefined8 *)((long)param_1 + 0x227) = 0;
  *(undefined8 *)((long)param_1 + 0x21f) = 0;
  return;
}

