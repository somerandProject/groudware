// rea decompile_all
// name: FUN_00f7cdb4
// address: 0xf7cdb4
// body: available
// range: 0xf7cdb4-0xf7cee3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f7cdb4(undefined8 *param_1,undefined8 param_2,char *param_3,int param_4)

{
  size_t sVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte local_88 [16];
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  byte local_50 [16];
  void *local_40;
  
  if (param_4 == -1) {
    FUN_00f1c8c0(local_50,param_2);
    sVar1 = strlen(param_3);
                    /* try { // try from 00f7ce9c to 00f7cea7 has its CatchHandler @ 00f7cee4 */
    puVar3 = (undefined8 *)FUN_00f1cf34(local_50,param_3,sVar1);
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    param_1[2] = puVar3[2];
    param_1[1] = uVar5;
    *param_1 = uVar4;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    if ((local_50[0] & 1) == 0) {
      return;
    }
    local_78 = local_40;
  }
  else {
    FUN_00f7cf34(local_50,0x1e,10,&DAT_0026e17f,param_4);
    FUN_00f1c8c0(local_88,param_2);
    sVar1 = strlen(param_3);
                    /* try { // try from 00f7ce10 to 00f7ce1b has its CatchHandler @ 00f7cf18 */
    puVar2 = (ulong *)FUN_00f1cf34(local_88,param_3,sVar1);
    local_60 = (void *)puVar2[2];
    uStack_68 = puVar2[1];
    local_70 = *puVar2;
    puVar2[1] = 0;
    puVar2[2] = 0;
    *puVar2 = 0;
    sVar1 = strlen((char *)local_50);
                    /* try { // try from 00f7ce40 to 00f7ce4b has its CatchHandler @ 00f7cef8 */
    puVar3 = (undefined8 *)FUN_00f1cf34(&local_70,local_50,sVar1);
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    param_1[2] = puVar3[2];
    param_1[1] = uVar5;
    *param_1 = uVar4;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    if ((local_70 & 1) != 0) {
      operator_delete(local_60);
    }
    if ((local_88[0] & 1) == 0) {
      return;
    }
  }
  operator_delete(local_78);
  return;
}

