// rea decompile_all
// name: FUN_00c2cf0c
// address: 0xc2cf0c
// body: available
// range: 0xc2cf0c-0xc2d037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c2cf0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  undefined4 *local_80;
  uint local_78;
  long local_70;
  undefined4 local_68;
  undefined **local_60;
  long local_58;
  int local_50;
  char *local_48;
  undefined4 local_40;
  long local_38;
  
  local_48 = "tryingTone";
  local_40 = 10;
  FUN_00c2ce44(&local_38,param_3,&local_48);
  if (*(int *)(local_38 + -4) != 0) {
    local_58 = local_38;
                    /* try { // try from 00c2cf64 to 00c2cf6b has its CatchHandler @ 00c2d040 */
    local_50 = *(int *)(local_38 + -4);
    uVar2 = FUN_00c2e200(&local_58);
    if ((uVar2 & 1) != 0) {
      local_60 = &PTR_LAB_013e2cb0;
      local_68 = *(undefined4 *)(local_38 + -4);
      local_70 = local_38;
                    /* try { // try from 00c2cf8c to 00c2cf9f has its CatchHandler @ 00c2d038 */
      FUN_00c2e5fc(param_1,&local_60,&local_70,param_4);
      goto LAB_00c2cffc;
    }
  }
  puVar3 = (undefined4 *)PTR_s_periodic_sine_50ms_500_440Hz__si_0141b5b8;
  local_60 = &PTR_LAB_013e2cb0;
  if (PTR_s_periodic_sine_50ms_500_440Hz__si_0141b5b8 == (undefined *)0x0) {
    local_78 = 0;
    puVar3 = &DAT_002bc31a;
  }
  else {
                    /* try { // try from 00c2cfc0 to 00c2cfcb has its CatchHandler @ 00c2d03c */
    local_78 = __strlen_chk(PTR_s_periodic_sine_50ms_500_440Hz__si_0141b5b8,0xffffffffffffffff);
    local_78 = local_78 & ((int)local_78 >> 0x1f ^ 0xffffffffU);
  }
                    /* try { // try from 00c2cfe8 to 00c2cffb has its CatchHandler @ 00c2d044 */
  local_80 = puVar3;
  FUN_00c2e5fc(param_1,&local_60,&local_80,param_4);
LAB_00c2cffc:
  if (*(int *)(local_38 + -4) != 0) {
    iVar1 = FUN_013a0a00(0xffffffff,(void *)(local_38 + -8));
    if (iVar1 == 1) {
      operator_delete__((void *)(local_38 + -8));
    }
  }
  return;
}

