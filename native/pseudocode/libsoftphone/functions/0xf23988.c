// rea decompile_all
// name: FUN_00f23988
// address: 0xf23988
// body: available
// range: 0xf23988-0xf23b23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf239d4 to 0xf1c8c0 FUN_00f1c8c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f23988(undefined8 *param_1,undefined8 param_2,char *param_3,long param_4)

{
  ulong *puVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte local_c8 [16];
  void *local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  byte local_78 [16];
  void *local_68;
  
  if (param_4 == 0) {
    FUN_00f1c8c0(local_78,param_2);
    sVar2 = strlen(param_3);
                    /* try { // try from 00f239f0 to 00f239fb has its CatchHandler @ 00f23b8c */
    puVar3 = (undefined8 *)FUN_00f1cf34(local_78,param_3,sVar2);
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    param_1[2] = puVar3[2];
    param_1[1] = uVar5;
    *param_1 = uVar4;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    if ((local_78[0] & 1) == 0) {
      return;
    }
  }
  else {
    if (param_4 == -1) {
      FUN_00f1c8c0(param_1,&DAT_002bc31a);
      return;
    }
    FUN_00f7cff8(param_4,0x24,local_78);
    FUN_00f1c8c0(local_c8,param_2);
                    /* try { // try from 00f23a40 to 00f23a53 has its CatchHandler @ 00f23b78 */
    puVar1 = (ulong *)FUN_00f1cf34(local_c8,&DAT_00278a25,1);
    local_a0 = (void *)puVar1[2];
    uStack_a8 = puVar1[1];
    local_b0 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    sVar2 = strlen((char *)local_78);
                    /* try { // try from 00f23a78 to 00f23a83 has its CatchHandler @ 00f23b58 */
    puVar1 = (ulong *)FUN_00f1cf34(&local_b0,local_78,sVar2);
    local_80 = (void *)puVar1[2];
    uStack_88 = puVar1[1];
    local_90 = *puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
    sVar2 = strlen(param_3);
                    /* try { // try from 00f23aa8 to 00f23ab3 has its CatchHandler @ 00f23b24 */
    puVar3 = (undefined8 *)FUN_00f1cf34(&local_90,param_3,sVar2);
    uVar5 = puVar3[1];
    uVar4 = *puVar3;
    param_1[2] = puVar3[2];
    param_1[1] = uVar5;
    *param_1 = uVar4;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
    }
    local_68 = local_b8;
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      local_68 = local_b8;
    }
    if ((local_c8[0] & 1) == 0) {
      return;
    }
  }
  operator_delete(local_68);
  return;
}

